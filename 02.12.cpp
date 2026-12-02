//Серилизация - Это преобразования состояния объекта в последовательность данных, пригодная для хранения и передачи

//Десериализация - восстановление состояния объекта их ранее сохраненой последовательности данных

#include <fstream>
#include <iostream>


//std::ifstream - чтение данных из файла
//std::ofsteam - запись
//std::fstream - чтение и запись

//std::ios::in - чтение
//std::ios::out - запись
//std::ios::app - добавление в конец
//std::ios::trunc - очистка содержимого при открытии
//std::ios:: binary - бинарный режим

int main()
{

	std::ifstream file("save.txt");
	if (!file) {
		std::cout << "File opening ERROR!!\n";
		return 1;
	}



	std::ofstream file("save.txt", std::ios::trunc);
	
	std::ofstream file("history.txt", std::ios::app);

	int level = 5;
	int strenght = 1;
	int health = 25;
	int damage = 25;

	if (!(file >> level >> health)) {
		std::cout << "Inalid save file\n":
		return 1;
	}

	file << level << '\n';
	file << strenght << '\n';
	file << health << '\n';
	file << damage << '\n';

	return 0;

}