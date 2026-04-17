#pragma once

namespace praktichnarobota72 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Text::RegularExpressions;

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
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ tbL;
	private: System::Windows::Forms::TextBox^ tbP;


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ btnL;
	private: System::Windows::Forms::Button^ btnG;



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
			this->tbP = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->tbL = (gcnew System::Windows::Forms::TextBox());
			this->btnL = (gcnew System::Windows::Forms::Button());
			this->btnG = (gcnew System::Windows::Forms::Button());
			this->groupBox1->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->tbP);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Controls->Add(this->tbL);
			this->groupBox1->Location = System::Drawing::Point(12, 12);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(228, 152);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Авторизація";
			// 
			// tbP
			// 
			this->tbP->Location = System::Drawing::Point(9, 112);
			this->tbP->Name = L"tbP";
			this->tbP->Size = System::Drawing::Size(207, 23);
			this->tbP->TabIndex = 3;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(6, 92);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(61, 17);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Пароль:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(6, 32);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(46, 17);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Логін:";
			// 
			// tbL
			// 
			this->tbL->Location = System::Drawing::Point(9, 52);
			this->tbL->Name = L"tbL";
			this->tbL->Size = System::Drawing::Size(207, 23);
			this->tbL->TabIndex = 0;
			// 
			// btnL
			// 
			this->btnL->Location = System::Drawing::Point(12, 170);
			this->btnL->Name = L"btnL";
			this->btnL->Size = System::Drawing::Size(228, 33);
			this->btnL->TabIndex = 1;
			this->btnL->Text = L"Увійти";
			this->btnL->UseVisualStyleBackColor = true;
			this->btnL->Click += gcnew System::EventHandler(this, &MyForm::btnL_Click);
			// 
			// btnG
			// 
			this->btnG->Location = System::Drawing::Point(12, 209);
			this->btnG->Name = L"btnG";
			this->btnG->Size = System::Drawing::Size(228, 33);
			this->btnG->TabIndex = 2;
			this->btnG->Text = L"Знегерувати пароль";
			this->btnG->UseVisualStyleBackColor = true;
			this->btnG->Click += gcnew System::EventHandler(this, &MyForm::btnG_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(252, 257);
			this->Controls->Add(this->btnG);
			this->Controls->Add(this->btnL);
			this->Controls->Add(this->groupBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"MyForm";
			this->Text = L"Завдання №2, Варіант №2.";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private:
		void vldtlogin(String^ login)
		{
			if (login->Length < 8)
				throw gcnew Exception("Логін має бути >= 8 символів");
			if (!Regex::IsMatch(login, "[A-Z]"))
				throw gcnew Exception("Потрібна велика літера");
			if (!Regex::IsMatch(login, "[0-9]"))
				throw gcnew Exception("Потрібна цифра");
			if (!Regex::IsMatch(login, "[^a-zA-Z0-9]"))
				throw gcnew Exception("Потрібен спецсимвол");
			if (!Regex::IsMatch(login, "^[a-zA-Z0-9!@#$%^&*()_+=-]+$"))
				throw gcnew Exception("Тільки англійські символи");
		}

		void vldtpassword(String^ pass)
		{
			if (pass->Length < 8)
				throw gcnew Exception("Пароль >= 8 символів");
			if (!Regex::IsMatch(pass, "[A-Z]"))
				throw gcnew Exception("Немає великої літери");
			if (!Regex::IsMatch(pass, "[a-z]"))
				throw gcnew Exception("Немає малої літери");
			if (!Regex::IsMatch(pass, "[0-9]"))
				throw gcnew Exception("Немає цифри");
			if (!Regex::IsMatch(pass, "[^a-zA-Z0-9]"))
				throw gcnew Exception("Немає спецсимволу");
		}

		String^ gnrtpassword()
		{
			String^ u = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
			String^ l = "abcdefghijklmnopqrstuvwxyz";
			String^ d = "0123456789";
			String^ s = "!@#$%^&*";

			String^ all = u + l + d + s;
			Random^ rand = gcnew Random();

			String^ result = "";
			result += u[rand->Next(u->Length)];
			result += l[rand->Next(l->Length)];
			result += d[rand->Next(d->Length)];
			result += s[rand->Next(s->Length)];

			for (int i = 4; i < 10; i++)
			{
				result += all[rand->Next(all->Length)];
			}
			return result;
		}

	private: System::Void btnL_Click(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			vldtlogin(tbL->Text);
			vldtpassword(tbP->Text);
			MessageBox::Show("Авторизація успішна!", "OK");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(ex->Message, "Помилка");
		}
	}
	private: System::Void btnG_Click(System::Object^ sender, System::EventArgs^ e) {
		tbP->Text = gnrtpassword();
	}
};
}
