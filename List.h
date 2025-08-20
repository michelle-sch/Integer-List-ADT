/***
* Michelle Schemkes 
* mschemke 
* 2024 Fall CSE101 PA1 
* List.h 
* Header file containing function declarations for List ADT
***/

#include <stdbool.h>

// Structs --------------------------------------------------------------------
typedef int ListElement;
typedef struct ListObj* List;

// Constructors-Destructors ---------------------------------------------------
List newList(void); 
void freeList(List* pL); 

// Access functions -----------------------------------------------------------
int length(List L); 
int index(List L); 
int front(List L); 
int back(List L); 
int get(List L); 
bool equals(List A, List B); //
void clear(List L); 
void set(List L, int x); 

// Manipulation procedures -----------------------------------------------------
void moveFront(List L); 
void moveBack(List L); 
void movePrev(List L); 
void moveNext(List L); 
void prepend(List L, int x); //
void append(List L, int x); //
void insertBefore(List L, int x); 
void insertAfter(List L, int x); 
void deleteFront(List L); 
void deleteBack(List L); 
void delete(List L); 

// Other operations -----------------------------------------------------------
void printList(FILE* out, List L); //
List copyList(List L); 