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
    MyArray operator+(const MyArray& b)const
    {
        if(size != b.size)
        {
            cout << "error";
            return MyArray(0);
		}
        MyArray temp(size);
        for (int i = 0; i < size; i++) {
            temp[i] = arr[i] + b.arr[i];
        }
        return temp;

    }
    MyArray operator-(const MyArray& b)
    {
        if (size != b.size)
        {
            cout << "error";
            return MyArray(0);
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
    MyArray& operator+=(int value) 
    {
        if (value <= 0)
        {
            return *this;
        }
        int* newArr = new int[size + value];
        for (int i = 0; i < size; ++i) 
        {
            newArr[i] = arr[i];
        }
        for (int i = size; i < size + value; ++i) 
        {
            newArr[i] = 0;
        }
        delete[] arr;
        arr = newArr;
        size += value;
        return *this;
    }
    MyArray operator+(int value) 
    {
        if (value <= 0)
        {
            return *this;
        }
        MyArray newArray(size + value);
        for (int i = 0; i < size; ++i)
        {
            newArray.arr[i] = arr[i];
        }
        return newArray;
    }
    MyArray operator-=(int val)
    {
        for (int i = 0; i < size; ++i)
        {
            arr[i] -= val;
        }
        return *this;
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
	MyArray rez = obj1 + obj2;
    obj1 += 5;
    obj1 -= 2;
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

