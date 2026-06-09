#ifndef _ARRAY_H //Якщо макрос _ARRAY_H іще не визначено 
#define _ARRAY_H

class Array 
{
private:
    int m_size;         
    int m_step;         
    int* m_pArr;        
    int m_index;        

public:
    Array(int size = 0, int step = 2); 
    ~Array(); 
    
    void showElements() const; 
    void expandArray(int size);  // розширити 
    int getSize() const;         // отримати розмір всього масиву
    int getElemSize() const;     // отримати кільк всього зайнятих елем     
    void setValue(int val);      // задати 1 знач
    void setArray(const int* pArr, int size); // задати значення з масиву
};

#endif //перехід сюди якщо його виявлено в коді  знову