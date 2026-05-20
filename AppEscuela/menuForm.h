#pragma once
#include "estudianteForm.h"
#include "matriculaForm.h"
namespace Diseño_escuela {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for menuForm
	/// </summary>
	public ref class menuForm : public System::Windows::Forms::Form
	{
	public:
		menuForm(void)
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
		~menuForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ estudianteToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ matrículaToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ salirToolStripMenuItem;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menuForm::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->estudianteToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->matrículaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->salirToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(18, 18);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->estudianteToolStripMenuItem,
					this->matrículaToolStripMenuItem, this->salirToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1073, 26);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// estudianteToolStripMenuItem
			// 
			this->estudianteToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"estudianteToolStripMenuItem.Image")));
			this->estudianteToolStripMenuItem->Name = L"estudianteToolStripMenuItem";
			this->estudianteToolStripMenuItem->Size = System::Drawing::Size(92, 22);
			this->estudianteToolStripMenuItem->Text = L"Estudiante";
			this->estudianteToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::estudianteToolStripMenuItem_Click);
			// 
			// matrículaToolStripMenuItem
			// 
			this->matrículaToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"matrículaToolStripMenuItem.Image")));
			this->matrículaToolStripMenuItem->Name = L"matrículaToolStripMenuItem";
			this->matrículaToolStripMenuItem->Size = System::Drawing::Size(87, 22);
			this->matrículaToolStripMenuItem->Text = L"Matrícula";
			this->matrículaToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::matrículaToolStripMenuItem_Click);
			// 
			// salirToolStripMenuItem
			// 
			this->salirToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"salirToolStripMenuItem.Image")));
			this->salirToolStripMenuItem->Name = L"salirToolStripMenuItem";
			this->salirToolStripMenuItem->Size = System::Drawing::Size(59, 22);
			this->salirToolStripMenuItem->Text = L"Salir";
			this->salirToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::salirToolStripMenuItem_Click);
			// 
			// menuForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1073, 569);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"menuForm";
			this->Text = L"menuForm";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void estudianteToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		estudianteForm^ estudianteF = gcnew estudianteForm();
		estudianteF->MdiParent = this;
		estudianteF->Show();
	}
	private: System::Void
		estudiantesToolStripMenuItem_Click(System::Object^
			sender, System::EventArgs^ e) {

		estudianteForm^ estudianteF = gcnew
			estudianteForm();
		estudianteF->MdiParent = this;
		estudianteF->Show();

	}
private: System::Void matrículaToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	matriculaForm^ matriculaF = gcnew matriculaForm();
	matriculaF->MdiParent = this;
	matriculaF->Show();
}
private: System::Void salirToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
