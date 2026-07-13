#include "Application.h"

int main()
{
    Application app;

    if (!app.Initialize())
        return -1;

    if (!app.Run())
        return -1;

    app.Shutdown();

    return 0;
}
