// 3. 클래스1DynamicArray.h: 클래스1Array 클래스 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 멤버변수 선언: 크기를 나타내는 int형 n, 클래스1형을 가리키는 포인터
// public 멤버함수 정의
// -생성자, 소멸자, 복사생성자, 복사=연산자, 이동생성자, 이동=연산자, []연산자오버로딩
// -printAll: 배열이 있을 경우 배열을 순차적으로 표준스트림으로 출력
#pragma once
#include <iostream>
#include "student.h"

namespace hongyejin2649058
{
    class studentDynamicArray
    {
        int n;
        student* a;
    public:
        studentDynamicArray(int m = 10):n{m}, a{new student[n]}{} //생성자
        ~studentDynamicArray(){delete[] a;} //소멸자
        
        studentDynamicArray(const studentDynamicArray& copy) //복사생성자 
        : n{copy.n} // 원본과 별개의 새로운 메모리를 만들어야 하기에 여기에 쓰지 않음
        {
            if (copy.a) //copy의 a에 값이 있다면
            {
                a = new student[n]; //동적으로 할당, 복사니까
                for (int i = 0; i < n; ++i)
                    a[i] = copy.a[i];
                //*a = *copy.a;//a[0] = copy.a[0]
            }
            else a = nullptr; // copy.a에 값이 없다면 nullptr할당
        }
        
        studentDynamicArray& operator=(const studentDynamicArray& copy) //복사연산자
        {
            if (this != &copy) //this가 copy값이 아니라면 복사 진행
            {
                n = copy.n; 
                delete[] a; // a 삭제
                if (copy.a)
                {
                    a = new student[n]; 
                    for (int i = 0; i < n; ++i)
                        a[i] = copy.a[i];
                    //*a = *copy.a;//a[0] = copy.a[0]
                }
                else a = nullptr;
            }
            return *this;
        }
       
        studentDynamicArray(studentDynamicArray&& move) noexcept //이동 생성자
        : n{move.n}, a{move.a} //기존 메모리를 그대로 넘겨받는 것이 목적
        {
            move.n = 0; 
            move.a = nullptr;
        }
        
        studentDynamicArray& operator=(studentDynamicArray&& move) noexcept //이동연산자
        {
            if (this != &move)
            {
                delete[] a;
                n = move.n;
                a = move.a;
                move.n = 0; move.a = nullptr;
            }
            return *this;
        }
        void printAll() const
        {
            if (a)
            {
                for (int i = 0; i<n; ++i)
                    std::cout << a[i];
            }
            else
            {
                std::cout << "no data" << std::endl;
            }
        }
    };
}