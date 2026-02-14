#include<iostream>
#include "../header/Queue.h"

using namespace std;

int main() {
    int choice;
    Queue q;
     do {
        cout << "------------------Assignment 4 Menu-------------------" << endl;
        cout << "Options: " << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Is empty?" << endl;
        cout << "5. Is full?" << endl;
        cout << "6. Size of queue" << endl;
        cout << "7. Clear queue" << endl;
        cout << "8. Print queue" << endl;
        cout << "9. Testing" << endl;
        cout << "0. Exit Program" << endl;
        cout << "------------------------------------------------------" << endl;

        cout << "Enter your choice: ";
        cin >> choice;
       
       //variables
       
        //menu
        try{

            switch(choice) {
       
                case 0:
                {
                    cout << "Exiting........" << endl;
                    break;
                }
                case 1: //enqueue
                {
                    int addItem;
                    cout << "Enter a value to enqueue: ";
                    cin >> addItem;
                    cout << "You entered: " << addItem << endl;
                    q.enqueue(addItem);
                    cout << "Item Enqueued Successfully." << endl;
                    break;
                }

                case 2: //dequeue
                {
                    int removedItem = q.dequeue();
                    cout << "Item Dequeued Successfully. Front Vale was: " << removedItem << endl;
                    break;
                }

                case 3: //front/peek
                {
                    int peekItem = q.front();
                    cout << "The front item is: " <<peekItem<< endl;
                    break;
                
            }

                case 4: //isEmpty
                {
                    if (q.isEmpty()) {
                        cout << "The queue is empty." << endl;
                    }
                else {
                    cout << "The queue is not empty." << endl;
                }
                break;
                }
                case 5: //isFull
                {
                    if (q.isFull()) {
                        cout << "The queue is full." << endl;
                }
                else {
                    cout << "The queue is not full." << endl;
                }
                break;
                }

                case 6: //size
                {
                    int queueSize = q.size();
                    cout << "The size of the queue is: " << queueSize << endl;
                    break;
                }
        
                case 7: //clear
                {
                    q.clear();
                    cout << "The queue has been cleared." << endl;
                    break;
                }
                case 8: //debuging
                {
                    q.print();
                    break;
                }

                case 9: //testing
                {
                    cout << "Testing enqueue and dequeue operations..." << endl;
                    for (int i = 1; i <= 10; i++) {
                    cout << "Enqueuing: " << i << endl;
                    q.enqueue(i);
                }
                cout << "Current queue size: " << q.size() << endl;

                for (int i = 1; i <= 10; i++) {
                int removedItem = q.dequeue();
                cout << "Dequeued: " << removedItem << endl;
                }
                cout << "Current queue size after dequeuing: " << q.size() << endl;
         
            //enqueueing more than 10
                for (int i = 1; i <= 12; i++) {
                cout << "Enqueuing: " << i << endl;
                try{
                    q.enqueue(i);
                } catch (const overflow_error& e) {
                    cout << "Failed to Enqueue: " << i << "(Queue is full)" << endl;
                }

                }
           
            //dequeueing more than 10
                for (int i = 1; i <= 12; i++) {
                    try{
                        int removedItem = q.dequeue();
                        cout << "Dequeued: " << removedItem << endl;
                    }catch (const underflow_error& e) {
                        cout << "Failed to Dequeue (Queue is empty)" << endl;
                    }
                }
                
            //clear queue and test peek on empty queue
                q.clear();
                try {
                    int peekItem = q.front();
                    cout << "Front item: " << peekItem << endl;
                }catch (const underflow_error& e) {
                    cout << "Peel failed (queue is empty)" << endl;
                }
    
        
            // mixed case test - do 2 enqueues and 2 dequeues in a row, repeat 5 times
                for (int i = 1; i <= 5; i++) {
                    cout << "Enqueuing: " << i << endl;
                    q.enqueue(i);
                    cout << "Enqueuing: " << i + 5 << endl;
                    q.enqueue(i + 5);
                    int removedItem1 = q.dequeue();
                    int removedItem2 = q.dequeue();
                    cout << "Dequeued: " << removedItem1 << endl;
                    cout << "Dequeued: " << removedItem2 << endl;
                }

                break;
            }
        }
    }

        catch(const overflow_error& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        catch (const underflow_error& e)
        {
            cout << "Error: " << e.what() << endl;
        }
    }
 while(choice != 0);
   
return 0;
}

