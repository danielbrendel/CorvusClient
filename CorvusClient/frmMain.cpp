#include "frmMain.h"

#pragma comment(lib, "user32.lib")

using namespace CorvusClient;

[STAThreadAttribute]
int main(array<System::String^>^ args)
{
	//Enable visual effect styles
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	//Create and run main window
	Application::Run(gcnew frmMain());

	return 0;
}
