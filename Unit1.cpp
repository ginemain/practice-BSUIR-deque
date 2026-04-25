#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
#include "MyDeque.h"
#include <vector>
#include <sstream>
#include <string>

#pragma package(smart_init)
#pragma resource "*.dfm"

TForm1 *Form1;
MyDeque<int> myDeque;

// Конструктор формы
__fastcall TForm1::TForm1(TComponent* Owner) : TForm(Owner) {

}

// Форма (создание)
void __fastcall TForm1::FormCreate(TObject *Sender) {
	memoLog->Clear();
	UpdateDisplay();
	AddToLog("ПРОГРАММА ЗАПУЩЕНА");
	AddToLog("Размер блока: " + IntToStr(MyDeque<int>::BLOCK_SIZE));

}


// Обновление отображения очереди на форме
void TForm1::UpdateDisplay() {

	lbQueue->Clear();

	if (myDeque.empty()) {            // Если очередь пуста - выводим сообщение
		lbQueue->Items->Add("Очередь пуста");
	} else {
		// Получаем все элементы в виде вектора
        std::vector<int> elements = myDeque.toVector();

        for (size_t i = 0; i < elements.size(); i++) {
            // Добавляем элемент в список с индексом
            lbQueue->Items->Add("[" + IntToStr((int)i) + "] = " + IntToStr(elements[i]));
        }
    }
    // Обновляем информацию о размере и пустоте
    lblSize->Caption = "Size: " + IntToStr(myDeque.size());
    lblEmpty->Caption = "Empty: " + String(myDeque.empty() ? "true" : "false");
}

// Добавление записи в лог-журнал
void TForm1::AddToLog(const String& message) {
    TDateTime now = TDateTime::CurrentTime();          // Текущее время
    memoLog->Lines->Add("[" + now.TimeString() + "] " + message);  // Добавляем строку
    memoLog->SelStart = memoLog->GetTextLen();         // Прокручиваем вниз
    memoLog->Perform(EM_SCROLLCARET, 0, 0);
}

// Обработчик кнопки Push Back - добавить в конец
void __fastcall TForm1::btnPushBackClick(TObject *Sender) {
    // Проверяем, что поле ввода не пустое
    if (edtValue->Text.Trim().IsEmpty()) {
        AddToLog("ОШИБКА: Введите значение!");
        ShowMessage("Пожалуйста, введите число");
        return;
    }
    try {
        int value = edtValue->Text.ToInt();    // Читаем число
        myDeque.push_back(value);               // Добавляем в конец очереди
		UpdateDisplay();
		AddToLog("Добавлено в конец (" + IntToStr(value) + ")");  // Логируем
		edtValue->Clear();
		edtValue->SetFocus();                   // Ставим фокус
    } catch (const Exception& e) {
		AddToLog("ОШИБКА: " + String(e.Message));
    }
}

// Обработчик кнопки Push Front - добавить в начало
void __fastcall TForm1::btnPushFrontClick(TObject *Sender) {
	if (edtValue->Text.Trim().IsEmpty()) {
        AddToLog("ОШИБКА: Введите значение!");
        ShowMessage("Пожалуйста, введите число");
        return;
    }
    try {
        int value = edtValue->Text.ToInt();    // Читаем число
        myDeque.push_front(value);              // Добавляем в начало очереди
		UpdateDisplay();                        // Обновляем экран
		AddToLog("Добавлено в начало (" + IntToStr(value) + ")");
        edtValue->Clear();
        edtValue->SetFocus();
    } catch (const Exception& e) {
        AddToLog("ОШИБКА: " + String(e.Message));
    }
}

// Обработчик кнопки Pop Back - удалить с конца
void __fastcall TForm1::btnPopBackClick(TObject *Sender) {
    try {
        if (myDeque.empty()) {                  // Проверяем, не пуста ли очередь
            AddToLog("ПРЕДУПРЕЖДЕНИЕ: Очередь пуста");
            ShowMessage("Очередь пуста!");
            return;
        }
        // Запоминаем последний элемент (для лога)
        int lastValue = myDeque[myDeque.size() - 1];
        myDeque.pop_back();                     // Удаляем с конца
		UpdateDisplay();
		AddToLog("Удален " + IntToStr(lastValue));
    } catch (const Exception& e) {
        AddToLog("ОШИБКА: " + String(e.Message));
    }
}

// Обработчик кнопки Pop Front - удалить с начала
void __fastcall TForm1::btnPopFrontClick(TObject *Sender) {
    try {
        if (myDeque.empty()) {                  // Проверяем, не пуста ли очередь
            AddToLog("ПРЕДУПРЕЖДЕНИЕ: Очередь пуста");
            ShowMessage("Очередь пуста!");
            return;
        }
        // Запоминаем первый элемент (для лога)
        int firstValue = myDeque[0];
        myDeque.pop_front();                    // Удаляем с начала
		UpdateDisplay();
		AddToLog("Удален " + IntToStr(firstValue));
    } catch (const Exception& e) {
        AddToLog("ОШИБКА: " + String(e.Message));
    }
}

// Обработчик кнопки Clear - очистить всю очередь
void __fastcall TForm1::btnClearClick(TObject *Sender) {
    // Проверяем, пуста ли очередь
    if (myDeque.empty()) {
        AddToLog("Очередь уже пуста, очистка не требуется");
        ShowMessage("Очередь уже пуста!");
        return;  // Выходим из функции, ничего не делаем
    }

    // Если не пуста - запрашиваем подтверждение
    if (MessageBox(Handle, L"Очистить очередь?", L"Подтверждение", MB_YESNO) == IDYES) {
        myDeque.clear();                        // Очищаем очередь
        UpdateDisplay();
        AddToLog("Очередь очищена");
    }
}


// Обработчик нажатия клавиш в поле ввода
void __fastcall TForm1::edtValueKeyPress(TObject *Sender, System::WideChar &Key) {
    // Если нажали Enter - срабатывает как кнопка Push Back
	if (Key == VK_RETURN) {
        btnPushBackClick(Sender);
        Key = 0;  // Отменяем стандартную обработку
    }
}

// Форма (закрытие)
void __fastcall TForm1::FormClose(TObject *Sender, TCloseAction &Action) {
	AddToLog("ПРОГРАММА ЗАВЕРШЕНА");
}
