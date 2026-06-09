#include <iostream>
using namespace std;
#include "array.h"

Array::Array(int size, int step)   //оператор розширення видимості
    : m_size(size <= 0 ? 0 : size), //тернарний оператор (?:)  if-else
      m_step(step <= 0 ? 2 : step), 
      m_index(0), 
      m_pArr(m_size > 0 ? new int[m_size] : nullptr) //NULL-макрос препроцесора     std::nullptr_t  ключове слово
{
}

Array::~Array() 
{
    if (m_pArr != nullptr) {
        delete[] m_pArr;
        m_pArr = nullptr; 
    }
}

void Array::showElements() const //метод  тільки для читання
{
    for (int i = 0; i < m_index; i++) 
    {
        cout << m_pArr[i] << " ";
    }
    cout << endl;
}

void Array::expandArray(int size) 
{
    if (size <= m_size) return;
    int* pNewArr = new int[size];
    for (int i = 0; i < m_index; i++) 
    {
        pNewArr[i] = m_pArr[i];
    }
    delete[] m_pArr;
    m_pArr = pNewArr;
    m_size = size;
}

int Array::getSize() const
{
    return m_size; 
}

int Array::getElemSize() const
{
    return (m_pArr != nullptr) ? m_index : 0;
}

void Array::setValue(int val) 
{
    if (m_index >= m_size) 
    {
        expandArray(m_size + m_step);
    }

    m_pArr[m_index++] = val;
}

void Array::setArray(const int* pArr, int size) 
{
    if (pArr == nullptr || size <= 0) return;

    for (int i = 0; i < size; i++) 
    {
        setValue(pArr[i]);
    }
}