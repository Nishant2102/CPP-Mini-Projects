#include <iostream>
#include <climits>
using namespace std;

int size = 5;

// Accept values in the array
void acceptdata(int arr[]) {
   for(int i = 0; i < size; i++) {
        cout << "enter number " << i << endl;
        int a;
        cin >> a;
        arr[i] = a;
   }   
}

// Search a number in array and return index if present otherwise -1
int searchNum(int arr[], int num) {
     for(int i = 0; i < size; i++) {
       if(num == arr[i]) {
          return i;
       }
    }
    return -1;
}

// Print the Array
void displaydata(int arr[]) {
   for(int i = 0; i < size; i++) {
        cout << arr[i] << "\t";
   }
   cout << endl;
}

// Modify Number in Array
void modifynum(int arr[]) {
   int pos, newnum;
   cout << "Enter Position for Modification and new number" << endl;
   cin >> pos >> newnum;
   if(pos >= 0 && pos < size) {
       arr[pos] = newnum;
       cout << "New Array is: " << endl;
       displaydata(arr);
   } else {
       cout << "Invalid Position!" << endl;
   }
}   

// Delete Number from Array (Your original function)
void deletenum(int arr[], int num) {
   int pos = searchNum(arr, num);
   if(pos != -1) {
       for(int i = pos; i < size - 1; i++) {
           arr[i] = arr[i + 1];
       }
       size = size - 1;
       cout << "Number deleted successfully." << endl;
   } else {
       cout << "Number not found for deletion." << endl;
   }
}

// delete number from array
void deletenum(int arr[], int num, int &current_size) {
   int pos = -1;
   for(int i = 0; i < current_size; i++) {
       if(arr[i] == num) {
          pos = i;
          break;
       }
   }
   if(pos != -1) {
       for(int i = pos; i < current_size - 1; i++) {
           arr[i] = arr[i + 1];
       }
       current_size = current_size - 1;
   }
}

// Sum of Even Numbers
int evenaddition(int arr[]) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        if(arr[i] % 2 == 0) {
            sum = sum + arr[i];
        }
    }
    return sum;
}

//Check if a number is prime
bool isprime(int num) {
    if(num <= 1) return false;
    for(int i = 2; i < num; i++) {
        if(num % i == 0) return false;
    }
    return true;
}

// count prime numbers in array
void primenumbercount(int arr[]) {
    int count = 0;
    cout << "Prime numbers: ";
    for(int i = 0; i < size; i++) {
        if(isprime(arr[i])) {
            cout << arr[i] << " ";
            count++;
        }
    }
    cout << "\nCount of Prime Number is: " << count << endl;
}

// Maximum Odd number in array
int oddmaxnum(int arr[]) {
    int maximum_odd = INT_MIN;
    for(int i = 0; i < size; i++) {
        if(arr[i] % 2 != 0 && maximum_odd < arr[i]) {
            maximum_odd = arr[i];
        }
    }
    return maximum_odd; 
}

// Nth Maximum Number in array
int nthmaxnum(int arr[]) {
    int n;
    int size1 = size;
    int newarr[100]; 
    for(int i = 0; i < size1; i++) {
        newarr[i] = arr[i];
    }
    
    cout << "Provide N" << endl;
    cin >> n;
    
    int maxi = INT_MIN;
    for(int i = 0; i < size1; i++) {
        maxi = INT_MIN;
        int max_index = -1;
        for(int j = 0; j < size1; j++) {
            if(newarr[j] > maxi) {
                maxi = newarr[j];
                max_index = j;
            }
        }
        if(i == n - 1) {
            return maxi;
        }
        deletenum(newarr, maxi, size1);
    }
    return maxi;
}

int main() {
   int arr[size];
   int choice;
   
   do {
       cout << "Enter Choice:\n 1. Accept data\n 2. Search a number\n 3. Display number\n 4. Modify number at the given position\n 5. Delete the given number\n 6. Find addition of all even numbers\n 7. Display only prime numbers from the array and its count\n 8. Find maximum odd number from the array\n 9. Find nth maximum\n 10. Exit\n" << endl; 
       cin >> choice;
       
       switch(choice) {
           case 1:
               acceptdata(arr);
               break;
           case 2: {
               int num;
               cout << "Enter number to search: ";
               cin >> num;
               int pos = searchNum(arr, num);
               if(pos == -1) cout << "Not found" << endl;
               else cout << "Index: " << pos << endl;
               break;
           }
           case 3:
               displaydata(arr);
               break;
           case 4:
               modifynum(arr);
               break;
           case 5: {
               int num;
               cout << "Enter Number to be deleted: " << endl;
               cin >> num;
               deletenum(arr, num); 
               break;
           }
           case 6: {
               int result = evenaddition(arr);
               cout << "Addition of even numbers: " << result << endl;
               break;
           }
           case 7:
               primenumbercount(arr);
               break;
           case 8:
               cout << "Maximum Odd Number: " << oddmaxnum(arr) << endl;
               break;
           case 9:
               cout << "Nth Maximum Number is: " << nthmaxnum(arr) << endl;
               break;
           case 10:
               cout << "Thank you for using our code." << endl;
               break;
           default:
               cout << "Invalid choice! Please try again." << endl;
               break;
       }
   } while(choice != 10);
   
   return 0;
}