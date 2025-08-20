/***
* Michelle Schemkes 
* mschemke 
* 2024 Fall CSE101 PA1 
* ListTest.c 
* Testing file for List ADT
***/

#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
#include "List.h"

int main() {
    
    List L = newList();
    
    // Test append and length
    append(L, 1);
    append(L, 2);
    append(L, 3);
    append(L, 4);
    append(L, 5);
    assert(length(L) == 5); 
    // Test equals
    List A = newList();
    List B = newList();
    append(A, 1);
    append(A, 2);
    append(A, 3);
    append(B, 1);
    append(B, 2);
    append(B, 3);
    assert(equals(A, B)); 

  
    moveFront(L);
    assert(index(L) == 0);
    assert(get(L) == 1); 
    moveBack(L);
    assert(index(L) == 4);
    assert(get(L) == 5); 
    movePrev(L); 
    assert(index(L) == 3);
    assert(get(L) == 4); 
    moveNext(L); 
    assert(index(L) == 4);
    assert(get(L) == 5);

    // Test prepend
    prepend(L, 0);
    assert(length(L) == 6);  
    moveFront(L);
    assert(get(L) == 0); 

    // Test insertBefore and insertAfter
    moveFront(L); 
    moveNext(L);  
    insertBefore(L, -1); 
    assert(length(L) == 7);  
    movePrev(L);
    assert(get(L) == -1); 
    insertAfter(L, 50); 
    moveNext(L);
    assert(get(L) == 50); 

    // Test deleteFront and deleteBack
    append(L, 10);
    append(L, 20);
    append(L, 30);
    assert(length(L) == 3);  
    deleteFront(L);  
    assert(length(L) == 2);
    assert(front(L) == 20);  
    deleteBack(L);  
    assert(length(L) == 1);
    assert(back(L) == 20); 

    // Test copyList
    List C = copyList(A);
    assert(equals(A, C)); 
    freeList(&C);

    // Test delete (cursor deletion)
    moveFront(L);
    assert(get(L) == 20);
    delete(L);  
    assert(length(L) == 0);  


    append(B, 4); 
    assert(!equals(A, B)); 

    // Test clear
    clear(L);
    assert(length(L) == 0);  //list should be empty

    // Test freeList and memory management
    freeList(&A);
    freeList(&B);
    freeList(&L);

    printf("success.\n");

    return 0;
}
