// Game info block in the static arena, written at the end of RegisterDefaultModule. Names are
// guesses.
#include "types.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

extern "C" void* memset(void* dst, int value, size_t size);

void* StaticAlloc(size_t size);  // 0x710097CDD0, src/main/AppServices.cpp

struct GameInfo {
    GameInfo() {
        memset(mName, 0, sizeof(GameInfo) - 8);
        mMagic = 0x454D4147;  // "GAME"
    }

    u64 mMagic;        // 0x00
    char mName[0x18];  // 0x08
    u8 unk20[0x308];
};
SIZE_ASSERT(GameInfo, 0x328);

extern GameInfo* gGameInfo;  // 0x710187C9A0
extern const char* gGameName;  // 0x7101874D60

int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270
bool IsValidGameName(const char* name) __asm__("Fn_710097E1CC");  // jump thunk, src/auto

void InitGameInfo();  // 0x710097E130

// 0x710097E130
void InitGameInfo() {
    GameInfo* info = static_cast<GameInfo*>(StaticAlloc(sizeof(GameInfo)));
    gGameInfo = info;
    if (!info)
        return;
    gGameInfo = new (info) GameInfo();
    FormatString(info->mName, sizeof(info->mName), "%s", IsValidGameName(gGameName) ? gGameName : "???");
}

// 0x18 bytes, written by RegisterGameModule
struct GameModuleInfo {
    GameModuleInfo() {
        mUnk08 = 0;
        mUnk10 = 0;
        mMagic = 0x34504D47;  // "GMP4"
    }

    u64 mMagic;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};
extern GameModuleInfo* gGameModuleInfo;  // 0x71019D3D80

void InitGameModuleInfo();  // 0x710097F580

// 0x710097F580
void InitGameModuleInfo() {
    GameModuleInfo* info = static_cast<GameModuleInfo*>(StaticAlloc(sizeof(GameModuleInfo)));
    gGameModuleInfo = info;
    if (!info)
        return;
    gGameModuleInfo = new (info) GameModuleInfo();
}
