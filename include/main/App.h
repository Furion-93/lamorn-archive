#pragma once
// Startup objects that live on nnMain's stack. All names are guesses, only the layouts come from the
// binary.
#include "types.h"

class Allocator;

// 0x18 bytes, vtable 0x7101772620 = { ~App (0x710097C720), deleting ~App (0x7100D33CB8) }
class App {
public:
    App();                    // 0x710097C81C
    virtual ~App();           // 0x710097C720
    void Shutdown();          // 0x710097C70C

    bool mIsConsole;          // 0x08 docked (nn::oe::OperationMode_Console)
    f32 mUnk0C;               // 0x0C
    bool mExitRequested;      // 0x10, set when the game is asked to quit
};
SIZE_ASSERT(App, 0x18);

// one-byte object nnMain passes to 0x710097EDD0 and 0x710097C76C
struct StartupToken {
    u8 unused;
};

// 0x10 bytes, built by 0x710097C6F8
struct MainContext {
    App* app;
    StartupToken* token;
};
SIZE_ASSERT(MainContext, 0x10);

struct GraphicsMemory {
    size_t size;
    void* memory;
};

// value + "has been set" flag; Set() says whether the value changed
template <typename T>
struct CachedValue {
    T value;
    bool valid;

    bool Set(T v) {
        if (valid && value == v)
            return false;
        value = v;
        valid = true;
        return true;
    }
};

// startup functions called from nnMain
void PreInit(int);                                                       // 0x710097C6B0
void InitMemory();                                                       // 0x710097C6C0
void InitGraphicsMemory(GraphicsMemory* mem);                            // 0x710097C740
void ParseArguments(int argc, char** argv);                              // 0x710097C6D0
Allocator* GetBuiltinAllocator();                                        // 0x710097C700
void InitMemoryDebug(StartupToken* token, int argc, char** argv, Allocator* allocator);  // 0x710097EDD0
void InitWorkDir(int argc, char** argv);                                 // 0x710097D820
void InitGraphics(GraphicsMemory* mem, void* user);                      // 0x710097C7B0
void ConstructMainContext(MainContext* ctx, App* app, StartupToken* token);  // 0x710097C6F8
int RunMain(MainContext* ctx, int argc, char** argv);                    // 0x710097CB78
void FinalizeGraphics();                                                 // 0x710097C6E0
void ReleaseStartupRef();                                                // 0x710097CCD0
void PostRun();                                                          // 0x710097C6F0
void DestroyMainContext(MainContext* ctx);                               // 0x710097C6F4
void ShutdownAllocator(StartupToken* token);                             // 0x710097C76C

// called from App::App
bool EnsureEarlyInit();                                                  // 0x710097C900
void UpdatePerformanceState(App* app);                                   // 0x710097CAB8
void InitTimeZone(void* zone);                                           // 0x710097C8E4
void SetStartupValue4(int v);                                            // 0x710097C8E8
void SetStartupValue8(int v);                                            // 0x710097C8F4
void FormatDeviceId(const u8* id);                                       // 0x710097CA1C
