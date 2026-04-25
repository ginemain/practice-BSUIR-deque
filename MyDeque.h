#ifndef MyDequeH
#define MyDequeH

#include <vector>
#include <stdexcept>

template <typename T>
class MyDeque {
private:
	static const int INITIAL_BLOCKS = 2;   // Начальное количество блоков
    std::vector<T*> blocks;
	int leftIndex;     // Глобальный индекс первого элемента
	int rightIndex;    // Глобальный индекс (последний + 1)
	int countItems;    // Количество элементов в очереди

	// Получить номер блока по глобальному индексу
	int getBlockIndex(int globalIndex) const {
        return globalIndex / BLOCK_SIZE;
    }

	// Получить смещение внутри блока по глобальному индексу
    int getOffsetInBlock(int globalIndex) const {
        return globalIndex % BLOCK_SIZE;
    }

	// Добавить новый блок в начало
    void addBlockToFront() {
        blocks.insert(blocks.begin(), new T[BLOCK_SIZE]);
		leftIndex += BLOCK_SIZE;
        rightIndex += BLOCK_SIZE;
    }

	// Добавить новый блок в конец
    void addBlockToBack() {
        blocks.push_back(new T[BLOCK_SIZE]);
    }

	// Удалить первый блок
    void removeBlockFromFront() {
        delete[] blocks[0];
        blocks.erase(blocks.begin());
        leftIndex -= BLOCK_SIZE;
        rightIndex -= BLOCK_SIZE;
    }

	// Удалить последний блок
    void removeBlockFromBack() {
        delete[] blocks.back();
        blocks.pop_back();
    }

public:
	static const int BLOCK_SIZE = 4;   // Размер одного блока (для наглядности)

	MyDeque() : leftIndex(0), rightIndex(0), countItems(0) {

		// Создаём начальные блоки
        for (int i = 0; i < INITIAL_BLOCKS; i++) {
            blocks.push_back(new T[BLOCK_SIZE]);
		}

		// Центрируем left/right для удобства добавления в оба конца
        leftIndex = INITIAL_BLOCKS * BLOCK_SIZE / 2;
        rightIndex = leftIndex;
    }

    ~MyDeque() {
		clear();    // Удаляем все элементы

		// Удаляем все блоки
        for (size_t i = 0; i < blocks.size(); i++) {
            delete[] blocks[i];
		}

		blocks.clear();       // Очищаем вектор указателей
    }

	// Добавление в конец (O(1))
	void push_back(const T& value) {

		int blockIdx = getBlockIndex(rightIndex);  // Какой блок
		int offset = getOffsetInBlock(rightIndex); // какая позиция

		// Если вышли за пределы - создаём новый блок
        if (blockIdx >= (int)blocks.size()) {
            addBlockToBack();
            blockIdx = getBlockIndex(rightIndex);
            offset = getOffsetInBlock(rightIndex);
		}

        blocks[blockIdx][offset] = value;  // Сохраняем значение
		rightIndex++;
		countItems++;
    }

	// Добавление в начало (O(1))
	void push_front(const T& value) {

		leftIndex--;             // Сдвигаем левый указатель

        int blockIdx = getBlockIndex(leftIndex);   // Какой блок?
        int offset = getOffsetInBlock(leftIndex);  // Какая позиция?

        // Если вышли за пределы - создаём новый блок слева
        if (blockIdx < 0) {
            addBlockToFront();
            blockIdx = getBlockIndex(leftIndex);
            offset = getOffsetInBlock(leftIndex);
        }

        blocks[blockIdx][offset] = value;  // Сохраняем значение
		countItems++;
	}

	// Удаление с конца (O(1))
	void pop_back() {
		if (empty()) return;

        rightIndex--;
		countItems--;

		// Если блок опустел и не последний - удаляем его
        if (countItems > 0 && getBlockIndex(rightIndex) < getBlockIndex(rightIndex - 1)) {
            removeBlockFromBack();
        }
    }

	// Удаление с начала (O(1))
	void pop_front() {

		if (empty()) return;

        leftIndex++;
		countItems--;

		// Если блок опустел и не последний - удаляем его
        if (countItems > 0 && getBlockIndex(leftIndex) > getBlockIndex(leftIndex - 1)) {
            removeBlockFromFront();
        }
    }

	// Доступ по индексу (для изменения)
    T& operator[](int index) {
        int globalIndex = leftIndex + index;        // Переводим в глобальный индекс
        int blockIdx = getBlockIndex(globalIndex);  // Номер блока
        int offset = getOffsetInBlock(globalIndex); // Позиция в блоке
        return blocks[blockIdx][offset];            // Возвращаем ссылку
	}

	// Доступ по индексу (только для чтения)
    const T& operator[](int index) const {
        int globalIndex = leftIndex + index;        // Переводим в глобальный индекс
        int blockIdx = getBlockIndex(globalIndex);  // Номер блока
        int offset = getOffsetInBlock(globalIndex); // Позиция в блоке
        return blocks[blockIdx][offset];            // Возвращаем константную ссылку
	}

	// очистка очереди
    void clear() {
        while (!empty()) {
            pop_front();
        }
    }

	// Получить размер очереди
    int size() const {
        return countItems;
    }

	// Проверка на пустоту
    bool empty() const {
        return countItems == 0;
    }

	// Преобразование в вектор (для отображения)
    std::vector<T> toVector() const {
        std::vector<T> result;
        for (int i = 0; i < countItems; i++) {
			result.push_back((*this)[i]);
        }
        return result;
    }
};

#endif
