#pragma once

namespace Diseño_escuela {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for estudianteForm
	/// </summary>
	public ref class estudianteForm : public System::Windows::Forms::Form
	{
	public:
		estudianteForm(void)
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
		~estudianteForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label_est;
	protected:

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
			this->label_est = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label_est
			// 
			this->label_est->AutoSize = true;
			this->label_est->Font = (gcnew System::Drawing::Font(L"Century Gothic", 18.33962F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label_est->Location = System::Drawing::Point(384, 44);
			this->label_est->Name = L"label_est";
			this->label_est->Size = System::Drawing::Size(281, 29);
			this->label_est->TabIndex = 0;
			this->label_est->Text = L"Datos de Estuadiantes";
			this->label_est->Click += gcnew System::EventHandler(this, &estudianteForm::label_est_Click);
			// 
			// estudianteForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1082, 590);
			this->Controls->Add(this->label_est);
			this->Name = L"estudianteForm";
			this->Text = L"estudianteForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label_est_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
