// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
u64 Fn_710019F8F0(u64, void*, u32, u64) __asm__("Fn_710019F8F0");
u64 Fn_7100204FE0(void*, u64, f32) __asm__("Fn_7100204FE0");
void Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
void Fn_7100FF1468(u64, u64) __asm__("Fn_7100FF1468");

struct ObjF63028 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

void InitF63028(ObjF63028* self, u8* a1, u8* a2);

// 0x7100F63028
void InitF63028(ObjF63028* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkE8;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0xA8);
    u64 r1 = Fn_7100466160(v4);
    f32 v5 = At<f32>(a2, 0xC);
    f32 v6 = At<f32>(a2, 0x1C);
    At<f32>(loc4, 0x0) = v5;
    At<f32>(loc4, 0x4) = v6;
    f32 v7 = At<f32>(a2, 0x2C);
    At<f32>(loc4, 0x8) = v7;
    u64 r2 = Fn_710019F8F0(v4, (loc4 + 0x0), 0x0, 0xFFFFFFFF);
    if (!(r2 == r1)) {
        Fn_7100FF1468(v1, r2);
        u32 v8 = self->mUnkDC;
        u64 t3 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v9 = At<u64>((void*)t5, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        ((void (*)(u64))v11)(v9);
        Fn_7100216650(v9, a1, a2, 0x0, 0x0, 0x0);
        u64 v12 = self->mUnk20;
        u64 v13 = At<u64>((void*)v12, 0x38);
        f32 v14 = G_71013BEF18;
        Fn_7100204FE0(a2, v13, v14);
    }
}
