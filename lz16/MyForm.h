#pragma once

namespace lz16 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	protected:
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label1;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(131, 55);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 20);
			this->textBox1->TabIndex = 0;
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->Location = System::Drawing::Point(80, 100);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(204, 147);
			this->listBox1->TabIndex = 1;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::YellowGreen;
			this->button1->Location = System::Drawing::Point(314, 100);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(117, 37);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Додати елементи";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::YellowGreen;
			this->button2->Location = System::Drawing::Point(314, 143);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(117, 32);
			this->button2->TabIndex = 3;
			this->button2->Text = L"Видалити елемент";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::YellowGreen;
			this->button3->Location = System::Drawing::Point(314, 193);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(117, 24);
			this->button3->TabIndex = 4;
			this->button3->Text = L"Обчислити";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::PaleGreen;
			this->label1->Location = System::Drawing::Point(248, 55);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(235, 13);
			this->label1->TabIndex = 5;
			this->label1->Text = L"Введеіть число розміру черги (ціле число > 0)";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::GreenYellow;
			this->ClientSize = System::Drawing::Size(612, 342);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->textBox1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		System::Collections::Generic::Queue<int> myQueue1; 
		Random^ rnd = gcnew Random();                      

		void ShowQueue()
		{
			listBox1->Items->Clear();                    
			for each (int value in myQueue1)             
			{
				listBox1->Items->Add(value.ToString());   
			}
			if (myQueue1.Count == 0)                       
				listBox1->Items->Add("Черга порожня");
		}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int size;
		if (!Int32::TryParse(textBox1->Text, size) || size <= 0)
		{
			MessageBox::Show("Введіть коректний розмір черги (ціле число > 0)");
			return;
		}
		if (myQueue1.Count >= size)                    
		{
			MessageBox::Show("Досягнуто ліміт чисел");
			return;
		}
		while (myQueue1.Count < size)                  
		{
			int randomValue = rnd->Next(0, 100);       
			myQueue1.Enqueue(randomValue);             
		}
		ShowQueue();                                   
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myQueue1.Count > 0)                        
	{
		int removed = myQueue1.Dequeue();          
		ShowQueue();                               
		MessageBox::Show("Видалено елемент: " + removed.ToString());
	}
	else
	{
		ShowQueue();                               
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myQueue1.Count == 0)                       
	{
		MessageBox::Show("Черга порожня, спочатку додайте елементи");
		return;
	}
	int max = myQueue1.Peek();                     
	for each (int value in myQueue1)               
	{
		if (value > max)                         
			max = value;                           
	}
	MessageBox::Show("Найбільший елемент черги: " + max.ToString());
}
};
}
