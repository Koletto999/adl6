#include <iostream>
#include <climits> 

using namespace std;

int main() {
    int n;

    // 1. Бірөлшемді массив құрып, элементтерін қолданушыдан енгізу
    cout << "Массивдің элементтерінің санын енгізіңіз: ";
    cin >> n;

    int arr[n];

    cout << "Массивдің элементтерін енгізіңіз:\n";
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "]: ";
        cin >> arr[i];
    }

    // 2. Массив элементтерінің қосындысын есептеу
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    cout << "Массив элементтерінің қосындысы: " << sum << endl;

    // 3. Массивтегі ең үлкен және ең кіші элементтерді анықтау
    int max_elem = INT_MIN, min_elem = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (arr[i] > max_elem) {
            max_elem = arr[i];
        }
        if (arr[i] < min_elem) {
            min_elem = arr[i];
        }
    }
    cout << "Ең үлкен элемент: " << max_elem << endl;
    cout << "Ең кіші элемент: " << min_elem << endl;

    // 4. Массив элементтерін кері тәртіпте шығару
    cout << "Массив элементтері кері тәртіпте:\n";
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
