#include <iostream>
#include <vector>

using namespace std;

void findMax(int arr[], int ARR_SIZE, int *max_ptr){
    *max_ptr = arr[0];
    for(int i = 1; i < ARR_SIZE; i++){
        if(arr[i] > *max_ptr){
            *max_ptr = arr[i];
        }
    }
}

int stringLength(char* text){
    char* string = text;//pointing to the first char
    int count = 0;
    while(*string != '\0'){//every c-style string ends with a null pointer. to avoid this you have to write a while loop like this.
        count++;
        string++;//increments the pointer
    }
    cout << "The length of text is: " << count << endl;
    return count;
}

void reverseString(char* string, int length){//reversing a string using a two pointer method
    char* start = string;
    char* end = string + length - 1;
    
    while(start < end){
        char temp = *start;
        *start = *end;
        *end = temp;
        
        start++;
        end--;
    }
}

int findMidPoint(const vector<int>& vec){//pass by reference to not copy it
    int start = 0;
    int end = vec.size() - 1;
    
    while (start < end) {
        start++;
        end--;
    }
    
    if (start > end) {
           return end;  // Return the smaller index for even vectors. Basically vectors dont meet.
       }
    
        return start; // Odd vectors. Basically pointers meet.
}

int main() {
   
    int a = 0;
    int b = 0;
    
    cout << "Enter an integer for a: " << endl;
    cin >> a;
    
    cout << "Enter an integer for b: " << endl;
    cin >> b;
    
    cout << endl << "a = " << a << endl;
    cout << "b = " << b << endl;
    
    int *ptr_a = &a;
    int *ptr_b = &b;
    
    int c = *ptr_a;
    int d = *ptr_b;
    
    cout << endl << "dereference value of a/c = " << c << endl;
    cout << "dereference value of b/d = " << d << endl << endl;
    
    const int ARR_SIZE = 5;
    int arr[ARR_SIZE] = {6, 7, 4, 8, 2};
    int maxValue = 0; //"temporary maxValue"
    findMax(arr, ARR_SIZE, &maxValue);//function to find the max value in an array
    cout << "The maximum value in an array is: " << maxValue << endl;
    
    const int STRING_SIZE = 20;
    char text[STRING_SIZE];//you are able to do this because a string is basically an array of characters. And arrays are pointers themselves
    cout << "Enter a string(Must be 20 characters or less): " << endl;
    cin >> text;
    
    int length = stringLength(text);  // Get the length from the function. also prints out "The length of text is: ". idk why it does this I'll look into it.
        
    cout << "Original string: " << text << endl;
    reverseString(text, length);  // Pass the text and its length
    cout << "Reversed string: " << text << endl << endl;
    
    vector<int> v1 = {5, 10, 15, 20, 25, 30};
    cout << "Vector One Elements: ";
    for (int num1 : v1) {
        cout << num1 << " ";
    }
    cout << endl;

    int v1MidPoint = findMidPoint(v1);
    cout << "Midpoint index: " << v1MidPoint << endl;
    
    vector<int> v2 = {5, 10, 15, 20, 25, 30, 35};
    cout << "Vector Two Elements: ";
    for (int num2 : v2) {
        cout << num2 << " ";
    }
    cout << endl;

    int v2MidPoint = findMidPoint(v2);
    cout << "Midpoint index: " << v2MidPoint << endl;
            
    return 0;
}
