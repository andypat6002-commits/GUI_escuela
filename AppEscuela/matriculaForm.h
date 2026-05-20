#pragma once

namespace AppEscuela {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for matriculaForm
	/// </summary>
	public ref class matriculaForm : public System::Windows::Forms::Form
	{
	public:
		matriculaForm(void)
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
		~matriculaForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label_mtc;
	protected:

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
			this->label_mtc = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label_mtc
			// 
			this->label_mtc->AutoSize = true;
			this->label_mtc->Font = (gcnew System::Drawing::Font(L"Century Gothic", 18.33962F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label_mtc->Location = System::Drawing::Point(368, 59);
			this->label_mtc->Name = L"label_mtc";
			this->label_mtc->Size = System::Drawing::Size(332, 32);
			this->label_mtc->TabIndex = 0;
			this->label_mtc->Text = L"Matricula de Estudiantes";
			// 
			// matriculaForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1077, 586);
			this->Controls->Add(this->label_mtc);
			this->Name = L"matriculaForm";
			this->Text = L"matriculaForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}
