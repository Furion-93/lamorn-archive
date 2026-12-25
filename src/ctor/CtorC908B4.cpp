// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
f32 Fn_ApplyModifier964E50(void*, u64, f32) __asm__("_Z19ApplyModifier964E50P21ModifierContext964E50fP19ValueModifier964E50");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct ObjC908B4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC908B4(ObjC908B4* self, u8* a1, u8* a2);

// 0x7100C908B4
u32 InitC908B4(ObjC908B4* self, u8* a1, u8* a2) {
    __builtin_memcpy((u8*)self + 0x14, (u8*)a2 + 0x0, 0x7);
    u64 v2 = self->mUnk08;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x68);
    u64 r0 = ((u64 (*)(u64))v4)(v2);
    u32 v5 = (u32)At<u8>((void*)r0, 0x35);
    if (v5 != 0) {
        u64 v6 = self->mUnk08;  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x60);  // cold
        f32 r1 = ((f32 (*)(u64))v8)(v6);  // cold
        u64 v9 = At<u64>((void*)r0, 0x18);  // cold
        f32 r2 = Fn_ApplyModifier964E50(a1, v9, r1);  // cold
        At<f32>(self, 0x14) = r2;  // cold
    }
    u32 v10 = (u32)At<u8>((void*)r0, 0x36);
    if (v10 != 0) {
        u32 v11 = (u32)At<u8>((void*)r0, 0x28);  // cold
        u32 t0 = (u32)(v11 ^ 0x1u);  // cold
        At<u8>(self, 0x18) = (u8)t0;  // cold
        u32 v12 = (u32)At<u8>((void*)r0, 0x29);  // cold
        At<u8>(self, 0x19) = (u8)v12;  // cold
        u32 v13 = (u32)At<u8>((void*)r0, 0x2A);  // cold
        At<u8>(self, 0x1A) = (u8)v13;  // cold
    }
    u64 v14 = self->mUnk08;
    f32 v15 = At<f32>(self, 0x14);
    u64 v16 = At<u64>((void*)v14, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x60);
    f32 r3 = ((f32 (*)(u64))v17)(v14);
    u32 v18 = (u32)At<u8>(self, 0x1A);
    f32 m18;
    if (v18 != 0) {
        f32 t1 = __builtin_fabsf(r3 - v15);  // cold
        f32 v19 = At<f32>(G_71013BEEAC, 0);  // cold
        f32 m11;  // cold
        if (t1 < v19) {  // cold
            m11 = r3;  // cold
        } else {
            f32 r4 = Fn_fmodf(v15, r3);  // cold
            m11 = r4;  // cold
        }
        m18 = m11;  // cold
    } else {
        f32 t2 = 0.0f - v15;
        f32 t3 = (t2 >= 0.0f) ? 0.0f : v15;
        f32 t4 = t3 - r3;
        f32 t5 = (t4 >= 0.0f) ? r3 : t3;
        m18 = t5;
    }
    f32 t6 = __builtin_fabsf(v15 - m18);
    f32 v20 = At<f32>(G_71013BEEAC, 0);
    At<f32>(self, 0x14) = m18;
    if (!(t6 < v20)) {
        u64 v21 = self->mUnk08;  // warm 1
        u64 v22 = At<u64>((void*)v21, 0x0);  // warm 1
        u64 v23 = At<u64>((void*)v22, 0x38);  // warm 1
        u64 r5 = ((u64 (*)(u64, f32, f32))v23)(v21, t6, v20);  // warm 1
        u64 v24 = At<u64>(a1, 0x0);  // warm 1
        u64 v25 = At<u64>((void*)v24, 0x98);  // warm 1
        ((void (*)(void*, u64, f32))v25)(a1, r5, m18);  // warm 1
    }
    u64 v26 = self->mUnk08;
    u64 v27 = At<u64>((void*)v26, 0x0);
    u64 v28 = At<u64>((void*)v27, 0x58);
    ((void (*)(u64, f32, f32))v28)(v26, JUNK_S(0), JUNK_S(1));
    return 0x1;
}
