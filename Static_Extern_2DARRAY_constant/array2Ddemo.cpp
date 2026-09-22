#include <iostream>
#include <climits>
using namespace std;

const int rows = 3;
const int cols = 3;

// Function to input data into the 2D array
void acceptdata(int arr[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Enter number for row " << i << " col " << j << ": ";
            cin >> arr[i][j];
        }
    }
}

// Function to display the 2D array
void displaydata(const int arr[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << '\t';
        }
        cout << endl;
    }
}

// Case 3: Find maximum overall number
void maxnum(const int arr[rows][cols]) {
    int maxVal = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > maxVal) maxVal = arr[i][j];
        }
    }
    cout << "Maximum number in array: " << maxVal << endl;
}

// Case 4: Find minimum overall number
void minnum(const int arr[rows][cols]) {
    int minVal = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] < minVal) minVal = arr[i][j];
        }
    }
    cout << "Minimum number in array: " << minVal << endl;
}

// Case 5: Find addition of all numbers
void numsum(const int arr[rows][cols]) {
    int sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum += arr[i][j];
        }
    }
    cout << "Sum of all numbers: " << sum << endl;
}

// Case 6: Find sum of each row
void rowsum(const int arr[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < cols; j++) {
            sum += arr[i][j];
        }
        cout << "Sum of Row " << i << ": " << sum << endl;
    }
}

// Case 7: Find sum of each column
void colsum(const int arr[rows][cols]) {
    for (int j = 0; j < cols; j++) {
        int sum = 0;
        for (int i = 0; i < rows; i++) {
            sum += arr[i][j];
        }
        cout << "Sum of Column " << j << ": " << sum << endl;
    }
}

// Case 8: Find row-wise maximum
void rowmax(const int arr[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        int maxVal = arr[i][0];
        for (int j = 1; j < cols; j++) {
            if (arr[i][j] > maxVal) maxVal = arr[i][j];
        }
        cout << "Maximum of Row " << i << ": " << maxVal << endl;
    }
}

// Case 9: Find column-wise maximum
void colmax(const int arr[rows][cols]) {
    for (int j = 0; j < cols; j++) {
        int maxVal = arr[0][j];
        for (int i = 1; i < rows; i++) {
            if (arr[i][j] > maxVal) maxVal = arr[i][j];
        }
        cout << "Maximum of Column " << j << ": " << maxVal << endl;
    }
}

int main() {
    int arr[rows][cols]; 
    int choice;
    bool isDataEntered = false;

    do {
        cout<< "Enter Your Choice: 1. Accept data\n 2.Display data\n 3. Find maximum number\n 4. Find minimum number\n 5. Find addition of all numbers\n 6. Find sum of each row\n 7. Find sum of each column\n 8. Find rowwies maximum\n 9. Find columnise maximum"<< endl;
        cin >> choice;
        if (choice >= 2 && choice <= 9 && !isDataEntered) {
            cout << "Warning: Array currently contains uninitialized/default data." << endl;
        }

        switch (choice) {
            case 1:
                acceptdata(arr);
                isDataEntered = true;
                break;
            case 2:
                displaydata(arr);
                break;
            case 3:
                maxnum(arr);
                break;
            case 4:
                minnum(arr);
                break;
            case 5:
                numsum(arr);
                break;
            case 6:
                rowsum(arr);
                break;
            case 7:
                colsum(arr);
                break;
            case 8:
                rowmax(arr);
                break;
            case 9:
                colmax(arr);
                break;
            case 10:
                cout << "Thanks for using our code." << endl;
                break;
            default:
                cout << "Incorrect input" << endl;
        }
    } while (choice != 10);

    return 0;

}