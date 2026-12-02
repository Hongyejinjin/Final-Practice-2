// 4. main.cpp: 테스트
// 1의 본인이름학번의 네임스페이스안에 printVector클래스1DynamicArray 함수를 정의하세요. 
// 리턴은 없고, 매개변수는 클래스1DynamicArray std::vector이고, 
// for구문을 이용하여 원소를 하나씩 클래스1DynamicArray의 printAll함수를 이용해 출력하고, size와 capacity도 출력하세요.

#include "studentDynamicArray.h"
#include <vector>

namespace hongyejin2649058
{
    void printVectorstudentDA(std::vector<studentDA> v)
    {
        for (const auto& vi : v)
            vi.printAll();
        std::cout << "size: " << v.size() << "capacity: " << v.capacity() << std::endl;
    }
}
// -main
// 클래스1DynamicArray형 객체1,2,3 선언
// 클래스1DynamicArray형 객체1을 원하는 값으로 초기화 ([]연산자 이용), 클래스1DynamicArray형 객체1에서 printAll함수를 호출
// 클래스1DynamicArray형 객체2에 클래스1DynamicArray형 객체1을 복사 할당, 클래스1DynamicArray형 객체2에서 printAll함수를 호출
// 클래스1DynamicArray형 객체3에 클래스1DynamicArray형 객체2를 이동 할당, 클래스1DynamicArray형 객체2에서 printAll함수를 호출

// 클래스1DynamicArray형 std::vector 선언, printVector클래스1DynamicArray 함수 호출
// 클래스1DynamicArray형 std::vector에 push_back()으로 클래스1DynamicArray형 객체1 복사 후, printVector클래스1DynamicArray 함수 호출
// 클래스1DynamicArray형 std::vector에 push_back()으로 클래스1DynamicArray형 객체1 이동 후, printVector클래스1DynamicArray 함수 호출
// 클래스1DynamicArray형 객체1에서 printAll함수를 호출
int main()
{
    using namespace hongyejin2649058;
    
    studentDA a1{2};
    stduentDA a2;
    studentDA a3;

    a1[0] = student{"Hong", 2649058, 100};
    a1[1] = student{"King", 2649059, 80}; 
    std::cout << "a1: " << a1.printAll() << std::endl; 

    a2 = a1;
    std::cout << "a2: " << a2.printAll() << std::endl;

    a3 = std::move(a2);
    std::cout << "a2: " << a2.printAll() << std::endl;

    std::vector<studentDA> v;
    printVectorstudentDA(v);
    v.push_back(a1);
    printVectorstudentDA(v);
    v.push_back(std::move(a1));
    printVectorstudentDA(v);
    a1.printAll();

    return 0;
    
}