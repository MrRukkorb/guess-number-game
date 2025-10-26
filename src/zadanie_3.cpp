#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <ctime>

using namespace std;


int AskArrow(int cur, int min, int max, char key) {
	if (key == 72) return (cur == min) ? max : cur - 1;
	if (key == 80) return (cur == max) ? min : cur + 1;
	return cur;
}

int main()
{
	srand(time(0));
	setlocale(LC_ALL, "Rus");
	

	int vybor = 1;
	char key;
	int dif = 1;
	int gm;



	while (true)
	{
		system("cls");

		cout << "Используйте стрелки для выбора ответа!" << endl;

		cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

		key = _getch();

		if (key == 13) {
			break;
		}
	}


	while (true)
	{
		system("cls");

		cout << "Привет! Сыграем в 'Угадай число'?" << endl << endl;
		
		cout << (vybor == 1 ? " -> " : " ") << "[1] Да, давай!" << endl;
		cout << (vybor == 2 ? " -> " : " ") << "[2] Нет, я не хочу!" << endl;


		cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

		key = _getch();

		if (key == 13) {
			break;
		}
		else {
			vybor = AskArrow(vybor, 1, 2, key);
		}
	}
	system("cls");
	if (vybor == 2) {
		cout << "Тогда буду ждать тебя в следующий раз! <3" << endl;
		dif = 10;
		gm = 10;
		vybor = 10;
	}
	else if (vybor == 1) {
		while (true)
		{
			system("cls");

			cout << "Кто будет загадывать?" << endl << endl;

			cout << (vybor == 1 ? " -> " : " ") << "[1] Я хочу!" << endl;
			cout << (vybor == 2 ? " -> " : " ") << "[2] Уступаю тебе первый ход)" << endl;


			cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

			key = _getch();

			if (key == 13) {
				break;
			}
			else {
				vybor = AskArrow(vybor, 1, 2, key);
			}

		}
	}
	if (vybor == 1) { 
		gm = 1;
		while (true)
		{
			system("cls");

			cout << "So cute :3" << endl << "Ну что же, загадывай от 1 до 100" << endl << endl;

			cout << (vybor == 1 ? " -> " : " ") << "[1] Дай подумаю..." << endl;
			cout << (vybor == 2 ? " -> " : " ") << "[2] Хочу больше выбор, вдруг ты быстро угадаешь" << endl;


			cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

			key = _getch();

			if (key == 13) {
				break;
			}
			else {
				vybor = AskArrow(vybor, 1, 2, key);
			}

		}
		if (vybor == 2) {
			dif++;
			while (true)
			{
				system("cls");

				cout << "От 1 до 1'000?" << endl << endl;

				cout << (vybor == 1 ? " -> " : " ") << "[1] Да, этого достаточно" << endl;
				cout << (vybor == 2 ? " -> " : " ") << "[2] ЕЩЕ БОЛЬШЕ" << endl;


				cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

				key = _getch();

				if (key == 13) {
					break;
				}
				else {
					vybor = AskArrow(vybor, 1, 2, key);
				}

			}
			if (vybor == 2) {
				dif++;
				while (true)
				{
					system("cls");

					cout << "От 1 до 100'000..?" << endl << endl;

					cout << (vybor == 1 ? " -> " : " ") << "[1] ВОТ ЭТО ЧИСЛА!" << endl;
					cout << (vybor == 2 ? " -> " : " ") << "[2] ЕЩЕ-ЕЩЕ-ЕЩЕ!!!" << endl;


					cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

					key = _getch();

					if (key == 13) {
						break;
					}
					else {
						vybor = AskArrow(vybor, 1, 2, key);
					}
				}
				if (vybor == 2) {
					vybor = 1;
					while (true)
					{
						system("cls");
						cout << "Нет, если мы так продолжим, то ты не остановишься вовсе. Выбирай из этого:" << endl << endl;

						cout << (vybor == 1 ? " -> " : " ") << "[1] От 1 до 100" << endl;
						cout << (vybor == 2 ? " -> " : " ") << "[2] От 1 до 1'000" << endl;
						cout << (vybor == 3 ? " -> " : " ") << "[3] От 1 до 100'000" << endl;

						cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

						key = _getch();

						if (key == 13) {
							break;
						}
						else {
							vybor = AskArrow(vybor, 1, 3, key);
						}

					}
					if (vybor == 1) {dif = 1;}
					else if (vybor == 2) {dif = 2;}
					else if (vybor == 3) {dif = 3;}
				}
			}
		}
	}
	else if (vybor == 2){
		gm = 2;	
		vybor = 1;
		while (true)
		{
			system("cls");
			cout << "Хорошо, я загадываю... Стоп, а в каком диапазоне мне загадывать?" << endl << endl;

			cout << (vybor == 1 ? " -> " : " ") << "[1] От 1 до 100" << endl;
			cout << (vybor == 2 ? " -> " : " ") << "[2] От 1 до 1'000" << endl;
			cout << (vybor == 3 ? " -> " : " ") << "[3] От 1 до 100'000 (уверен?)" << endl;

			cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

			key = _getch();

			if (key == 13) {
				break;
			}
			else {
				vybor = AskArrow(vybor, 1, 3, key);
			}

		}
		if (vybor == 1) { dif = 1; }
		else if (vybor == 2) { dif = 2; }
		else if (vybor == 3) { dif = 3; }

	}

	int low, high, PCnum, PLnum, loosedif;
	int sum = 0;
	string PCphraseDream[] = {
		"Может это",
		"Я на верном пути! Это",
		"Твое число вообще существует? Может",
		"Мне кажется, что твое число",
		"Сейчас 100% будет верно "
	};
	int loose100[4] = { 4,5,6,7 };

	while (true)
	{
		if (gm == 10 and dif == 10 and vybor == 10) { break; }
		if (gm == 0)
		{
			vybor = 1;
			while (true)
			{
				system("cls");
				cout << "Так, кто будет загадывать - я(твой виртуальный друг) или ты(ты)" << endl << endl;

				cout << (vybor == 1 ? " -> " : " ") << "[1] Я(я)" << endl;
				cout << (vybor == 2 ? " -> " : " ") << "[2] Ты(мой друг)" << endl;

				cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

				key = _getch();

				if (key == 13) {
					break;
				}
				else {
					vybor = AskArrow(vybor, 1, 2, key);
				}

			}
			if (vybor == 1) { gm = 1; dif = 0; }
			else if (vybor == 2) { gm = 2; dif = 0; }
		}



		if (gm == 1)
		{
			if (dif == 0)
			{
				vybor = 1;
				while (true)
				{
					system("cls");
					cout << "Хорошо, загадывай. Насколько большой разброс ты хочешь?" << endl << endl;

					cout << (vybor == 1 ? " -> " : " ") << "[1] От 1 до 100" << endl;
					cout << (vybor == 2 ? " -> " : " ") << "[2] От 1 до 1'000" << endl;
					cout << (vybor == 3 ? " -> " : " ") << "[3] От 1 до 100'000" << endl;

					cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

					key = _getch();

					if (key == 13) {
						break;
					}
					else {
						vybor = AskArrow(vybor, 1, 3, key);
					}

				}
				if (vybor == 1) { dif = 1; }
				else if (vybor == 2) { dif = 2; }
				else if (vybor == 3) { dif = 3; }
			}



			if (dif == 1) { loosedif = 0; high = 100; }
			else if (dif == 2) { loosedif = 3; high = 1000; }
			else if (dif == 3) { loosedif = 10; high = 100000; }
				while (true)
				{
					system("cls");
					cout << "Как там твое число?)" << endl;
					Sleep(2000);
					cout << "Начнем!" << endl;
					cout << (vybor == 1 ? " -> " : " ") << "[1] Поехали!" << endl;

					cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

					key = _getch();

					if (key == 13) {
						break;
					}
					else
					{
						vybor = AskArrow(vybor, 1, 1, key); Sleep(100000);
					}
				}
				
				int ranLoose = rand() % 4;

				for (low = 1; low <= high; )
				{
					PLnum = (low + high) / 2;
					
					system("cls");
					int ranIDX = rand() % 5;
					cout << PCphraseDream[ranIDX];
					Sleep(500);
					cout << " .";
					Sleep(500);
					cout << " .";
					Sleep(500);
					cout << " . ";
					Sleep(1000);
					cout << PLnum << "?" << endl << endl;
					Sleep(500);
					
					while (true)
					{
						system("cls");

						cout << "Твое число, ведь " << PLnum << "?" << endl;

						cout << (vybor == 1 ? " -> " : " ") << "[1] Не, мое число больше" << endl;
						cout << (vybor == 2 ? " -> " : " ") << "[2] Неа, не угадал, меньше" << endl;
						cout << (vybor == 3 ? " -> " : " ") << "[3] WTF?! Это онооо!" << endl;

						cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

						key = _getch();

						if (key == 13) {
							break;
						}
						else
						{
							vybor = AskArrow(vybor, 1, 3, key);
						}
					}
					sum++;
					if (sum == loose100[ranLoose] + loosedif and vybor != 3) { system("cls");  cout << "Ладно, ты победил, но я уверен, что был близок!"; Sleep(4000); break; }
					if (vybor == 1) { low = PLnum + 1; }
					else if (vybor == 2) { high = PLnum - 1; }
					else if (vybor == 3) { system("cls");  cout << "УРА, ПОБЕДА ЗА МНОЙ! (кто бы сомневался :P )"; Sleep(2500); break; }
				}
		}

		else if (gm == 2)
		{
			if (dif == 0)
			{
				vybor = 1;
				while (true)
				{
					system("cls");
					cout << "Я загадываю в диапазоне..." << endl << endl;

					cout << (vybor == 1 ? " -> " : " ") << "[1] От 1 до 100" << endl;
					cout << (vybor == 2 ? " -> " : " ") << "[2] От 1 до 1'000" << endl;
					cout << (vybor == 3 ? " -> " : " ") << "[3] От 1 до 100'000" << endl;

					cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

					key = _getch();

					if (key == 13) {
						break;
					}
					else {
						vybor = AskArrow(vybor, 1, 3, key);
					}

				}
				if (vybor == 1) { dif = 1; }
				else if (vybor == 2) { dif = 2; }
				else if (vybor == 3) { dif = 3; }
			}

			int Maximus, ground;
			int attemps[] = { 7, 9, 10, 15, 20 };
			string PCphraseMax[] = {
		"Больше, конечно же",
		"Не так мало, ты что",
		"Все больше, чем тебе кажется)",
		"УДАЛОСЬ! ...... Шучу, больше",
		"Да ладно тебе, размер не главное (но у меня больше)"
			};

			string PCphraseMin[] = {
		"А может это, поменьше выберешь?",
		"Не, еще меньше",
		"А это ваше ЧИСЛО сейчас с нами в одной комнате? Бери ниже",
		"Похоже, ты и не догадываешься, мое число... Да ладно, поменьше",
		"Ииииии.... ну шо ты творишь, зачем ставки повышаешь, надо МЕНЬШЕ ставить"
			};

			if (dif == 1) 
			{
				PCnum = rand() % 100 + 1;
				Maximus = attemps[rand() % 5];
				ground = 100;
			}
			else if (dif == 2) 
			{
				PCnum = rand() % 1000 + 1;
				Maximus = attemps[rand() % 5]+3;
				ground = 1000;
			}
			else if (dif == 3) 
			{
				PCnum = rand() % 100000 + 1;
				Maximus = attemps[rand() % 5]+10;
				ground = 100000;
			}
			if (dif >= 1 and dif <= 3)
			{
				system("cls");
				cout << "Попробую загадать число" << endl << endl;
				Sleep(1100);
				system("cls");
				cout << "Придумал! Отгадывай)";
				while (true)
				{
					cout << endl << endl;
					while (!(cin >> PLnum)) {
						cout << "Дак я буквы не загадывал, пиши нормально, окей?";
						cin.clear();
						cin.ignore(10000, '\n');
						cout << endl << endl;
					}
					if (PLnum < 1 or PLnum > ground) { cout << "Ты тут надо мною не шути, у нас границы помнишь?" << endl << endl; }
					if (PLnum == PCnum)
					{
						system("cls");
						cout << "Отуда ты знать об этой кнопке, Перри Утконос? Мои поздравления, твоя победа!";
						Sleep(3500);
						break;
					}
					else if (PLnum > PCnum and PLnum > 0 and PLnum <= ground) { Maximus--; cout << endl << PCphraseMin[rand() % 5] << endl << "Осталось попыток (Прикинь, ограниченные): " << Maximus << endl; }
					else if (PLnum < PCnum and PLnum > 0 and PLnum <= ground) { Maximus--; cout << endl << PCphraseMax[rand() % 5] << endl << "Осталось попыток (Прикинь, ограниченные): " << Maximus << endl; }

					if (Maximus == 0) {
						system("cls");
						cout << "Да ну, столько попыток было, и ты проиграл... Повезет ли в следующий раз ?)" << endl;
						Sleep(4000);
						break;

					}

				}
			}
		}


		//reset?
		vybor = 1;
		while (true)
		{
			system("cls");
			cout << "Хорошо поиграли! <З" << endl << "Что теперь хочешь сделать?" << endl << endl;

			cout << (vybor == 1 ? " -> " : "  ") << "[1] Поиграть снова" << endl;
			cout << (vybor == 2 ? " -> " : "  ") << "[2] Поменять сложность" << endl;
			cout << (vybor == 3 ? " -> " : "  ") << "[3] Поменять режим" << endl;
			cout << (vybor == 4 ? " -> " : "  ") << "[4] Выйти из игры" << endl;

			cout << endl << "Для подтверждения выбора нажмите 'Enter'" << endl;

			key = _getch();

			if (key == 13) {
				break;
			}
			else {
				vybor = AskArrow(vybor, 1, 4, key);
			}

		}
		if (vybor == 1) {  }
		else if (vybor == 2) { dif = 0; }
		else if (vybor == 3) { dif = 0; gm = 0; }
		else if (vybor == 4) { break; }
	}



	return 0;
}
