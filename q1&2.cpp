#include<iostream>
using namespace std;

void bubble_sort(int arr[],int n){
    for (int i = n-1; i>=1; i--) {

        for (int j=0; j < i; j++)
        {
           if (arr[j] > arr[j+1]){
           
        int temp = arr[j];
        arr[j]= arr[j+1];
        arr[j+1] = temp;
           }
           
        }
    }
    
}
void insertion_sort(int arr[],int n){
    for (int i = 0; i <= n-1; i++)
    {
        int j = i;
        while (j>0 && arr[j-1]>arr[j])
        {
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
        
    }
    
}
void selection_sort(int arr[],int n){
    for (int i = 0; i < n-1; i++) {

        int mini = i;
        for (int j = i; j < n; j++)
        {
           if (arr[j] < arr[mini])
           {
            mini = j;
           }
           
        }
        int temp = arr[mini];
        arr[mini]= arr[i];
        arr[i] = temp;
    }
    
}
void merge(vector<int>& arr, int left, int mid, int right) {
    vector<int> temp;
    int i = left, j = mid + 1;

    while (i <= mid && j <= right) {
        if (arr[i] < arr[j]) temp.push_back(arr[i++]);
        else temp.push_back(arr[j++]);
    }
    while (i <= mid) temp.push_back(arr[i++]);
    while (j <= right) temp.push_back(arr[j++]);

    for (int k = 0; k < temp.size(); k++)
        arr[left + k] = temp[k];
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left >= right) return;

    int mid = (left + right) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}
int partition(vector<int> &arr, int low, int high) {
    int pivot = arr[low];
    int i = low;
    int j = high;

    while (i < j) {
        while (arr[i] <= pivot && i <= high - 1) {
            i++;
        }
        while (arr[j] > pivot && j >= low + 1) {
            j--;
        }
        if (i < j) swap(arr[i], arr[j]);
    }

    // Correct final swap
    swap(arr[low], arr[j]);
    return j;
}

void qs(vector<int> &arr, int low, int high) {
    if (low < high) {
        int pIndex = partition(arr, low, high);
        qs(arr, low, pIndex - 1);
        qs(arr, pIndex + 1, high); // FIXED
    }
}
int main(){
    


    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];

    int arr1[n], arr2[n], arr3[n], arr4[n], arr5[n];
    for (int i = 0; i < n; i++) {
        arr1[i] = arr[i];
        arr2[i] = arr[i];
        arr3[i] = arr[i];
        arr4[i] = arr[i];
        arr5[i] = arr[i];
    }
    // 1. Bubble Sort
    bubble_sort(arr1, n);
    cout << "Bubble Sort: ";
    for (int i = 0; i < n; i++) cout << arr1[i] << " ";
    cout << endl;
    
    // 2. Insertion Sort
    insertion_sort(arr2, n);
    cout << "Insertion Sort: ";
    for (int i = 0; i < n; i++) cout << arr2[i] << " ";
    cout << endl;

    // 3. Selection Sort
    selection_sort(arr3, n);
    cout << "Selection Sort: ";
    for (int i = 0; i < n; i++) cout << arr3[i] << " ";
    cout << endl;

    // 4. Merge Sort (needs vector)
    vector<int> v(arr4, arr4 + n);
    mergeSort(v, 0, n - 1);
    cout << "Merge Sort: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    // 5. Quick Sort (needs vector)
    vector<int> v2(arr5, arr5 + n);
    qs(v2, 0, n - 1);
    cout << "Quick Sort: ";
    for (int x : v2) cout << x << " ";
    cout << endl;

    return 0;
}
void improved_selection_sort(int arr[], int n) {
    int left = 0, right = n - 1;

    while (left < right) {
        int minIdx = left;
        int maxIdx = right;

        for (int i = left; i <= right; i++) {
            if (arr[i] < arr[minIdx]) minIdx = i;
            if (arr[i] > arr[maxIdx]) maxIdx = i;
        }

        swap(arr[left], arr[minIdx]);

        if (maxIdx == left)
            maxIdx = minIdx;

        swap(arr[right], arr[maxIdx]);

        left++;
        right--;
    }
}
int main() {

    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];

    int arrImp[n];
    for (int i = 0; i < n; i++) arrImp[i] = arr[i];

    improved_selection_sort(arrImp, n);

    cout << "Improved Selection Sort: ";
    for (int i = 0; i < n; i++) cout << arrImp[i] << " ";
    cout << endl;

    return 0;
}


    