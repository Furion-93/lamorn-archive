// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Floats4f Fn_Get6BEB8C(u64, void*, u32, f32, f32, f32, f32) __asm__("_Z9Get6BEB8CP9Obj6BEB8Cmjf");
Floats3f Fn_Get7169D0(void*, u64, void*, f32, f32, f32, f32) __asm__("_Z9Get7169D0P9Obj7169D0PhS1_f");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
bool Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct Obj6BE9FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
};

u32 Fn_71006BE9FC(Obj6BE9FC* self, u8* a1, u8* a2) __asm__("Fn_71006BE9FC");

// 0x71006BE9FC
u32 Fn_71006BE9FC(Obj6BE9FC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc28[0x8];
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 locC[0x8];
    alignas(4) u8 loc8[0x4];
    u32 v0 = self->mUnk94;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_FindLinkedKind5ADAFC(v1, a1);
    bool m13;
    if (r1 == 0) {
        m13 = 0x0;  // cold
    } else {
        u64 v4 = self->mUnk20;
        f32 v5 = At<f32>(a2, 0x0);
        u64 v6 = At<u64>((void*)v4, 0x38);
        f32 v7 = At<f32>((void*)v6, 0x3C);
        f32 v8 = At<f32>((void*)v6, 0x44);
        f32 t3 = v5 - v7;
        f32 v9 = At<f32>(a2, 0x8);
        f32 t4 = v9 - v8;
        At<f32>(loc14, 0x0) = t3;
        At<f32>(loc14, 0x4) = t4;
        f32 r2 = Fn_Vec2Length((loc14 + 0x0));
        f32 v10 = At<f32>(a2, 0x0);
        f32 v11 = At<f32>(a2, 0x4);
        f32 v12 = At<f32>((void*)v6, 0x3C);
        f32 v13 = At<f32>((void*)v6, 0x40);
        f32 v14 = At<f32>(a2, 0x8);
        f32 t5 = v11 - v13;
        f32 v15 = At<f32>((void*)v6, 0x44);
        f32 t6 = v10 - v12;
        At<f32>(loc14, 0x0) = t6;
        At<f32>(loc14, 0x4) = t5;
        f32 t7 = v14 - v15;
        At<f32>(loc14, 0x8) = t7;
        bool r3 = Fn_CanNormalizeVec((loc14 + 0x0));
        f32 m0;
        f32 m1;
        if (!r3) {
            u64 v16 = self->mUnk20;  // cold
            u64 v17 = At<u64>((void*)v16, 0x38);  // cold
            f32 v18 = At<f32>((void*)v17, 0x8);  // cold
            f32 v19 = At<f32>((void*)v17, 0x18);  // cold
            At<f32>(loc14, 0x0) = v18;  // cold
            At<f32>(loc14, 0x4) = v19;  // cold
            f32 v20 = At<f32>((void*)v17, 0x28);  // cold
            At<f32>(loc14, 0x8) = v20;  // cold
            m0 = v20;  // cold
            m1 = v19;  // cold
        } else {
            m0 = JUNK_S(0);
            m1 = JUNK_S(1);
        }
        u32 v21 = self->mUnk9C;
        u64 t8 = (u64)((u64)v21 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v22 = At<u64>((void*)t10, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        Floats4f r4 = ((Floats4f (*)(u64, f32, f32))v24)(v22, m0, m1);
        Floats4f r5 = Fn_Get6BEB8C(v22, a1, 0x0, r2, r4.f1, r4.f2, r4.f3);
        Floats3f r6 = Fn_Get7169D0(a1, r1, a2, r5.f0, r5.f1, r5.f2, r5.f3);
        f32 v25 = At<f32>(loc14, 0x0);
        At<f32>(locC, 0x0) = r6.f0;
        At<f32>(locC, 0x4) = r6.f2;
        f32 v26 = At<f32>(loc14, 0x8);
        u64 v27 = self->mUnk30;
        At<f32>(loc28, 0x0) = v25;
        At<f32>(loc28, 0x4) = v26;
        f32 v28 = At<f32>((void*)v27, 0xBC);
        f32 v29 = At<f32>(G_71013BEF24, 0);
        f32 t11 = v28 * v29;
        At<f32>(loc8, 0x0) = t11;
        bool r7 = Fn_WithinAngle2D((loc28 + 0x0), (locC + 0x0), (loc8 + 0x0));
        bool t12 = !r7;
        m13 = t12;
    }
    bool t13 = (r1 != 0x0ull);
    bool t14 = t13 & m13;
    return t14;
}
