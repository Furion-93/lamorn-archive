// The settings an object uses: the second source (+0x38) when it is set and holds any, else the first
// (+0x30); with neither, a freshly reset settings block on the stack (its buffer released again) whose
// address is returned anyway, as in the original. Names are guesses.
#include "util/DefaultId20.h"

void Free(void* ptr);  // 0x7100002A38
void ZeroBytes555CFC(void* dst, int value, size_t size) __asm__("memset");

struct SharedBuf555CFC {
    u64 unk00;
    s32 mRefCount;  // 0x08
};

struct Settings124F830 {
    u64 mUnk00;              // 0x00
    u64 mUnk08;              // 0x08
    const char* mName;       // 0x10
    SharedBuf555CFC* mBuf;   // 0x18
    u64 mUnk20;              // 0x20
    u32 mId;                 // 0x28
    DefaultId20 mIdA;        // 0x2C
    DefaultId20 mIdB;        // 0x40
    f32 mFactorA;            // 0x54
    f32 mFactorB;            // 0x58
    DefaultId20 mIdC;        // 0x5C
    u16 mFlags;              // 0x70
};

void InitSettings124F830(Settings124F830* s);  // 0x710124F830

struct SourceA555CFC {
    u8 unk00[0x38];
    s32 mCount;    // 0x38
    u8 unk3C[4];
    void* mItems;  // 0x40
};

struct SourceB555CFC {
    u8 unk00[0x28];
    s32 mCount;                 // 0x28
    u8 unk2C[4];
    Settings124F830* mItems;    // 0x30
};

struct SettingsView555CFC {
    void* mA;
    Settings124F830* mB;
};

struct Obj555CFC {
    u8 unk00[0x30];
    SourceA555CFC* mSourceA;  // 0x30
    SourceB555CFC* mSourceB;  // 0x38

    SettingsView555CFC View();  // 0x7100555CFC
};

// 0x7100555CFC
SettingsView555CFC Obj555CFC::View() {  // hot
    if (SourceB555CFC* b = mSourceB) {
        if (b->mCount >= 1)
            return {nullptr, b->mItems};
    } else if (SourceA555CFC* a = mSourceA) {
        if (a->mCount >= 1)
            return {a->mItems, nullptr};
    }
    Settings124F830 s;
    ZeroBytes555CFC(&s, 0, sizeof(s));
    InitSettings124F830(&s);
    if (s.mBuf != nullptr) {  // cold
        if (__atomic_sub_fetch(&s.mBuf->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(s.mBuf);  // cold
    }
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wreturn-stack-address"
    return {nullptr, &s};
#pragma clang diagnostic pop
}
