// Registers the modules of the game and runs the main loop until it ends.
#include "main/MainLoop.h"
#include "util/String.h"

using Handler = void (*)();


// not decompiled yet, names made up
void InitDyingMessage();                         // 0x710097CCC0
void InitMemoryCheck();                          // 0x710097CD60
void InitAppServices(App* app);                  // 0x710097D6B0
void AddStartupRef(const String& workDir, const String& config);  // 0x710097CD20
Handler InstallDefaultHandler();                 // 0x710097CC8C
void RegisterDefaultModule();                    // 0x710097DCF0, module 'DFLT': 13 callbacks, then InitGameInfo
void RegisterGameModule();                       // 0x710097F260, module 'MPR4' plus the game's config
Handler GetDefaultCallback();                    // 0x710097CCA0
void SetDefaultCallback(Handler fn);             // 0x710097CCB0
void PostLoopA();                                // 0x710097CC70
void PostLoopB();                                // 0x710097CC80
Handler RemoveHandler();                         // 0x710097CC84

// 0x710097CB78
int RunMain(MainContext* ctx, int, char**) {
    InitDyingMessage();
    InitMemoryCheck();
    InitAppServices(ctx->app);
    AddStartupRef("", "");
    InstallDefaultHandler();
    RegisterDefaultModule();
    RegisterGameModule();
    SetDefaultCallback(GetDefaultCallback());
    {
        MainLoop loop(ctx->app);
        loop.Run();
    }
    PostLoopA();
    PostLoopB();
    RemoveHandler();
    ReleaseStartupRef();
    return 0;
}
