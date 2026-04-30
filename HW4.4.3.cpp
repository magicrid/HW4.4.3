#include <iostream>
#include <vector>
#include <algorithm>

class DivByThree
{
private:
    int sum{ 0 };
	int count{ 0 };
public:
    void operator()(int num)
    {
        if (num % 3 == 0)
        {
            sum += num;
            count++;
        }
    }
    int getSum() const
    {
        return sum;
    }
    int getCount() const
    {
        return count;
    }
};

int main()
{
    std::vector<int> v = { 4, 1, 3, 6, 25, 54 };

	std::cout << "[IN]: ";  

    for (int i { 0 }; i < v.size(); i++)
    {
        std::cout << v[i] << " ";
	}

	std::cout << std::endl;

    DivByThree func = std::for_each(v.begin(), v.end(), DivByThree());

    std::cout << "[OUT]: get_sum() = " << func.getSum() << std::endl;
    std::cout << "[OUT]: get_count() = " << func.getCount() << std::endl; 

    return EXIT_SUCCESS;
}
