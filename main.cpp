#include "src/JapaneseUtility.h"

using namespace std;

int main(int argc, char* argv[])
{
	QApplication app(argc, argv);
	
	QWidget window;

	JapaneseUtility utility = JapaneseUtility();

	return app.exec();
}
