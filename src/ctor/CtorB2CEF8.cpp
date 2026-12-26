// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_710181C4B0[] __asm__("g_710181C4B0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjB2CEF8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x80];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x10];
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

void Fn_7100B2CEF8(ObjB2CEF8* self) __asm__("Fn_7100B2CEF8");

// 0x7100B2CEF8
void Fn_7100B2CEF8(ObjB2CEF8* self) {
    self->mVtable = Vtable_710181C4B0;
    InitIdRefs50D52C((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    At<Copy4<20>>(self, 0x88) = At<Copy4<20>>(r1, 0);
    u64 r2 = GetNoRef();
    u32 v3 = At<u32>(r2, 0x10);
    u64 v5 = At<u64>(r2, 0x8);
    At<u64>(self, 0x9C) = At<u64>(r2, 0);
    At<f32>(self, 0xB0) = 44.0f;
    At<f32>(self, 0xB4) = 60.0f;
    At<f32>(self, 0xB8) = 30.0f;
    At<f32>(self, 0xBC) = 40.0f;
    At<f32>(self, 0xC0) = 35.0f;
    At<f32>(self, 0xC4) = 10.0f;
    At<f32>(self, 0xC8) = 40.0f;
    At<f32>(self, 0xCC) = 15.0f;
    At<f32>(self, 0xD0) = 0.2f;
    At<f32>(self, 0xD4) = 0.1f;
    At<f32>(self, 0xD8) = 0.6f;
    At<f32>(self, 0xDC) = 0.6f;
    At<f32>(self, 0xE0) = 12.0f;
    At<f32>(self, 0xE4) = 40.0f;
    At<f32>(self, 0xE8) = 5.0f;
    At<f32>(self, 0xEC) = 20.0f;
    At<f32>(self, 0xF0) = 25.0f;
    At<f32>(self, 0xF4) = 60.0f;
    At<f32>(self, 0xF8) = 5.0f;
    At<f32>(self, 0xFC) = 60.0f;
    At<u64>(self, 0xA4) = v5;
    self->mUnkAC = v3;
    At<f32>(self, 0x100) = 5.0f;
}
