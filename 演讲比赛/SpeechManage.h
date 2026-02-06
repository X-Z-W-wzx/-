#pragma once
#include<iostream>
#include"Person.h"

class SpeechManager
{
public:
	SpeechManager();    // ÉùÃ÷
	~SpeechManager();

public:
	void Show_Menu();
	void Start_Speech();
	void Find_Speech();
	void Clear_Speech();
	void End_Speech();


public:
	Person p;
};