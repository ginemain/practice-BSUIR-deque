#ifndef Unit1H
#define Unit1H

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>

class TForm1 : public TForm {
__published:
    // визуальные элементы на форме
    TEdit *edtValue;
    TButton *btnPushBack;
    TButton *btnPushFront;
    TButton *btnPopBack;
    TButton *btnPopFront;
    TButton *btnClear;
    TListBox *lbQueue;
    TLabel *lblSize;
    TLabel *lblEmpty;
    TLabel *lblInstruction;
    TLabel *lblTitle;
    TMemo *memoLog;

	// обработчики событий
	void __fastcall btnPushBackClick(TObject *Sender);
    void __fastcall btnPushFrontClick(TObject *Sender);
    void __fastcall btnPopBackClick(TObject *Sender);
    void __fastcall btnPopFrontClick(TObject *Sender);
    void __fastcall btnClearClick(TObject *Sender);
    void __fastcall FormCreate(TObject *Sender);
    void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
    void __fastcall edtValueKeyPress(TObject *Sender, System::WideChar &Key);

private:

    // Вспомогательные методы
    void UpdateDisplay();         // Обновляет отображение очереди на форме
	void AddToLog(const String& message);  // Добавляет запись в лог-журнал

public:
    __fastcall TForm1(TComponent* Owner);
};

extern PACKAGE TForm1 *Form1;
#endif
