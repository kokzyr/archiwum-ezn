// Wklej te funkcje w miejsce odpowiednich funkcji w swoim pliku
// (potrzebne: #include <vector>, <cstdlib>, <algorithm>)
#include <vector>
#include <cstdlib>
#include <algorithm>
using namespace std;

// ---------------- OCENA 2 ----------------
int partition(vector<int>& arr, int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low >= high) return;
    int pi = partition(arr, low, high);
    quickSort(arr, low, pi - 1);
    quickSort(arr, pi + 1, high);
}

// ---------------- OCENA 3 ----------------
void merge(vector<int>& arr, int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else              arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}

// ---------------- OCENA 4 ----------------
int partitionRandom(vector<int>& arr, int low, int high) {
    int randIdx = low + rand() % (high - low + 1);
    swap(arr[randIdx], arr[high]);
    return partition(arr, low, high);   // schemat Lomuto z pivotem na końcu
}

void quickSortRandom(vector<int>& arr, int low, int high) {
    if (low >= high) return;
    int pi = partitionRandom(arr, low, high);
    quickSortRandom(arr, low, pi - 1);
    quickSortRandom(arr, pi + 1, high);
}

// ---------------- OCENA 5 ----------------
void mergeWithBuffer(vector<int>& arr, vector<int>& buf, int left, int mid, int right) {
    for (int x = left; x <= right; x++) buf[x] = arr[x];

    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right) {
        if (buf[i] <= buf[j]) arr[k++] = buf[i++];
        else                  arr[k++] = buf[j++];
    }
    while (i <= mid)   arr[k++] = buf[i++];
    while (j <= right) arr[k++] = buf[j++];
}

void mergeSortOptimized(vector<int>& arr, vector<int>& buf, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSortOptimized(arr, buf, left, mid);
    mergeSortOptimized(arr, buf, mid + 1, right);
    mergeWithBuffer(arr, buf, left, mid, right);
}

// ---------------- OCENA 6 ----------------
int quickSelect(vector<int>& arr, int low, int high, int k) {
    if (low == high) return arr[low];
    int pi = partitionRandom(arr, low, high);
    if (pi == k - 1)      return arr[pi];
    else if (pi > k - 1)  return quickSelect(arr, low, pi - 1, k);
    else                  return quickSelect(arr, pi + 1, high, k);
}
