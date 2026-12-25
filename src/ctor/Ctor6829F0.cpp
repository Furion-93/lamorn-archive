// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833110[] __asm__("g_7101833110") __attribute__((aligned(8)));
u64 Fn_Bits256_Invert(void*) __asm__("_ZN7Bits2566InvertEv");

struct Obj6829F0 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x278];
    u32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x12];
    u8 mUnk2BE;  // 0x2BE
};

u64 Init6829F0(Obj6829F0* self, u8* a1, u8* a2);

// 0x71006829F0
u64 Init6829F0(Obj6829F0* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk20;
    void* m23;
    if ((u32)v0 == 0) {
        m23 = a1;
    } else {
        u64 v1 = self->mUnk28;
        u64 v2 = At<u64>(G_7101833110, 0);
        void* m19;
        u64 l0 = v1;
        u64 l1 = v0;
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x1);
            u32 v3 = (u32)At<u8>((void*)l0, 0x0);
            void* m16;
            if (v3 == 0) {
                m16 = a1;
            } else {
                u64 t0 = (u64)((u64)v3 >> 3);
                u32 t1 = (u32)(0x1u << (v3 & 31));
                u64 t2 = (u64)(t0 & 0x1Cull);
                u64 t3 = (u64)(a1) + t2;
                u32 v4 = At<u32>((void*)t3, 0x0);
                u32 t4 = (u32)(v4 | t1);
                u64 t5 = (u64)(a1) + t2;
                At<u32>((void*)t5, 0x0) = t4;
                u64 t6 = (u64)(a2) + t2;
                u32 v5 = At<u32>((void*)t6, 0x0);
                u32 t7 = (u32)(v5 | t1);
                u64 t8 = (u64)(a2) + t2;
                At<u32>((void*)t8, 0x0) = t7;
                u32 v6 = self->mUnk2A8;
                if (!(v6 != 0)) {
                    u32 v7 = At<u32>((void*)v2, 0x0);
                    if (!(v7 == 0)) {
                        u64 t9 = (u64)((u8*)v2 + 0x10) + (u64)v3;
                        u32 v8 = (u32)At<u8>((void*)t9, 0x0);
                        if (!((u64)v8 == 0xFFull)) {
                            u64 v9 = At<u64>((void*)v2, 0x8);
                            if (!(v9 == 0)) {
                                u64 t10 = (u64)(v9 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0xA4u);
                                u32 v10 = At<u32>(a1, 0x0);
                                u32 v11 = At<u32>(a1, 0x4);
                                u32 v12 = At<u32>((void*)t10, 0x4);
                                u32 t11 = (u32)(v10 | v12);
                                At<u32>(a1, 0x0) = t11;
                                u32 v13 = At<u32>((void*)t10, 0x8);
                                u32 t12 = (u32)(v11 | v13);
                                At<u32>(a1, 0x4) = t12;
                                u32 v14 = At<u32>(a1, 0x8);
                                u32 v15 = At<u32>(a1, 0xC);
                                u32 v16 = At<u32>((void*)t10, 0xC);
                                u32 t13 = (u32)(v14 | v16);
                                At<u32>(a1, 0x8) = t13;
                                u32 v17 = At<u32>((void*)t10, 0x10);
                                u32 t14 = (u32)(v15 | v17);
                                u32 v18 = At<u32>(a1, 0x10);
                                u32 v19 = At<u32>(a1, 0x14);
                                At<u32>(a1, 0xC) = t14;
                                u32 v20 = At<u32>((void*)t10, 0x14);
                                u32 t15 = (u32)(v18 | v20);
                                At<u32>(a1, 0x10) = t15;
                                u32 v21 = At<u32>((void*)t10, 0x18);
                                u32 t16 = (u32)(v19 | v21);
                                u32 v22 = At<u32>(a1, 0x18);
                                u32 v23 = At<u32>(a1, 0x1C);
                                At<u32>(a1, 0x14) = t16;
                                u32 v24 = At<u32>((void*)t10, 0x1C);
                                u32 t17 = (u32)(v22 | v24);
                                At<u32>(a1, 0x18) = t17;
                                u32 v25 = At<u32>((void*)t10, 0x20);
                                u32 t18 = (u32)(v23 | v25);
                                At<u32>(a1, 0x1C) = t18;
                            }
                        }
                    }
                }
                m16 = a1;
            }
            u64 t19 = (u64)(l1 - 0x1ull);
            if (l1 != 0x1ull) {
                u64 nl1 = t19;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m19 = m16;
                break;
            }
        }
        m23 = m19;
    }
    u32 v26 = (u32)self->mUnk2BE;
    if (v26 != 0) {
        return Fn_Bits256_Invert(m23);  // cold
    } else {
        return (u64)(u64)self;
    }
}
