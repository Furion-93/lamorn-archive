// The settings an object uses: the second source (+0x38) when it is set and holds any, else the first
// (+0x30); with neither, a freshly reset settings block on the stack (its buffer released again) whose
// address is returned anyway, as in the original. Names are guesses.
#include "util/DefaultId20.h"

void Free(void* ptr);  // 0x7100002A38
void ZeroBytes(void* dst, int value, size_t size) __asm__("memset");

struct SharedBuf {
    u64 unk00;
    s32 mRefCount;  // 0x08
};

struct Settings {
    u64 mUnk00;         // 0x00
    u64 mUnk08;         // 0x08
    const char* mName;  // 0x10
    SharedBuf* mBuf;    // 0x18
    u64 mUnk20;         // 0x20
    u32 mId;            // 0x28
    DefaultId20 mIdA;   // 0x2C
    DefaultId20 mIdB;   // 0x40
    f32 mFactorA;       // 0x54
    f32 mFactorB;       // 0x58
    DefaultId20 mIdC;   // 0x5C
    u16 mFlags;         // 0x70
};

void InitSettings(Settings* s) __asm__("_Z19InitSettings124F830P15Settings124F830");  // 0x710124F830

struct SourceA {
    u8 unk00[0x38];
    s32 mCount;    // 0x38
    u8 unk3C[4];
    void* mItems;  // 0x40
};

struct SourceB {
    u8 unk00[0x28];
    s32 mCount;        // 0x28
    u8 unk2C[4];
    Settings* mItems;  // 0x30
};

struct SettingsView {
    void* mA;
    Settings* mB;
};

struct Obj555CFC {
    u8 unk00[0x30];
    SourceA* mSourceA;  // 0x30
    SourceB* mSourceB;  // 0x38

    SettingsView View() __asm__("_ZN9Obj555CFC4ViewEv");  // 0x7100555CFC
};

// 0x7100555CFC
SettingsView Obj555CFC::View() {  // hot
    if (SourceB* b = mSourceB) {
        if (b->mCount >= 1)
            return {nullptr, b->mItems};
    } else if (SourceA* a = mSourceA) {
        if (a->mCount >= 1)
            return {a->mItems, nullptr};
    }
    Settings s;
    ZeroBytes(&s, 0, sizeof(s));
    InitSettings(&s);
    if (s.mBuf != nullptr) {  // cold
        if (__atomic_sub_fetch(&s.mBuf->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(s.mBuf);  // cold
    }
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wreturn-stack-address"
    return {nullptr, &s};
#pragma clang diagnostic pop
}
