#include "Queue.hpp"

template <typename T, typename L>
void Queue<T,L>::enqueue(const T& item)
{
  // TODO
  internal_list.insert(internal_list.getLength() + 1, item);
}

template <typename T, typename L>
void Queue<T,L>::dequeue()
{
  // TODO
  if (!isEmpty()) {
    internal_list.remove(1);
  }
}

template <typename T, typename L>
T Queue<T,L>::peekFront() const
{
  // TODO
return internal_list.getEntry(1);
}

template <typename T, typename L>
bool Queue<T,L>::isEmpty() const
{
  // TODO
return internal_list.isEmpty();
}

