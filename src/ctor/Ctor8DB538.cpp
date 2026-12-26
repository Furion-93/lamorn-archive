// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710009B0B8(void*, void*, u64) __asm__("Fn_710009B0B8");
void Fn_71006A22B8(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_71006A22B8");
u32 Fn_71008DB644(void*, void*) __asm__("Fn_71008DB644");
u32 GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct Obj8DB538 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x11B];
    u8 mUnk13F;  // 0x13F
    u8 mPad140[0x18];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
};

u32 Init8DB538(Obj8DB538* self, u8* a1);

// 0x71008DB538
u32 Init8DB538(Obj8DB538* self, u8* a1) {
    u32 r0 = GetEntityParamId8217B0((u64)self->mUnk158, (u8*)a1 + 0x38);
    u32 r1 = Fn_71008DB644(self, a1);
    u64 v1 = self->mUnk08;
    self->mUnk160 = r1;
    u32 v4 = At<u8>(v1, 0x60);
    Fn_71006A22B8((u8*)self + 0x18, a1, (u64)r0, (u64)r1, (u64)v4, At<f32>(v1, 0x34), At<f32>(v1, 0x38));
    u32 v6 = At<u8>(self->mUnk08, 0x61);
    u32 m7;
    if (v6 != 0) {
        m7 = 0;  // cold
    } else {
        u64 t2 = (u64)((u8*)((u64)a1 + (((u64)self->mUnk158 & 0x1FFFFull) << 4))) + 0x570160ull;
        u64 v8 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v8, 0x10))(v8);
        m7 = At<u8>(At<u64>(v8, 0x30), 0x65) == 0;
    }
    self->mUnk13F = (u8)m7;
    u32 v13 = self->mUnk20;
    if ((u32)(v13 + 1) != 0) {
        u64 t6 = (u64)((u8*)((u64)a1 + (((u64)self->mUnk158 & 0x1FFFFull) << 4))) + 0x570160ull;  // cold
        u64 v15 = At<u64>(t6, 0);  // cold
        ((void (*)(u64))VtableEntry(v15, 0x10))(v15);  // cold
        Fn_710009B0B8((u8*)self + 0x18, a1, At<u64>(At<u64>(v15, 0x20), 0x38));  // cold
    }
    return 1;
}
