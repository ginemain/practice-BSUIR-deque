object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'MyDeque'
  ClientHeight = 804
  ClientWidth = 584
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  OnCreate = FormCreate
  TextHeight = 15
  object lblSize: TLabel
    Left = 48
    Top = 567
    Width = 69
    Height = 32
    Caption = 'Size: 0'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object lblEmpty: TLabel
    Left = 296
    Top = 567
    Width = 126
    Height = 32
    Caption = 'Empty: true'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object lblInstruction: TLabel
    Left = 56
    Top = 99
    Width = 128
    Height = 32
    Caption = 'Enter value:'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object lblTitle: TLabel
    Left = 217
    Top = 32
    Width = 120
    Height = 29
    Caption = 'MyDeque'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Swis721 Blk BT'
    Font.Style = []
    ParentFont = False
  end
  object edtValue: TEdit
    Left = 200
    Top = 99
    Width = 323
    Height = 62
    AutoSize = False
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI'
    Font.Style = []
    ParentFont = False
    TabOrder = 0
    TextHint = 'Value here'
    OnKeyPress = edtValueKeyPress
  end
  object btnPushBack: TButton
    Left = 296
    Top = 183
    Width = 227
    Height = 67
    Caption = 'Push Back'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 1
    OnClick = btnPushBackClick
  end
  object btnClear: TButton
    Left = 48
    Top = 352
    Width = 475
    Height = 65
    Caption = 'Clear'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 2
    OnClick = btnClearClick
  end
  object btnPushFront: TButton
    Left = 48
    Top = 184
    Width = 227
    Height = 66
    Caption = 'Push Front'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 3
    OnClick = btnPushFrontClick
  end
  object btnPopBack: TButton
    Left = 296
    Top = 271
    Width = 227
    Height = 66
    Caption = 'Pop Back'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 4
    OnClick = btnPopBackClick
  end
  object btnPopFront: TButton
    Left = 48
    Top = 271
    Width = 227
    Height = 66
    Caption = 'Pop Front'
    Font.Charset = RUSSIAN_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 5
    OnClick = btnPopFrontClick
  end
  object lbQueue: TListBox
    Left = 48
    Top = 440
    Width = 475
    Height = 113
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI'
    Font.Style = []
    ItemHeight = 25
    ParentFont = False
    TabOrder = 6
  end
  object memoLog: TMemo
    Left = 48
    Top = 616
    Width = 475
    Height = 153
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -18
    Font.Name = 'Segoe UI'
    Font.Style = []
    Lines.Strings = (
      'memoLog')
    ParentFont = False
    ReadOnly = True
    TabOrder = 7
  end
end
