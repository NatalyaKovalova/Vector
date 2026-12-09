#include <iostream>

class calculator1 {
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
	a.calculate();
}
