//Shanzay Ibrahim_s2025376107
#include <iostream>
using namespace std;

/* ================================================================================
Q1 � ARRAYS AND SEARCHING (THEORY)
================================================================================
Q1.A.1: Contiguous memory means data is stored in one solid block. Arrays use it 
so the CPU can find any element instantly using math (Base Address + Index). 
This makes access very fast.

Q1.A.2: A memory leak is when you "borrow" memory using 'new' but never "return" 
it using 'delete'. Example: Creating a dynamic array in a loop without 
deleting it will eventually crash the computer by using up all RAM.

Q1.A.3: Static arrays have a set size when you write the code. Dynamic arrays 
can be sized while the program is running. Fixed size matters because you 
can't add more slots if the array gets full.

Q1.A.4: Array access is O(1) because you jump straight to the address. Linked 
Lists are O(n) because you have to walk through every "link" in the chain 
until you find the right one.
*/

// Q1.B.1: Simple Linear Search
int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) return i; 
    }
    return -1;
}

// Q1.B.2: Min and Max in one loop
void findMinMax(int arr[], int size) {
    int minVal = arr[0];
    int maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }
    cout << "Minimum: " << minVal << " | Maximum: " << maxVal << endl;
}

/* ================================================================================
Q2 � BUBBLE SORT (THEORY)
================================================================================
Q2.A.1: Bubble sort compares two side-by-side numbers and swaps them if the 
bigger one is on the left. It's called 'Bubble' because the biggest numbers 
gradually float to the top (the end) like bubbles.

Q2.A.2: Best Case: O(n) (if optimized). Worst/Average: O(n^2). If you don't 
use an optimization flag, even a sorted array takes O(n^2).

Q2.A.3: Selection Sort is usually better because it does fewer swaps. However, 
Bubble Sort is great if the data is already almost sorted.
*/

// Q2.B.1 & Q2.B.2: Bubble Sort with Swaps and Steps
int bubbleSort(int arr[], int n) {
    int swapCount = 0;
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Manual Swap
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapCount++;
                swapped = true;
            }
        }
        // Print progress
        cout << "Step " << i + 1 << ": ";
        for (int k = 0; k < n; k++) cout << arr[k] << " ";
        cout << endl;

        if (!swapped) break; // Stop early if no swaps happened
    }
    return swapCount;
}

/* ================================================================================
Q3 � BINARY SEARCH (THEORY)
================================================================================
Q3.A.1: Prerequisite: The data must be SORTED. If it's random, you can't know 
which half to throw away.

Q3.A.2: Dry Run {2, 5, 8, 12, 16, 23, 38, 45}, key = 23
1. Low=0, High=7, Mid=3 (Value 12). 12 < 23, so Low becomes 4.
2. Low=4, High=7, Mid=5 (Value 23). 23 == 23. Found at index 5.

Q3.A.3: Binary search is O(log n) because it cuts the work in half every step. 
Linear search is O(n) because it checks one by one.
*/

// Q3.B.1 & Q3.B.2: Binary Search
int binarySearch(int arr[], int size, int key, int &count) {
    int low = 0, high = size - 1;
    count = 0;
    while (low <= high) {
        count++;
        int mid = (low + high) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

/* ================================================================================
Q4 � COMPLEXITY ANALYSIS (THEORY)
================================================================================
Q4.A.1: Big O describes how much slower an algorithm gets as data grows. 
We use it because seconds change based on how expensive your PC is.

Q4.A.2: Analogy: Sending a message.
- Big O (Worst): Sending a letter via snail mail during a storm.
- Big Omega (Best): Sending an instant text message.
- Big Theta (Average): The usual time it takes on a normal day.

Q4.A.3: O(1) < O(log n) < O(n) < O(n log n) < O(n^2)

Q4.A.4: Space Complexity is how much RAM your code uses. If you make a copy of 
the input array, your space complexity is O(n).

Q4.A.5: No. As 'n' gets very large (like 1 million), the math of O(n log n) 
is so much smaller than O(n^2) that the faster PC won't be able to keep up.
*/

// Q4.B.1 & Q4.B.2 (Combined): Nested loop + Single loop + Array checking
/*
PART 1: Nested Loop Complexity
Outer loop runs n times
Inner loop runs n times

Total operations = n * n = n^2
Time Complexity = O(n^2)

PART 2: Single Loop Complexity
Loop runs n times

Total operations = n
Time Complexity = O(n)

PART 3: Checking A ? B
For each element in A, we search in B

Outer loop = n
Inner loop = n

Total = n * n = O(n^2)

Better Approach:
Use Hashing (unordered_set)
Store B in set ? O(n)
Search each A ? O(1)

Total = O(n)
*/

void combinedQ4(int arr[], int A[], int B[], int n) {
    
    // PART 1: Nested Loop
    cout << "Nested Loop Output:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << arr[i] << "," << arr[j] << " ";
        }
    }
    cout << endl;

    // PART 2: Single Loop
    cout << "Single Loop Output:\n";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // PART 3: Check A in B
    bool allFound = true;
    for(int i = 0; i < n; i++) {
        bool found = false;
        for(int j = 0; j < n; j++) {
            if(A[i] == B[j]) {
                found = true;
                break;
            }
        }
        if(!found) {
            allFound = false;
            break;
        }
    }

    cout << "All elements of A in B? " << (allFound ? "Yes" : "No") << endl;
}
/* ================================================================================
Q5 � SINGLY LINKED LIST (THEORY)
================================================================================
Q5.A.1: A Linked List is a series of "Nodes" connected by pointers. Unlike 
arrays, they don't have to be together in memory.

Q5.A.2:
- Insert Head: O(1) (Fastest, just point head to new node).
- Insert Tail: O(n) (Slow, must walk to the end of the list).
- Delete Value: O(n) (Must search the list first).

Q5.A.3: If you don't 'delete', the memory stays "locked" but unusable. 
This is a Memory Leak. You avoid it by deleting the node after unlinking it.
*/

// Q5.B.1: The Node
struct Node {
    int data;
    Node* next;
};

// Q5.B.2 & Q5.B.3: Linked List Functions
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void insertAtHead(Node* &head, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

void insertAtTail(Node* &head, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

void deleteNode(Node* &head, int val) {
    if (head == NULL) return;
    if (head->data == val) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* curr = head;
    while (curr->next != NULL && curr->next->data != val) {
        curr = curr->next;
    }
    if (curr->next != NULL) {
        Node* temp = curr->next;
        curr->next = curr->next->next;
        delete temp;
    } else {
        cout << "Value " << val << " not found." << endl;
    }
}

// ================================================================================
// MAIN - CALLING EVERYTHING
// ================================================================================
int main() {
    // Q1 Test
    cout << "--- Question 1 ---" << endl;
    int arr1[10] = {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};
    int found = linearSearch(arr1, 10, 42);
    cout << "Search 42: Index " << found << endl;
    findMinMax(arr1, 10);

    // Q2 Test
    cout << "\n--- Question 2 ---" << endl;
    int arr2[7] = {64, 34, 25, 12, 22, 11, 90};
    int s = bubbleSort(arr2, 7);
    cout << "Total Swaps: " << s << endl;

    // Q3 Test
    cout << "\n--- Question 3 ---" << endl;
    int arr3[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    int c;
    int b = binarySearch(arr3, 10, 56, c);
    cout << "Found 56 at " << b << " in " << c << " tries." << endl;
    
    // Q4 Test
cout << "\n--- Question 4 ---" << endl;

int arr4[5] = {1, 2, 3, 4, 5};
int A[5] = {1, 2, 3, 4, 5};
int B[5] = {5, 4, 3, 2, 1};

combinedQ4(arr4, A, B, 5);

    // Q5 Test
    cout << "\n--- Question 5 ---" << endl;
    Node* listHead = NULL;
    insertAtHead(listHead, 10);
    insertAtTail(listHead, 20);
    insertAtHead(listHead, 5);
    insertAtTail(listHead, 30);
    insertAtTail(listHead, 40);
    cout << "List: "; display(listHead);
    
    deleteNode(listHead, 20); // Existing
    deleteNode(listHead, 99); // Not existing
    cout << "Final List: "; display(listHead);

    return 0;
}
//https://github.com/shanzayibrahim17-create/DSA_Assignment1/new/main

