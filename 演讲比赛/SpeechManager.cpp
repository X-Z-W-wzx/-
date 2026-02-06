
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
#include"SpeechManage.h"
#include<algorithm>
#include<vector>
#include<ctime>

class myPrint
{
public:
	void operator()(Person& p)
	{
		cout << p.m_Number << " ";
	}
};

SpeechManager::SpeechManager(){
	
}

// 2. 析构函数的实现
SpeechManager::~SpeechManager() {
	// 这里写清理资源的代码，哪怕暂时为空也要写上花括号
	// 例如：清空容器、保存数据等
}

void SpeechManager::Show_Menu()
{
	cout << "******************************" << endl;
	cout << "********欢迎参加演讲比赛******" << endl;
	cout << "******** 1.开始演讲比赛 ******" << endl;
	cout << "******** 2.查看往届记录 ******" << endl;
	cout << "******** 3.清空比赛记录 ******" << endl;
	cout << "******** 0.退出比赛程序 ******" << endl;
	cout << endl;
}

void SpeechManager::Start_Speech()
{
	cout << "开始比赛" << endl;
	srand((unsigned int)time(NULL));

	vector<Person> v;
	for (int i = 0; i < 12; i++) {
		v.push_back(Person("100" + to_string(i)));
	}
	for_each(v.begin(), v.end(), myPrint());
	random_shuffle(v.begin(), v.end());
	cout << endl;

	cout << "分组情况:" << endl;
	for_each(v.begin(), v.end(), myPrint());
	cout << endl;

	auto it = v.begin() + v.size() / 2;
	vector<Person> v1(v.begin(), it);
	vector<Person> v2(it, v.end());
	cout << "A组" << endl;
	for (const auto& x :v1)
	{
		cout << x.m_Number << " ";
	}
	cout << endl;
	cout << "B组" << endl;
	for (const auto& x : v2)
	{
		cout << x.m_Number << " ";
	}

	int choice;
	while (true) {
		cout << "请输入1查看淘汰赛结果！" << endl;
		cin >> choice;

		if (choice == 1) {
			break;
		}

		cout << "输入错误！请重新输入。" << endl;
	}

		cout << "淘汰赛结果:" << endl;
		cout << "A组" << endl;
		random_shuffle(v1.begin(), v1.end());
		for_each(v1.begin(), v1.end(), myPrint());
		cout << "\n";
		cout << "B组" << endl;
		random_shuffle(v2.begin(), v2.end());
		for_each(v2.begin(), v2.end(), myPrint());
		cout << "\n";
	
	cout << "决赛情况" << endl;
	auto it1 = v1.begin() + v1.size() / 2;
	auto it2 = v2.begin() + v2.size() / 2;
	vector<Person> v3;
	v3.insert(v3.end(), v1.begin(), it1);
	v3.insert(v3.end(), v2.begin(), it2);
	for (const auto& x : v3)
	{
		cout << x.m_Number << " ";
	}

	int choice2;
	while (true) {
		cout << "请输入1查看决赛结果！" << endl;
		cin >> choice2;

		if (choice2 == 1) {
			break;
		}

		cout << "输入错误！请重新输入。" << endl;
	}

	cout << "决赛结果:" << endl;
	random_shuffle(v3.begin(), v3.end());
	cout << "第一名" << v3[0].m_Number << endl;
	cout << "第二名" << v3[1].m_Number << endl;
	cout << "第三名" << v3[2].m_Number << endl;
	
	ofstream file("output.csv");

	// 检查文件是否成功打开
	if (!file.is_open()) {
		cerr << "错误：无法打开文件 'output.csv' 进行写入！" << endl;
		return ;
	}

	// 遍历容器
	for (size_t i = 0; i < v3.size(); ++i) {
		file << v3[i].m_Number; // 写入当前数字

		// 如果不是最后一个元素，则添加逗号分隔符
		if (i < v3.size() - 1) {
			file << ",";
		}
	}
	// 写入换行符，使CSV格式更规范
	file << "\n";

	file.close();
	cout << "已成功写入 'output.csv' 文件" << endl;
}

void SpeechManager::Find_Speech()
{
	ifstream inFile("output.csv"); // 打开文件准备读取
	string line;

	if (inFile.is_open()) {
		// 逐行读取文件内容并输出到控制台
		while (getline(inFile, line)) {
			cout << line << endl;
		}
		inFile.close(); // 读完后关闭文件
	}
	else {
		cout << "无法打开文件！" << endl;
	}

}


void SpeechManager::Clear_Speech()
{
 std::ofstream ofs("output.csv");
}

void SpeechManager::End_Speech()
{
	cout << "欢迎下次使用" << endl;
	system("pause");
	exit(0);
}