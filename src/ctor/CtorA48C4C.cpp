// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100802D8C(u64, void*) __asm__("Fn_7100802D8C");
u64 Fn_7100A48D98(u64, void*, void*, void*, u64) __asm__("Fn_7100A48D98");
u64 Fn_7100A48F50(void*, void*, void*, u64) __asm__("Fn_7100A48F50");

struct ObjA48C4C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x34];
    u32 mUnk16C;  // 0x16C
};

u64 Fn_7100A48C4C(ObjA48C4C* self, u8* a1) __asm__("Fn_7100A48C4C");

// 0x7100A48C4C
u64 Fn_7100A48C4C(ObjA48C4C* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = self->mUnk16C;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x134);
    u64 m10;
    if ((u32)(v4 + 0x1u) == 0) {
        m10 = r0;
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u64 m8;
        if (v5 == 0) {
            m8 = r0;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 m6;
            if (v6 != v4) {
                m6 = r0;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 0x6u);
                u64 m4;
                if (t6 != 0x2u) {
                    m4 = r0;
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x20);
                    u64 m2;
                    if (v8 == 0) {
                        m2 = r0;
                    } else {
                        u32 v9 = self->mUnk134;
                        u64 t7 = (u64)((u64)v9 & 0x1FFFFull);
                        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                        u64 v10 = At<u64>((void*)t9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        ((void (*)(u64))v12)(v10);
                        u64 r2 = Fn_7100802D8C(v10, a1);
                        u64 m0;
                        if (r2 == 0) {
                            m0 = r2;
                        } else {
                            u64 v13 = self->mUnk20;
                            u64 v14 = At<u64>((void*)v8, 0x38);
                            u64 v15 = At<u64>((void*)v13, 0x38);
                            f32 v16 = At<f32>((void*)v14, 0x18);
                            f32 v17 = At<f32>((void*)v15, 0x24);
                            f32 v18 = At<f32>((void*)v15, 0x14);
                            f32 v19 = At<f32>((void*)v15, 0x4);
                            At<f32>(loc14, 0x4) = v18;
                            At<f32>(loc14, 0x8) = v17;
                            At<f32>(loc14, 0x0) = v19;
                            f32 v20 = At<f32>((void*)v14, 0x8);
                            At<f32>(loc8, 0x0) = v20;
                            At<f32>(loc8, 0x4) = v16;
                            f32 v21 = At<f32>((void*)v14, 0x28);
                            At<f32>(loc8, 0x8) = v21;
                            u64 r3 = Fn_7100A48F50(self, (loc14 + 0x0), (loc8 + 0x0), 0x1);
                            u64 v22 = At<u64>((void*)v8, 0x38);
                            f32 v23 = At<f32>((void*)v22, 0x8);
                            f32 v24 = At<f32>((void*)v22, 0x18);
                            At<f32>(loc14, 0x0) = v23;
                            At<f32>(loc14, 0x4) = v24;
                            f32 v25 = At<f32>((void*)v22, 0x28);
                            At<f32>(loc14, 0x8) = v25;
                            u64 r4 = Fn_7100A48D98(r2, a1, (u8*)v22 + 0x3C, (loc14 + 0x0), r3);
                            m0 = r4;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        m10 = m8;
    }
    return m10;
}
