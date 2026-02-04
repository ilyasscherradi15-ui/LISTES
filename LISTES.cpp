#include <iostream>


class Node
{
public:
	Node(int value, Node* next) {
		m_next = next;
		m_value = value;
	}
	int m_value;
	Node* m_next;
};
class LinkedList
{
public:
	LinkedList() {
		m_head = nullptr;
	}
	void addToFront(int value) {
		Node* tempNode = new Node(value, m_head);
		m_head = tempNode;
	}
	void addToBack(int value) {
		Node* prevLastNode = m_head;
		while (prevLastNode != nullptr) {
			prevLastNode = prevLastNode->m_next;
		}
		Node* LastNode = new Node(value, nullptr);
		prevLastNode->m_next = LastNode;
	}
	void addNode(int value)
	{
		if (m_head == nullptr) {
			addToFront(value);
		}
		else if (value < m_head->m_value) {
			addToFront(value);
		}
		else {
			Node* tempNode = m_head;
			while (tempNode->m_next != nullptr) {
				if (value > tempNode->m_value && tempNode->m_next->m_value)
					break;
				tempNode = tempNode->m_next;
			}
			Node* newNode = new Node(value, tempNode->m_next);
			tempNode->m_next = newNode;
		}
   
	}
	void printList() {
		Node* tempNode = m_head;
		while (tempNode != nullptr) {
			std::cout << tempNode->m_value << "\n";
			tempNode = tempNode->m_next;
		}
	}
	void removeNode(int value) {
		Node* tempNode = m_head;
		if (tempNode->m_value == value) {
			m_head = m_head->m_next;
		}
		while (tempNode != nullptr) {
			if (tempNode->m_next != nullptr && tempNode->m_next->m_value == value)
				break;
			tempNode = tempNode->m_next;
		}
		if (tempNode != nullptr)
			tempNode->m_next = tempNode->m_next->m_next;
	}
	bool findNode(int value) {
		Node* tempNode = m_head;
		while (tempNode != nullptr) {
			if (tempNode->m_value == value)
				return true;
			tempNode = tempNode->m_next;
		}
		return false;
	}

	private:
		Node* m_head;
	 
};
int main()
{
	LinkedList L;
	L.addNode(1);
	L.addNode(2);
	L.addNode(3);
	L.addNode(4);
	L.addNode(5);
	L.addNode(6);
	L.removeNode(2);
	L.printList();
	bool found = L.findNode(10);
	return 0;
}