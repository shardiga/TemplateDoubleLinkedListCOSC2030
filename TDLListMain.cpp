#include <iostream>
#include <iomanip>
#include <string>
#include "TDLList.h"

using namespace std;


int main()
{
    DLList<DATA> * L = new DLList<DATA>();
    int choice;

    cout << endl;
    cout << setw(45) << "What would you like to do?" << endl;
    cout << endl;
    cout << left << "1. Display the list" << endl;
    cout << left << "2. Add something to the front of the list" << endl;
    cout << left << "3. Add something to the back of the list" << endl;
    cout << left << "4. Remove something from the front of the list" << endl;
    cout << left << "5. Remove something from the back of the list" << endl;
    cout << left << "6. Quit" << endl;
    cout << endl;
    cout << endl;

    cin >> choice;

    switch (choice)
    {
        case 1:
            {
                cout << endl;
                int Size = (*L).ReturnSize();
                DATA * Values  = (*L).TraverseList();
                if (Size == 0)
                {
                    cout << "The list is empty!" << endl;
                }
                else if (Size == 1)
                {
                    int i = 0;
                    cout << "The list has the value: ";
                    while (i < Size)
                    {
                        cout << " [" << Values[i] << "] ";
                        i++;
                    }
                    cout << endl;
                }
                else
                {
                    int i = 0;
                    cout << "The list has values: ";
                    while (i < Size)
                    {
                        cout << " [" << Values[i] << "] ";
                        i++;                        
                    }
                    cout << endl;
                    delete [] Values;
                }
            }
        break;
        
        case 2:
            {
                cout << endl;
                DATA Data;
                cout << "What would you like to add to the front of the list?" << endl;
                cin >> Data;
                cout << endl;
                (*L).InsertAtFront(Data);
                cout <<" [" << Data << "] " << "\tInserted at the front of the list!" << endl;
                cout << "The size is now " << (*L).ReturnSize() << endl;
                cout << endl;
            }
        break;

        case 3:
            {
                cout << endl;
                DATA Data;
                cout << "What would you like to add to the back of the list?" << endl;
                cin >> Data;
                cout << endl;
                (*L).InsertAtEnd(Data);
                cout <<" [" << Data << "] " << "\tInserted at the back of the list!" << endl;
                cout << "The size is now " << (*L).ReturnSize() << endl;
                cout << endl;
            }
        break;

        case 4:
            {
                cout << endl;
                int Size = (*L).ReturnSize();
                if (Size == 0)
                {
                    cout << "Deleting nothing from the list!" << endl;
                }
                else
                {
                    DATA * Value = (*L).TraverseList();
                    cout << "Deleting [" << Value[0] << "] from the front of list" << endl;
                    delete [] Value;
                    (*L).DeleteAtFront();
                    cout << "The size is now " << (*L).ReturnSize() << endl;
                    cout << endl;
                }
            }
        break;

        case 5:
            {
                cout << endl;
                int Size = (*L).ReturnSize();
                if (Size == 0)
                {
                    cout << "Deleting nothing from the list!" << endl;
                }
                else
                {
                    DATA * Value = (*L).TraverseList();
                    int EndNumber = ((*L).ReturnSize());
                    cout << "Deleting [" << Value[EndNumber - 1] << "] from the back of list!" << endl;
                    delete [] Value;
                    (*L).DeleteAtEnd();
                    cout << "The size is now " << (*L).ReturnSize() << endl;
                }
                cout << endl;
            }
        break;
            
        case 6:
            {
                choice = 6;
            }
        break;

        default:
            {
                cout << endl;
                cout << "ERROR! Invalid Selection.  Please choose a valid menu option!" << endl;
                cout << endl;
            }
        break;
    }

    while (choice != 6)
    {
        cout << endl;
        cout << setw(45) << "What would you like to do?" << endl;
        cout << endl;
        cout << left << "1. Display the list" << endl;
        cout << left << "2. Add something to the front of the list" << endl;
        cout << left << "3. Add something to the back of the list" << endl;
        cout << left << "4. Remove something from the front of the list" << endl;
        cout << left << "5. Remove something from the back of the list" << endl;
        cout << left << "6. Quit" << endl;
        cout << endl;
        cout << endl;

        cin >> choice;

        switch (choice)
        {
            case 1:
                {
                    cout << endl;
                    int Size = (*L).ReturnSize();
                    DATA * Values  = (*L).TraverseList();
                    if (Size == 0)
                    {
                        cout << "The list is empty!" << endl;
                    }
                    else if (Size == 1)
                    {
                        int i = 0;
                        cout << "The list has the value: ";
                        while (i < Size)
                        {
                            cout << " [" << Values[i] << "] ";  
                            i++;                      
                        }
                        cout << endl;
                    }
                    else
                    {
                        int i = 0;
                        cout << "The list has values: ";
                        while (i < Size)
                        {
                            cout << " [" << Values[i] << "] ";
                            i++;                        
                        }
                        cout << endl;
                        delete [] Values;
                    }
                }
            break;
            
            case 2:
                {
                    cout << endl;
                    DATA Data;
                    cout << "What would you like to add to the front of the list?\n" << endl;
                    cin >> Data;
                    (*L).InsertAtFront(Data);
                    cout <<" [" << Data << "] " <<"\tInserted at the front of the list!" << endl;
                    cout << "The size is now " << (*L).ReturnSize() << endl;
                    cout << endl;
                }
            break;

            case 3:
                {
                    cout << endl;
                    DATA Data;
                    cout << "What would you like to add to the back of the list?" << endl;
                    cin >> Data;
                    (*L).InsertAtEnd(Data);
                    cout << endl;
                    cout <<" [" << Data << "] " << "\tInserted at the back of the list!" << endl;
                    cout << "The size is now " << (*L).ReturnSize() << endl;
                    cout << endl;
                }
            break;

            case 4:
                {
                    cout << endl;
                    int Size = (*L).ReturnSize();
                    if ( Size == 0)
                    {
                        cout << "Deleting nothing from the list!" << endl;
                    }
                    else
                    {
                        DATA * Value = (*L).TraverseList();
                        cout << "Deleting [" << Value[0] << "] from the front of list" << endl;
                        delete [] Value;
                        (*L).DeleteAtFront();
                        cout << "The size is now " << (*L).ReturnSize() << endl;
                    }
                    cout << endl;
                }
            break;

            case 5:
                {
                    cout << endl;
                    int Size = (*L).ReturnSize();
                    if (Size == 0)
                    {
                        cout << "Deleting nothing from the list!" << endl;
                    }
                    else
                    {
                        DATA * Value = (*L).TraverseList();
                        int EndNumber = ((*L).ReturnSize());
                        cout << "Deleting [" << Value[EndNumber - 1] << "] from the back of list!" << endl;
                        delete [] Value;
                        (*L).DeleteAtEnd();
                        cout << "The size is now " << (*L).ReturnSize() << endl;
                    }
                        cout << endl;               
                }
            break;

            case 6:
                {
                    choice = 6;
                }
            break;

            default:
                {
                    cout << endl;
                    cout << "ERROR! Invalid Selection.  Please choose a valid menu option!" << endl;
                    cout << endl;
                }
            break;
        }
    }
    



    delete L;
    return 0;
}