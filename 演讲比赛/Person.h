#pragma once
#include<iostream>
#include<string>
using namespace std;



class Person
{
public:
	Person()
	{
		m_Number = ""; // 给成员变量一个默认值
		// 如果还有其他成员变量（如姓名、分数），这里也要初始化
	}

	Person(string number)
	{
		this->m_Number = number;
	}
public:
	string m_Number;

};