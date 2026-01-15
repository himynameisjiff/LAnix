/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include "PQueue.h"



/*
 * Class Pkriority Queue
 */

		
/*
* Insert into Priority Queue
*/
void PQueue::push(void *item, int priority)
{
	node* temp = new node;
	temp->priority = priority;
	temp->data = item;
	temp->link = NULL;

	/* If queue is empty or new node has higher priority than front, insert at front */
	if (front == NULL || priority > front->priority) {
		temp->link = front;
		front = temp;
		return;
	}

	/* Otherwise find insertion point: after nodes with priority >= new priority */
	node* curr = front;
	while (curr->link != NULL && curr->link->priority >= priority) {
		curr = curr->link;
	}

	temp->link = curr->link;
	curr->link = temp;
}

/*
 * Delete from Priority Queue
 */
void* PQueue::top()
{
	if (front == NULL) {
		return NULL;
	}
	return front->data;
}
/*
 * Delete from Priority Queue
 */
void PQueue::pop()
{
	if (front == NULL) {
		return;
	}
	node* temp = front;
	front = front->link;
	delete temp;
}

/*
 * Print Priority Queue
 */
void PQueue::display()
{

	node* ptr = front;
	if (ptr == NULL) {
		std::cout << "Empty" << std::endl;
		return;
	}
	
	/* Use the following out command for the data */
	std::cout<<ptr->priority<<" "<<(char*)ptr->data<<std::endl;

}
	