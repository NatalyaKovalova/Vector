#include <iostream>

class Calculator {
private:
    int memory = 0;
public:

    Calculator(int startValue){
    }

    Calculator()
    {
    }

    ~Calculator(){
    
    }


    int getValue() const { return memory; }

    int setValue(int start) { memory = start; }

    int calculate(char op, int second)
    {
        if (op == '+')
        {
            memory += second;
        }
        else if (op == '-')
        {
            memory -= second;
        }
        return memory;
    }
};

int main()
{
    Calculator a(2);
}
/*

#include <iostream>

class Vector {
private:
    int* data;
    int size;
    int capacity;

public:
    Vector() {
        capacity = 10;
        size = 0;
        data = new int[capacity];
    }

    Vector(int capacity) {
        this->capacity = capacity;
        size = 0;
        data = new int[capacity];
    }

    ~Vector() {
        delete[] data;
    }

    void push(int value) {
        if (size >= capacity) {
            int newCapacity = capacity * 2;
            int* newData = new int[newCapacity];

            for (int i = 0; i < size; i++) {
                newData[i] = data[i];
            }

            delete[] data;
            data = newData;
            capacity = newCapacity;
        }

        data[size++] = value;
    }

    void pop() {
        if (size > 0) {
            size--;
        }
    }

    int& operator[](int index) {
        return data[index];
    }

    int getSize() const {
        return size;
    }

    int getCapacity() const {
        return capacity;
    }
};
*/