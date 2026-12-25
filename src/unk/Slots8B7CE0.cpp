// A table of 0x80 slots (0x160 bytes each) set to their empty state; called by Fn_71008B7A34. Names
// are guesses.
#include "types.h"
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct Range8B7CE0 {
    u32 mMin;
    s32 mMax;
};
constexpr Range8B7CE0 kRange8B7CE0 = {0, -1};

struct Scale8B7CE0 {
    u32 mUnk00;
    f32 mScale;
};
constexpr Scale8B7CE0 kScale8B7CE0 = {0, 1.0f};

struct Vec2_8B7CE0 {
    f32 x, y;
};
constexpr Vec2_8B7CE0 kOne8B7CE0 = {1.0f, 1.0f};

struct Entry8B7CE0 {
    u8 mFlag = 0;
    s32 mIndex = -1;
    Scale8B7CE0 mScale = kScale8B7CE0;
};

struct Slot8B7CE0 {
    s32 mId = -1;                                     // 0x000
    u8 _004[0x10];
    u8 mInline[0x1C];                                 // 0x014
    u64 mUnk030 = 0;                                  // 0x030
    u64 mUnk038 = 0;                                  // 0x038
    u8* mBegin = mInline;                             // 0x040
    u8 _048[8];
    TRef<RefCounted> mRefA{&gEmptyKeyedObject};       // 0x050
    u32 mUnk058 = 0;                                  // 0x058
    u8 mUnk05C = 0;                                   // 0x05C
    u32 mUnk060 = 0;                                  // 0x060
    u8 _064[4];
    u8 mInline2[0x30];                                // 0x068
    u64 mUnk098 = 0;                                  // 0x098
    u64 mUnk0A0 = 0;                                  // 0x0A0
    u8* mBegin2 = mInline2;                           // 0x0A8
    u64 mUnk0B0 = 0;                                  // 0x0B0
    u64 mUnk0B8 = 0;                                  // 0x0B8
    u64 mUnk0C0 = 0;                                  // 0x0C0
    u64 mUnk0C8 = 0;                                  // 0x0C8
    u64 mUnk0D0 = 0;                                  // 0x0D0
    Range8B7CE0 mRange = kRange8B7CE0;                               // 0x0D8
    Scale8B7CE0 mScale = kScale8B7CE0;                               // 0x0E0
    Entry8B7CE0 mEntries[3];                          // 0x0E8
    u8 mUnk118 = 0;                                   // 0x118
    Vec2_8B7CE0 mScaleXY = kOne8B7CE0;
    f32 mScaleZ = 1.0f;              // 0x11C
    u8 mUnk128 = 0;                                   // 0x128
    s32 mUnk12C = -1;                                 // 0x12C
    u64 mUnk130 = 0;                                  // 0x130
    Range8B7CE0 mRange2 = kRange8B7CE0;                              // 0x138
    u64 mUnk140 = 0;                                  // 0x140
    u32 mUnk148 = 0;                                  // 0x148
    u8 _14C[4];
    u64 mUnk150 = 0;                                  // 0x150
    TRef<RefCounted> mRefB{&gEmptyKeyedObject};       // 0x158
};
static_assert(sizeof(Slot8B7CE0) == 0x160);

void InitSlots8B7CE0(Slot8B7CE0* slots) __asm__("Fn_71008B7CE0");
// 0x71008B7CE0
void InitSlots8B7CE0(Slot8B7CE0* slots) {
    Slot8B7CE0* p = slots;
    for (u64 i = 0; i < 0x80; i++, p++) new (p) Slot8B7CE0();
}
