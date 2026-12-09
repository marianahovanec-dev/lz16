## Виконала студентка Хованець Мар'яна 
<img width="710" height="42" alt="image" src="https://github.com/user-attachments/assets/81393c93-3d29-46b8-b139-03489248591b" />

# Коди програми
## Оголошення черги
```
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
```
## Код для кнопки «Додати елементи»
```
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
```
## Код для кнопки «Видалити елемент»
```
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
```
## Код для кнопки «Обчислити»
```private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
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
```
<img width="1912" height="1006" alt="image" src="https://github.com/user-attachments/assets/47dd04d8-348c-40e6-bd4b-51eb39306cc7" />

<img width="1907" height="1005" alt="image" src="https://github.com/user-attachments/assets/92b98f78-81f8-40b5-89ef-791263a7a7ec" />

<img width="1892" height="1010" alt="image" src="https://github.com/user-attachments/assets/ee11b2bd-551a-43d7-864e-a1fd55a6bf10" />

# Висновок:
У програмі на C++/CLI (Windows Forms) реалізовано роботу з чергою цілих чисел Queue<int> (додавання випадкових чисел через Enqueue, вилучення першого елемента через Dequeue, відображення в listBox1 та пошук найбільшого елемента через Peek і перебір) із базовою перевіркою коректності введення та стану черги.
