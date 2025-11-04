#include<iostream>
using namespace std;

int closest(int minSize, int size1, int size2, int minArr[], int arr1[], int arr2[]){
    
}
int findClosest(int P, int Q, int R, int A[], int B[], int C[]) {
    // code here
    if(P == min(min(P, Q), R)){
        return closest(P, Q, R, A, B, C);
    }else if(Q == min(min(P, Q), R)){
        return closest(Q, P, R, B, A, C);
    }else{
        return closest(R, P, Q, C, A, B);
    }
}