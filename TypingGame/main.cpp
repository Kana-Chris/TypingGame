#include <iostream>
#include <chrono>
#include <string>
#include <random>

const std::string words[] = 
{"apple","bright","cat","dinasor","end","faith","grand","horizen",
"image","joker","king","language","mouse","newton","occupation","partner","question",
"range","steel","traditional","universe","vision","world","xylophone","yesterday","zealous"};

int word_n = sizeof(words)/sizeof(words[0]);

std::random_device rd;
std::mt19937 rand_mt(rd());

int main() {
	std::chrono::system_clock::time_point  start, end; 
	start = std::chrono::system_clock::now(); // 計測開始時間
	int miss = 0;
	
	for (int i = 0; i < 5;i++) { 
		int* r = new int;            //入力した文字との比較のため動的メモリを作る
		*r = rand_mt() % word_n;     //wordsからランダムで選ぶための乱数

		while (true) {
			std::cout << words[*r] << std::endl;
			std::cout << "↓↓入力↓↓" << std::endl;
			std::string typing;
			std::cin >> typing;
			               //間違った入力でエンターキー押した回数
			if (typing == words[*r]) {  //入力が合っていれば次の文字へ
				break;
			}
			else {
				miss++;
			}
		}
		delete r;
	}

	
	end = std::chrono::system_clock::now();  // 計測終了時間
	double elapsed = std::chrono::duration_cast<std::chrono::seconds>(end - start).count(); //処理に要した時間をミリ秒に変換
	std::cout << elapsed<<"秒かかりました。";
	std::cout << "誤入力" << miss << "回";
}