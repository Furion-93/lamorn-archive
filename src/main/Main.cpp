// Where the program starts: sets up memory, graphics and the application, runs it and takes all down again.
#include "main/App.h"

namespace nn::os {
int GetHostArgc();
char** GetHostArgv();
}  // namespace nn::os

// 0x710097C5D0
extern "C" void nnMain() {
    int argc = nn::os::GetHostArgc();
    char** argv = nn::os::GetHostArgv();
    PreInit(1);
    InitMemory();
    GraphicsMemory gfxMem;
    InitGraphicsMemory(&gfxMem);
    ParseArguments(argc, argv);
    App app;
    StartupToken token;
    InitMemoryDebug(&token, argc, argv, GetBuiltinAllocator());
    InitWorkDir(argc, argv);
    InitGraphics(&gfxMem, nullptr);
    MainContext ctx;
    ConstructMainContext(&ctx, &app, &token);
    RunMain(&ctx, argc, argv);
    FinalizeGraphics();
    ReleaseStartupRef();
    PostRun();
    DestroyMainContext(&ctx);
    app.Shutdown();
    ShutdownAllocator(&token);
}
