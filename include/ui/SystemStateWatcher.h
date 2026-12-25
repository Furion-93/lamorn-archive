#pragma once
// CSystemStateWatcher (component type 0xea6d58e8); see src/ui/SystemStateWatcher.cpp.
#include "ui/Component.h"

struct DisplayConfig {
    s32 mMode;  // 0x00, 1 is treated like 0
};
extern DisplayConfig* gDisplayConfig;  // 0x7101874D50

struct App {
    u8 _00[8];
    u8 mPlatform;  // 0x08
};
extern App* gApp;  // 0x7101874D58

extern u8 gSystemByte;  // 0x7101850CB6

// state hashes, kept as constants in .rodata
extern const u32 kPlatformState0 __asm__("g_71013BECF8");
extern const u32 kPlatformState1 __asm__("g_71013BEF4C");
extern const u32 kSystemByteState0 __asm__("g_71013BE6D4");
extern const u32 kSystemByteState1 __asm__("g_71013BE56C");
extern const u32 kSystemByteState2 __asm__("g_71013BE5CC");
extern const u32 kSystemByteState3 __asm__("g_71013BED54");

s32 GetDisplayMode(const DisplayConfig* cfg);  // 0x71007BFE18
static inline s32 CurrentDisplayMode() {
    s32 mode = gDisplayConfig->mMode;
    return mode == 1 ? 0 : mode;
}

struct WatcherProps {
    u8 _00[0x1C];
    u32 mSelection;  // 0x1C
    u8 _20[0x24];
    u8 mEnabled;     // 0x44
};

class CSystemStateWatcher : public CEntityComponent {
public:
    void Activate(StateContext* ctx);               // 0x71008DAFD8
    __attribute__((noinline)) void SendPlatformState(StateContext* ctx);  // 0x71008DB094
    void SendSystemByteState(StateContext* ctx);    // 0x71007BFD40
    void SendGraphicsModeState(StateContext* ctx);  // 0x71007BFD68
    __attribute__((noinline)) void FireSelection(StateContext* ctx);  // 0x71008DB0EC

    u8 _28[8];
    WatcherProps* mProps;  // 0x30
    u8 _38[0x48];
    u8 mPlatform;          // 0x80
    s8 mSystemByte;        // 0x81
    u8 _82[2];
    s32 mGraphicsMode;     // 0x84
};

