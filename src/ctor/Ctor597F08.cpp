// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

void MoveTo(u64, void*, void*) __asm__("Fn_7100089E38");
void SetChannel(u64, u64, f32) __asm__("Fn_7100503840");
Floats2f Fn_7100598040(void*, void*) __asm__("Fn_7100598040");
f32 Fn_71006336F8(void*, void*, u64) __asm__("Fn_71006336F8");
Floats3f SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");

struct Obj597F08 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x94];
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x788];
    f32 mUnk84C;  // 0x84C
    u8 mPad850[0x8];
    u32 mUnk858;  // 0x858
    u32 mUnk85C;  // 0x85C
};

void Fn_7100597F08(Obj597F08* self, u8* a1, u64 a2) __asm__("Fn_7100597F08");

// 0x7100597F08
void Fn_7100597F08(Obj597F08* self, u8* a1, u64 a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v1 = At<u64>(self->mUnk20, 0x38);
    f32 r0 = Fn_71006336F8(self, a1, a2);
    Floats3f r1 = SafeNormalizedXZ2181AC((u8*)self + 0x534);
    f32 v2 = self->mUnk84C;
    f32 t0 = r0 * r1.f0;
    f32 t1 = r0 * r1.f1;
    f32 t2 = r0 * r1.f2;
    u64 t3 = (u64)self->mUnkC0 & 0x1FFFFull;
    f32 t4 = v2 * t0;
    f32 t5 = v2 * t1;
    f32 t6 = v2 * t2;
    f32 v4 = At<f32>(v1, 0x3C);
    f32 v5 = At<f32>(v1, 0x40);
    f32 t8 = v4 + t4;
    f32 v6 = At<f32>(v1, 0x44);
    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v7 = At<u64>(t9, 0);
    f32 t10 = v5 + t5;
    u64 v8 = At<u64>(v7, 0);
    f32 t11 = v6 + t6;
    At<f32>(loc14, 0) = t8;
    At<f32>(loc14, 0x4) = t10;
    u64 v9 = At<u64>(v8, 0x10);
    At<f32>(loc14, 0x8) = t11;
    ((void (*)(u64, f32, f32, f32, f32, f32))v9)(v7, t8, t10, t11, v6, v5);
    MoveTo(v7, a1, loc14);
    Floats3f r4 = SafeNormalizedXZ2181AC((u8*)self + 0x534);
    At<f32>(loc8, 0) = r4.f0;
    At<f32>(loc8, 0x4) = r4.f1;
    At<f32>(loc8, 0x8) = r4.f2;
    Floats2f r5 = Fn_7100598040(self, loc8);
    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnkBC & 0x1FFFFull)];
    u64 v11 = At<u64>(t14, 0);
    ((void (*)(u64))VtableEntry(v11, 0x10))(v11);
    u64 v14 = At<u64>(v11, 0x260);
    u32 v15 = self->mUnk858;
    u64 v16 = At<u64>(v14, 0xF8);
    SetChannel(v16, (u64)v15, r5.f0);
    SetChannel(v16, (u64)self->mUnk85C, r5.f1);
}
