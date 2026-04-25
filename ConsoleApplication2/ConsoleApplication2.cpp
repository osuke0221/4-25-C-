// ConsoleApplication2.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>
#include<stdlib.h>
#include<time.h>

int main()
{
	//int answer = 5;

	int t = (int)time(nullptr);
	bool GameClear = false;

	int answer = t % 10;

	while (true)
	{
		

		
		//tを１０で割って、その余りを変数 answerに代入する
		// 10 で割った余りなので、answer には「0～9」のどれかが入っている
		

		//printf("%d\n", answer);
		//　キーボードで押した数を変数inputに代入する

		int input;

		scanf_s("%d", &input);

		int rank = 0;

		
		// answer とinputの数値が一致している時だけ「一致」と表示する



		if (answer == input)
		{
			rank = 2;
			printf("一致\n");
		}
		else if (answer < input)
		{
			printf("大きい\n");
		}
		else if (answer > input)
		{
			printf("惜しい\n");
		}
		else if (answer > input)
		{
			printf("小さい\n");
		}
		else if (answer != input)
		{
			printf("お疲れ様です^_^");
		}

		//-----------------------------------------------------------------------
		int sub = answer - input;
		if (sub > -3 && sub < 3 && sub != 0)
		{
			rank = 1;
			printf("惜しい\n");
		}

		switch (rank)
		{
		case 2:
			printf("ランクS\n");
			GameClear = true;
			break;
		case 1:
			printf("ランクA\n");
			break;
		default:
			printf("ランクB\n");
			break;
		}

		if(answer == input)
		{
			break;
		}

		


	}
}
