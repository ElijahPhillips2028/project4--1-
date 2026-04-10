#include <cstdlib>
#include <iostream>
#include <string>

#include "lib/Image.hpp"
#include "List.hpp"
#include "Queue.hpp"

struct Point {
  int r;
  int c;
};

int main(int argc, char *argv[])
{
  if (argc != 3) {
    std::cout << "Usage: pathfinder "
              << "<first_input_filename> <second_output_filename>\n"
              << std::endl;
    return EXIT_FAILURE;
  }

  std::string input_file = argv[1];
  std::string output_file = argv[2];

  Image image = readFromFile(input_file);
  int height = static_cast<int>(image.height());
  int width  = static_cast<int>(image.width());

  Point start = {-1, -1};
  for (int r = 0; r < height; ++r) {
    for (int c = 0; c < width; ++c) {
      if (image(r, c) == RED) {
        start = {r, c};
        break;
      }
    }
    if (start.r != -1) break; 
  }

  if (start.r == -1) {
    std::cerr << "No starting point (RED pixel) found in the image." << std::endl;
    return EXIT_FAILURE;
  }

  Queue<Point, List<Point>> frontier;
  std::vector<std::vector<bool>> visited(height, std::vector<bool>(width, false));
  std::vector<std::vector<Point>> parent(height, std::vector<Point>(width, {-1, -1}));

  frontier.enqueue(start);
  visited[start.r][start.c] = true;

  bool found_path = false;
  Point goal = {-1, -1};

  int dr[] = {-1, 0, 1, 0}; // Row changes
  int dc[] = {0, 1, 0, -1}; // Col changes

  while (!frontier.isEmpty()) {
    Point current = frontier.peekFront();
    frontier.dequeue();

    if (image(current.r, current.c) == GREEN) {
      goal = current;
      found_path = true;
      break;
    }

    for (int i = 0; i < 4; ++i) {
      int next_r = current.r + dr[i];
      int next_c = current.c + dc[i];

      if (next_r >= 0 && next_r < height && next_c >= 0 && next_c < width) {
        
        if (!visited[next_r][next_c] && image(next_r, next_c) != BLACK) {
          visited[next_r][next_c] = true;
          parent[next_r][next_c] = current; 
          frontier.enqueue({next_r, next_c});
        }
      }
    }
  }

  if (found_path) {
 
    Point curr = parent[goal.r][goal.c];
    
    while (curr.r != start.r || curr.c != start.c) {
      image(curr.r, curr.c) = BLUE; //Color the path BLUE
      curr = parent[curr.r][curr.c];
    }
    std::cout << "Path found and drawn successfully." << std::endl;
  } else {
    std::cout << "No valid path found from start to goal." << std::endl;
  }

  try {
    writeToFile(image, output_file);
  } catch (const std::exception& e) {
    std::cerr << "Error writing image: " << e.what() << std::endl;
    return EXIT_FAILURE;
  }
  
  return EXIT_SUCCESS;
}
