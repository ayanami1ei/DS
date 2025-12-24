#include <iostream>

using namespace std;

int *arr;
int n;

void insert(int index,int num){
    n++;
    int *t = new int[n];
    for (int i = 0; i < index;i++)
        t[i] = arr[i];
    t[index] = num;

    for (int i = index+1; i < n;i++)
        t[i] = arr[i - 1];

    delete[] arr;
    arr = t;

    cout << n << " ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void erase(int index){
    if (index>=n || index<0){
        cout << "error\n";
        return;
    }

    n--;
    int *t = new int[n];
    for (int i = 0; i < index;i++)
        t[i] = arr[i];

    for (int i = index+1; i < n+1;i++)
        t[i - 1] = arr[i];

    delete[] arr;
    arr = t;

    cout << n << " ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void find (int index){
    if (index<0 || index>=n){
        cout << "error\n";
        return;
    }

    try{
        cout << arr[index] << endl;
    }catch(...){
        cout << "error\n";
    }
}

int main(){
    cin >> n;
    arr = new int[n];
    for (int i = 0; i < n;i++)
        cin >> arr[i];

    cout << n << " ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    int x, y;

    cin >> x >> y;
    insert(x-1, y);

    cin >> x >> y;
    insert(x-1, y);

    cin >> x;
    erase(x-1);

    cin >> x;
    erase(x-1);

    cin >> x;
    find(x-1);

    cin >> x;
    find(x-1);
}