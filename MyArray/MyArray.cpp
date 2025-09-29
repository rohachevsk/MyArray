#include <iostream>
using namespace std;

class MyArray
{
private:
    int* arr;
    int size;
public:
    MyArray(int s)
    {
        size = s;
        arr = new int[size];
        for (int i = 0; i < size; ++i)
        {
            arr[i] = 0;
        }
    }
    MyArray()
    {
        arr = nullptr;
        size = 0;
    }
    MyArray(const MyArray& obj)
    {
        arr = new int[size];
        size = obj.size;
        for (int i = 0; i < size; ++i)
        {
            arr[i] = obj.arr[i];
        }
    }
    MyArray(MyArray&&obj)
    {
        arr = obj.arr;
        obj.arr = nullptr;
        size = obj.size;
        obj.size = 0;
    }
    MyArray operator=(MyArray&& obj)
    {
        if (arr != nullptr)
        {
            delete[]arr;
        }
        arr = obj.arr;
        obj.arr = nullptr;
        size = obj.size;
        obj.size = 0;
        return *this;
    }
    MyArray operator=(const MyArray& obj)
    {
        if (this == &obj) return *this;

        if (arr != nullptr)
        {
            delete[]arr;
        }
        size = obj.size;
        arr = new int[size];
        for (int i = 0; i < size; ++i)
        {
            arr[i] = obj.arr[i];
        }
        return *this;
    }
    int& operator[](int index)
    {
        if (index < 0 || index >= size)
        {
            cout << "Error";
        }
        return arr[index];
    }
    const int& operator[](int index)const
    {
        if (index < 0 || index >= size)
        {
            cout << "Error";
        }
        return arr[index];
    }
    MyArray operator+(const MyArray& b)
    {
        if (size != b.size)
        {
            cout << "error";
        }
        MyArray result(size);
        for (int i = 0; i < size; ++i)
        {
            result[i] = arr[i] + b[i];
        }
        return result;
    }
    MyArray operator-(const MyArray& b)
    {
        if (size != b.size)
        {
            cout << "error";
        }
        MyArray result(size);
        for (int i = 0; i < size; ++i)
        {
            result[i] = arr[i] - b[i];
        }
        return result;
    }
    MyArray operator++()
    {
        size++;
        return *this;

    }
    MyArray operator--()
    {
        size--;
        return*this;
    }
    int getSize()
    {
        return size;
    }
    void printArr()
    {
        for (int i = 0; i < size; ++i)
        {
            arr[i] = i + 1;
        }
    }
    ~MyArray()
    {
        delete[] arr;
    }
};

int main()
{
    MyArray obj1(5);
    MyArray obj2(5);
    for (int i = 0; i < 5; ++i)
    {
        obj1[i] = i + 1;
        obj2[i];
    }
    for (int i = 0; i < obj1.getSize(); ++i)
    {
        cout << obj1[i] << " ";
    }
}

