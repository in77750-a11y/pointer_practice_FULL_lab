//
//  main.cpp
//  pointer practice lab
//
//  Created by Andres Vizoso on 1/27/26.
//

#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <iterator>

using namespace std;


int vector_midpoint(vector<int> vec){
    if(vec.empty()){
        return -1;
    }
    
    vector<int>::iterator start_ptr = vec.begin();
    
    vector<int>::iterator end_ptr = prev(vec.end());
    
    while(start_ptr < end_ptr){
        start_ptr++;
        end_ptr--;
    }
    
    return static_cast<int>(distance(vec.begin(), end_ptr));
    
}


int main() {
    srand(time(nullptr));
    
    int a;
    int b;
    
    cout << "Assignment and dereferencing:" << endl;
    
    cout << endl;
    
    cout << "Enter two integers:" << endl;
    cout << "First int: ";
    cin >> a;
    
    cout << endl;
    cout << endl;
    
    cout << "Second int: ";
    cin >> b;
    
    cout << endl;
    cout << endl;
    
    int* a_ptr = &a;
    int* b_ptr = &b;
    
    cout << "a_ptr = " << a_ptr << endl;
    
    cout << "b_ptr = " << b_ptr << endl;
    
    int y = *a_ptr;
    int y2 = *b_ptr;
    
    cout << endl;
    cout << endl;
    
    cout << "*a_ptr = " << y << endl;
    
    cout << "*b_ptr = " << y2 << endl;
    
    cout << endl;
    
    cout << "Maximum in an array:" << endl;
    
    cout << endl;
    
    const int arr_size = 10;
    
    int arr[arr_size] ;
    
    
    
    for(int i = 0; i < arr_size; i++){
        arr[i] = rand() % 10 + 1;
        cout << arr[i] << endl;
    }
    
    int* max_ptr = &arr[0];
    
    for (int i = 1; i < arr_size; i++) {
            
            if (arr[i] > *max_ptr) {
                max_ptr = &arr[i];
            }
        }
    
    cout << "Maximum value: " << *max_ptr << endl;
    cout << "Memory address of maximum: " << max_ptr << endl;
    
    cout << endl;
    
    cout << "C-style array:" << endl;
    
    cout << endl;
    
    char my_string[] = "Nightpanther";
    
    char* string_ptr = my_string;
    
    int string_length = 0;
    
    while(*string_ptr != '\0'){
        string_length++;
        string_ptr++;
    }
    cout << "the string is: " << my_string << endl;
    cout << "the length is: " << string_length << endl;
    
    cout << endl;
           
    cout << "Reverse c-style string:" << endl;
    
    cout << endl;
       
    cout << endl;
    
    cout << "the string is: ";
    
    
    while (string_ptr >= my_string) {
        cout << *string_ptr;
        string_ptr--;
    }
    cout << endl;
    
    cout << "the length is: " << string_length << endl;
    
    
    cout << "Midpoint in a vector:" << endl;
    
    cout << endl;
    
    vector<int> Midpoint_vector = {};
    
    cout << endl;
    cout << "Vector Values " << endl;
    
    int size = 5 + (rand() % 11);
    
    for (int i = 0; i < size; i++) {
        Midpoint_vector.push_back(rand() % 10 );
    }
    
    for(int val : Midpoint_vector){
        cout << val << ", ";
    }
    
    cout << endl;
    
    int midpoint_index = vector_midpoint(Midpoint_vector);

    if (midpoint_index != -1) {
        cout << "The pointers met at index: " << midpoint_index << endl;
        cout << "Value at the midpoint index: " << Midpoint_vector[midpoint_index] << endl;
    } else {
        cout << "The vector was empty." << endl;
    }
    
    
   
    

}
