// build-flags: -fno-builtin-memset
// Constructor of a camera behaviour (id 0x46): four empty shared pointers, its state machines and
// filters, then the limits and blend parameters from the settings object (a1) scaled by
// kScaleA612E0. Names are guesses.
#include "util/Opaque.h"
#include "util/SharedPtr.h"

extern "C" void* memset(void* dst, int c, size_t n);

struct IdHandle;
void InitIdHandle(IdHandle* self, u32 id);  // 0x71005401E8

extern u8 vt_7101821EA8[] __asm__("vt_7101821EA8");                   // 0x7101821EA8
extern u8 vt_7101821E50[] __asm__("vt_7101821E50");                   // 0x7101821E50
extern ENGINE_API RefCounted gNullA612E0 __asm__("g_7101825338");               // 0x7101825338, gNullResource
extern const u8 kAxisA612E0[12] __asm__("g_71013BFD50");             // 0x71013BFD50
extern const f32 kFilterA612E0 __asm__("g_71013BEC88");              // 0x71013BEC88
extern const f32 kScaleA612E0 __asm__("g_71013BEF24");               // 0x71013BEF24

void InitBlendA612E0(u8* self) __asm__("Fn_71006FED28");                                   // 0x71006FED28
void InitTrackA612E0(u8* self, u64 mode) __asm__("_Z10Init6FEDE0P9Obj6FEDE0m");            // 0x71006FEDE0
void CtorStateA612E0(u8* self) __asm__("_ZN11State6FED40C1Ev");                            // 0x71006FED40
void CtorFilterA612E0(u8* self, s32 a, s32 mode, s32 b, f32 c) __asm__("_ZN12Filter6FEEC4C2Eiiif");  // 0x71006FEEC4
void CtorOwnerA612E0(u8* self) __asm__("_ZN9Obj6FED60C2Ev");                               // 0x71006FED60
void SetRangeA612E0(u8* state, u32 a, u32 b, const f32* lo, const f32* hi) __asm__("Fn_7100650778");  // 0x7100650778
void SetParamsA612E0(u8* self, f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 b0, f32 b1, f32 b2, const u32* id,
                     f32 b3, f32 c) __asm__("_ZN12Params6507AC3SetEffffffffPKjff");  // 0x71006507AC

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

[[gnu::always_inline]] static inline void EmptyRefA612E0(u8* self, u32 off, RefCounted* null) {
    At<void*>(self, off) = nullptr;
    At<RefCounted*>(self, off + 8) = null;
    s32* count = &null->mRefCount;
    __asm__ volatile("" : "+r"(count));
    __atomic_add_fetch(count, 1, __ATOMIC_SEQ_CST);
}

void CtorA612E0(u8* self, u8* settings) __asm__("fn_7100A612E0");

// M: the original stores the settings pointer before it forms the null owner address, the last
// count address goes to another register and the products have their operands swapped.
// 0x7100A612E0
void CtorA612E0(u8* self, u8* settings) {
    InitIdHandle((IdHandle*)self, 0x46);
    At<u8*>(self, 0) = vt_7101821EA8;
    At<u8*>(self, 0x10) = settings;
    RefCounted* null = &gNullA612E0;
    EmptyRefA612E0(self, 0x18, null);
    EmptyRefA612E0(self, 0x28, null);
    EmptyRefA612E0(self, 0x38, null);
    EmptyRefA612E0(self, 0x48, null);
    At<u8>(self, 0x68) = 0;
    At<u8>(self, 0x58) = 1;
    At<u8>(self, 0x84) = 0;
    At<u32>(self, 0x88) = 0;
    At<u64>(self, 0x6C) = 0;
    At<u64>(self, 0x74) = 0;
    At<u8>(self, 0x7C) = 0;
    InitBlendA612E0(self + 0x8C);
    At<u32>(self, 0xB8) = 0;
    At<u64>(self, 0xB0) = 0;
    __builtin_memcpy(self + 0xBC, kAxisA612E0, 12);
    InitTrackA612E0(self + 0xC8, 1);
    CtorStateA612E0(self + 0x2F8);
    At<u32>(self, 0x328) = 0;
    At<u8>(self, 0x330) = 0;
    memset(self + 0x338, 0, 0xC8);
    At<f32>(self, 0x338) = 1.0f;
    CtorFilterA612E0(self + 0x340, 0, 4, 0, kFilterA612E0);
    CtorOwnerA612E0(self + 0x400);
    At<u64>(self, 0x528) = 0;
    At<u64>(self, 0x520) = 0;
    At<u64>(self, 0x518) = 0;
    At<u64>(self, 0x510) = 0;
    At<u64>(self, 0x530) = 0;
    At<u64>(self, 0x538) = 0;
    At<u64>(self, 0x540) = 0;
    At<f32>(self, 0x52C) = 62.5f;
    u8* s = At<u8*>(self, 0x10);
    f32 scale = kScaleA612E0;
    f32 lo = scale * At<f32>(s, 0x2C4);
    f32 hi = scale * At<f32>(s, 0x2C8);
    SetRangeA612E0(self + 0x2F8, 0, 1, &lo, &hi);
    s = At<u8*>(self, 0x10);
    f32 id = scale * At<f32>(s, 0x2DC);
    SetParamsA612E0(self + 0x400, At<f32>(s, 0x2BC), At<f32>(s, 0x2C0), At<f32>(s, 0x1D8), At<f32>(s, 0x1DC),
                    At<f32>(s, 0x1E0), At<f32>(s, 0x2A8), At<f32>(s, 0x2AC), At<f32>(s, 0x2B0), (const u32*)&id,
                    At<f32>(s, 0x2B4), At<f32>(s, 0x2E0));
}

void Ctor9DC420(u8* self, u8* settings) __asm__("fn_71009DC420");  // 0x71009DC420

// The same kind of behaviour with id 0x41: no filter, a smaller state block and other settings fields.
// M (equiv --real with tools/synth/Ctor9DC420.py): 36 differing lines, the same store order and
// register choices as CtorA612E0 and the original pairs the stores at 0x45C/0x464.
// 0x71009DC420
void Ctor9DC420(u8* self, u8* settings) {
    InitIdHandle((IdHandle*)self, 0x41);
    At<u8*>(self, 0) = vt_7101821E50;
    At<u8*>(self, 0x10) = settings;
    RefCounted* null = &gNullA612E0;
    EmptyRefA612E0(self, 0x18, null);
    EmptyRefA612E0(self, 0x28, null);
    EmptyRefA612E0(self, 0x38, null);
    EmptyRefA612E0(self, 0x48, null);
    At<u8>(self, 0x68) = 0;
    At<u8>(self, 0x58) = 1;
    At<u8>(self, 0x84) = 0;
    At<u32>(self, 0x88) = 0;
    At<u64>(self, 0x6C) = 0;
    At<u64>(self, 0x74) = 0;
    At<u8>(self, 0x7C) = 0;
    InitBlendA612E0(self + 0x8C);
    At<u32>(self, 0xC0) = 0;
    At<u64>(self, 0xB0) = 0;
    At<u64>(self, 0xB8) = 0;
    __builtin_memcpy(self + 0xC4, kAxisA612E0, 12);
    InitTrackA612E0(self + 0xD0, 1);
    CtorStateA612E0(self + 0x300);
    At<u64>(self, 0x340) = 0;
    At<u64>(self, 0x338) = 0;
    At<u64>(self, 0x330) = 0;
    CtorOwnerA612E0(self + 0x348);
    At<u8>(self, 0x46C) = 0;
    At<u64>(self, 0x470) = 0;
    At<u32>(self, 0x45C) = 0;
    At<u32>(self, 0x460) = 0;
    At<u32>(self, 0x464) = 0;
    At<f32>(self, 0x468) = 0.785398185f;  // pi / 4
    At<u64>(self, 0x478) = 0;
    At<u64>(self, 0x480) = 0;
    At<f32>(self, 0x458) = -1.0f;
    u8* s = At<u8*>(self, 0x10);
    f32 scale = kScaleA612E0;
    f32 lo = At<f32>(s, 0x224) * scale;
    f32 hi = At<f32>(s, 0x228) * scale;
    SetRangeA612E0(self + 0x300, 0, 1, &lo, &hi);
    s = At<u8*>(self, 0x10);
    f32 id = At<f32>(s, 0x22C) * scale;
    SetParamsA612E0(self + 0x348, At<f32>(s, 0x21C), At<f32>(s, 0x220), At<f32>(s, 0x38), At<f32>(s, 0x3C),
                    At<f32>(s, 0x40), At<f32>(s, 0x208), At<f32>(s, 0x20C), At<f32>(s, 0x210), (const u32*)&id,
                    At<f32>(s, 0x214), At<f32>(s, 0x230));
}
