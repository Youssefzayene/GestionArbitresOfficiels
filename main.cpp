#include <QApplication>
#include "gestionarbitresofficiels_window.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    // Create and show the main window
    GestionArbitresOfficielsWindow mainWindow;
    mainWindow.show();

    // Start the application event loop
    return app.exec();
}

