#include <iostream>
#include <vector>
#include <stdexcept>
#include <algorithm>
using namespace std;
// ============================================================================
// ZADANIE: Kopiec binarny i kolejka priorytetowa
// ============================================================================


// ============================================================================
// OCENA 2 — Podstawowe operacje kopca: sift_down i sift_up
// ============================================================================

// TODO 1a: Zaimplementuj funkcję sift_down(heap, i, n)
void sift_down(vector<int>& heap, int i, int n) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && heap[left] > heap[largest]) {
        largest = left;
    }
    if (right < n && heap[right] > heap[largest]) {
        largest = right;
    }

    if (largest != i) {
        swap(heap[i], heap[largest]);
        sift_down(heap, largest, n);
    }
}

// TODO 1b: Zaimplementuj funkcję sift_up(heap, i)
void sift_up(vector<int>& heap, int i) {
    while (i > 0 && heap[i] > heap[(i - 1) / 2]) {
        swap(heap[i], heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}


// ============================================================================
// OCENA 3 — Operacje kolejki priorytetowej: insert i extract_max
// ============================================================================

// TODO 2a: Zaimplementuj funkcję insert(heap, val)
void insert(vector<int>& heap, int val) {
    heap.push_back(val);
    sift_up(heap, heap.size() - 1);
}

// TODO 2b: Zaimplementuj funkcję extract_max(heap)
int extract_max(vector<int>& heap) {
    if (heap.empty()) {
        throw runtime_error("Kopiec jest pusty");
    }
    
    int max_val = heap[0];
    heap[0] = heap.back();
    heap.pop_back();
    
    if (!heap.empty()) {
        sift_down(heap, 0, heap.size());
    }
    
    return max_val;
}


// ============================================================================
// OCENA 4 — Budowanie kopca metodą Floyda w czasie O(n)
// ============================================================================

// TODO 3: Zaimplementuj funkcję build_heap(arr)
void build_heap(vector<int>& arr) {
    int n = arr.size();
    int start = n / 2 - 1;
    
    for (int i = start; i >= 0; --i) {
        sift_down(arr, i, n);
    }
}


// ============================================================================
// OCENA 5 — Heapsort (sortowanie przez kopcowanie)
// ============================================================================

// TODO 4: Zaimplementuj funkcję heapsort(arr)
void heapsort(vector<int>& arr) {
    int n = arr.size();
    
    build_heap(arr);
    
    for (int i = n - 1; i > 0; --i) {
        swap(arr[0], arr[i]);
        sift_down(arr, 0, i);
    }
}


// ============================================================================
// OCENA 6 — k-ty największy element (selection przez kopiec)
// ============================================================================

void sift_down_min(vector<int>& heap, int i, int n) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && heap[left] < heap[smallest]) {
        smallest = left;
    }
    if (right < n && heap[right] < heap[smallest]) {
        smallest = right;
    }

    if (smallest != i) {
        swap(heap[i], heap[smallest]);
        sift_down_min(heap, smallest, n);
    }
}

void sift_up_min(vector<int>& heap, int i) {
    while (i > 0 && heap[i] < heap[(i - 1) / 2]) {
        swap(heap[i], heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

// TODO 5: Zaimplementuj funkcję kth_largest(arr, k)
int kth_largest(vector<int> arr, int k) {
    if (k <= 0 || arr.size() < static_cast<size_t>(k)) {
        throw runtime_error("Nieprawidłowa wartość k lub za mała tablica");
    }

    vector<int> min_heap;
    
    for (int i = 0; i < k; ++i) {
        min_heap.push_back(arr[i]);
        sift_up_min(min_heap, min_heap.size() - 1);
    }
    
    for (size_t i = k; i < arr.size(); ++i) {
        if (arr[i] > min_heap[0]) {
            min_heap[0] = arr[i];
            sift_down_min(min_heap, 0, k);
        }
    }
    
    return min_heap[0];
}


// ============================================================================
// Testy — NIE modyfikuj tej sekcji
// ============================================================================

void test_header(const string& title) {
    cout << "\n=== " << title << " ===\n";
}

void print_heap(const vector<int>& h) {
    cout << "[ ";
    for (int x : h) cout << x << " ";
    cout << "]\n";
}

int main() {
    test_header("OCENA 2: sift_down i sift_up");

    vector<int> h1 = {1, 10, 9, 5, 6, 8};
    sift_down(h1, 0, h1.size());
    cout << "sift_down od korzenia {1,10,9,5,6,8}: ";
    print_heap(h1);

    vector<int> h2 = {10, 9, 8, 5, 6, 1, 7, 2, 3, 4};
    sift_up(h2, 6);
    cout << "sift_up od indeksu 6 {10,9,8,5,6,1,7,...}: ";
    print_heap(h2);

    vector<int> h3 = {10, 9, 8, 5, 6, 1, 15, 2, 3, 4};
    sift_up(h3, 6);
    cout << "sift_up od indeksu 6 {10,9,8,5,6,1,15,...}: ";
    print_heap(h3);

    test_header("OCENA 3: insert i extract_max");

    vector<int> h4;
    insert(h4, 5);
    insert(h4, 3);
    insert(h4, 8);
    insert(h4, 1);
    insert(h4, 12);
    insert(h4, 7);
    cout << "Po wstawieniu {5,3,8,1,12,7}: ";
    print_heap(h4);

    cout << "extract_max: " << extract_max(h4) << "\n";
    cout << "Kopiec po extract_max: ";
    print_heap(h4);

    cout << "extract_max: " << extract_max(h4) << "\n";
    cout << "extract_max: " << extract_max(h4) << "\n";
    cout << "extract_max: " << extract_max(h4) << "\n";
    cout << "extract_max: " << extract_max(h4) << "\n";
    cout << "extract_max: " << extract_max(h4) << "\n";
    cout << "Kopiec po 6 extract_max (pusty): ";
    print_heap(h4);

    try {
        extract_max(h4);
        cout << "BLAD: powinien byc wyjatek!\n";
    } catch (const runtime_error& e) {
        cout << "Wyjątek OK: " << e.what() << "\n";
    }

    test_header("OCENA 4: build_heap (metoda Floyda, O(n))");

    vector<int> arr1 = {3, 1, 6, 5, 2, 4};
    build_heap(arr1);
    cout << "build_heap({3,1,6,5,2,4}): ";
    print_heap(arr1);

    vector<int> arr2 = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    build_heap(arr2);
    cout << "build_heap({9,...,1} — już max-kopiec): ";
    print_heap(arr2);

    vector<int> arr3 = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    build_heap(arr3);
    cout << "build_heap({1,...,9} — odwrócony): ";
    print_heap(arr3);

    test_header("OCENA 5: heapsort");

    vector<int> s1 = {5, 3, 8, 1, 9, 2, 7, 4, 6};
    heapsort(s1);
    cout << "heapsort({5,3,8,1,9,2,7,4,6}): ";
    print_heap(s1);

    vector<int> s2 = {42};
    heapsort(s2);
    cout << "heapsort({42}) — jeden element: ";
    print_heap(s2);

    vector<int> s3 = {5, 5, 5, 5, 5};
    heapsort(s3);
    cout << "heapsort({5,5,5,5,5}) — same równe: ";
    print_heap(s3);

    vector<int> s4 = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    heapsort(s4);
    cout << "heapsort({10,...,1}) — malejący: ";
    print_heap(s4);

    test_header("OCENA 6: k-ty największy element");

    vector<int> k1 = {3, 2, 1, 5, 6, 4};
    cout << "k=2 w {3,2,1,5,6,4}: " << kth_largest(k1, 2) << "\n";

    vector<int> k2 = {3, 2, 3, 1, 2, 4, 5, 5, 6};
    cout << "k=4 w {3,2,3,1,2,4,5,5,6}: " << kth_largest(k2, 4) << "\n";

    cout << "k=1 w {3,2,1,5,6,4}: " << kth_largest(k1, 1) << "\n";
    cout << "k=6 w {3,2,1,5,6,4}: " << kth_largest(k1, 6) << "\n";

    return 0;
}