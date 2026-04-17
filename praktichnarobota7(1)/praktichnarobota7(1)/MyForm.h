#pragma once
#include <cmath>

namespace praktichnarobota71 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ groupBox1;


	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::TextBox^ tbX;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnCalc;

	private: System::Windows::Forms::GroupBox^ groupBox4;
	private: System::Windows::Forms::Label^ lblRslt;

	private: System::Windows::Forms::Label^ label3;
	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->btnCalc = (gcnew System::Windows::Forms::Button());
			this->groupBox4 = (gcnew System::Windows::Forms::GroupBox());
			this->lblRslt = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->tbX = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			this->groupBox4->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->btnCalc);
			this->groupBox1->Controls->Add(this->groupBox4);
			this->groupBox1->Controls->Add(this->groupBox2);
			this->groupBox1->Location = System::Drawing::Point(16, 14);
			this->groupBox1->Margin = System::Windows::Forms::Padding(4);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Padding = System::Windows::Forms::Padding(4);
			this->groupBox1->Size = System::Drawing::Size(218, 231);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Обчислення функції W";
			// 
			// btnCalc
			// 
			this->btnCalc->Location = System::Drawing::Point(7, 182);
			this->btnCalc->Name = L"btnCalc";
			this->btnCalc->Size = System::Drawing::Size(205, 30);
			this->btnCalc->TabIndex = 3;
			this->btnCalc->Text = L"Обчислити";
			this->btnCalc->UseVisualStyleBackColor = true;
			this->btnCalc->Click += gcnew System::EventHandler(this, &MyForm::btn_Calc);
			// 
			// groupBox4
			// 
			this->groupBox4->Controls->Add(this->lblRslt);
			this->groupBox4->Controls->Add(this->label3);
			this->groupBox4->Location = System::Drawing::Point(7, 90);
			this->groupBox4->Name = L"groupBox4";
			this->groupBox4->Size = System::Drawing::Size(204, 75);
			this->groupBox4->TabIndex = 2;
			this->groupBox4->TabStop = false;
			this->groupBox4->Text = L"Результати";
			// 
			// lblRslt
			// 
			this->lblRslt->AutoSize = true;
			this->lblRslt->Location = System::Drawing::Point(49, 37);
			this->lblRslt->Name = L"lblRslt";
			this->lblRslt->Size = System::Drawing::Size(0, 17);
			this->lblRslt->TabIndex = 1;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(6, 37);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(37, 17);
			this->label3->TabIndex = 0;
			this->label3->Text = L"W = ";
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->tbX);
			this->groupBox2->Controls->Add(this->label1);
			this->groupBox2->Location = System::Drawing::Point(6, 22);
			this->groupBox2->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Padding = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->groupBox2->Size = System::Drawing::Size(205, 63);
			this->groupBox2->TabIndex = 0;
			this->groupBox2->TabStop = false;
			// 
			// tbX
			// 
			this->tbX->Location = System::Drawing::Point(91, 22);
			this->tbX->Name = L"tbX";
			this->tbX->Size = System::Drawing::Size(100, 23);
			this->tbX->TabIndex = 1;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(5, 25);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(71, 17);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введіть x:";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(250, 259);
			this->Controls->Add(this->groupBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"MyForm";
			this->Text = L"Завдання №1. Варіант №2";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox4->ResumeLayout(false);
			this->groupBox4->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btn_Calc(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			if (tbX->Text == "")
			{
				MessageBox::Show("Введіть значення x");
				return;
			}
			double x = System::Double::Parse(tbX->Text);
			double y, Z, W;
			double pi = Math::PI;
			if (x < 0)
			{
				MessageBox::Show("X має бути >= 0");
				return;
			}
			y = 2 * std::sin(pi * x / 2.0) + std::cos(std::sqrt(x));
			if (y < 0)
			{
				Z = std::exp(y) + std::exp(-y);
			}
			else if (y >= 0 && y < 2)
			{
				Z = std::pow(y, 2) + std::sqrt(y);
			}
			else
			{
				Z = y + std::log(y);
			}

			W = std::pow(Z, 2) + 0.75 * Z - 0.25;
			lblRslt->Text = W.ToString("F4");
		}
		catch (System::FormatException^)
		{
			MessageBox::Show("Введіть число.");
		}
	}
};
}
