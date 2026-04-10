#include "List.hpp"

template <typename T>
List<T>::List()
{
  //TODO
    headPtr = nullptr;
  size = 0;
}

template <typename T>
List<T>::~List()
{
  //TODO
    clear();
}

template <typename T>
List<T>::List(const List<T>& x)
{
headPtr = nullptr;
  size = 0;

  if (x.headPtr == nullptr){
    return;
  }

  headPtr = new Node<T>(x.headPtr->getItem());
  
  Node<T>* currentPtr = headPtr;
  Node<T>* oldPtr = x.headPtr->getNext();

  while (oldPtr != nullptr) {
    currentPtr->setNext(new Node<T>(oldPtr->getItem()));
    currentPtr = currentPtr->getNext();
    oldPtr = oldPtr->getNext();
  }
    size = x.size;}

template <typename T>
List<T>& List<T>::operator=(List<T> x)
{
 swap(x);
  return *this;
}

template <typename T>
void List<T>::swap(List<T>& x) 
{
   //swap the head and x
  std::swap(headPtr, x.headPtr);
  //swap the size and the x
  std::swap(size, x.size);}

template <typename T>
bool List<T>::isEmpty() const noexcept
{
  //size is zero
  return size == 0;

}

template <typename T>
bool List<T>::isEmpty() const noexcept
{
  //TODO
  return size == 0;
}

template <typename T>
std::size_t List<T>::getLength() const noexcept
{
  //TODO
  return size;
}

template <typename T>
void List<T>::insert(std::size_t position, const T& item)
{
 
    if (position > size){ 
    throw std::out_of_range("out of range");
  }
  //make the newNode node a template
  Node<T>* newNode = new Node<T>(item);
  if (position == 0) {
    //make the next node the head
    newNode->setNext(headPtr);
    //set it
    headPtr = newNode;
  } else {
    //previous node starts at the head
    Node<T>* previousNode = headPtr;
    //loop to find the node just before the position
    for (std::size_t i = 0; i < position - 1; i++){
      //advance to the next node
      previousNode = previousNode->getNext();
    }
    //link new node to the node after previousNode
    newNode->setNext(previousNode->getNext());
    //link previousNode to the new node
    previousNode->setNext(newNode);
  }
  size = size + 1;
}

template <typename T>
void List<T>::remove(std::size_t position)
{
 
   if (position >= size){ 
    throw std::out_of_range("out of range");
  }
  //make the node to remove and set it to null to start
  Node<T>* removeNode = nullptr;

  if(position == 0){
    //make the remove the same as head
    removeNode = headPtr;
    //go to the next node
    headPtr = headPtr->getNext();
  } else {
    //set previous node to head to start
    Node<T>* previousNode = headPtr;
    //loop to find the node before the position
    for (std::size_t i = 0; i < position - 1; i++)
      previousNode = previousNode->getNext();
    //set remove node to the node we want to remove
    removeNode = previousNode->getNext();
    //skip over the removed node
    previousNode->setNext(removeNode->getNext());
  }

  //delete the node and decrease size
  delete removeNode;
  size = size - 1;
}

template <typename T>
void List<T>::clear()
{
   while (headPtr != nullptr) {
    Node<T>* removeNode = headPtr;
    headPtr = headPtr->getNext();
    delete removeNode;
  }
  //set size to zero
  size = 0;
}

template <typename T>
T List<T>::getEntry(std::size_t position) const
{
if (position >= size){
    throw std::out_of_range("out of range");
  }
//current node is the head
  Node<T>* curentNode = headPtr;
  //go until we get to postion and move the current node untill we get there
  for (std::size_t i = 0; i < position; i++){
    curentNode = curentNode->getNext();
  }
  return curentNode->getItem();
}

template <typename T>
void List<T>::setEntry(std::size_t position, const T& newValue)
{
   if (position >= size){
    throw std::out_of_range("out of range");
  }
   //same as prevous get entry but we just set instead
  Node<T>* curentNode = headPtr;
  for (std::size_t i = 0; i < position; i++){
    curentNode = curentNode->getNext();
  }
  curentNode->setItem(newValue);
}
