// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100748798(u64) __asm__("Fn_7100748798");
u64 Fn_7100802D8C(u64, void*) __asm__("Fn_7100802D8C");
u64 Fn_7100802E10(u64, void*, void*, void*, void*) __asm__("Fn_7100802E10");

struct ObjCDAB70 {
    u8 mPad0[0x134];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x34];
    u32 mUnk16C;  // 0x16C
};

u64 Fn_7100CDAB70(ObjCDAB70* self, u8* a1, u64 a2) __asm__("Fn_7100CDAB70");

// 0x7100CDAB70
u64 Fn_7100CDAB70(ObjCDAB70* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0xC];
    u64 r0 = Fn_7100748798(a2);
    u64 m15;
    if (r0 == 0) {
        m15 = r0;
    } else {
        u32 v0 = self->mUnk16C;
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 r1 = ((u64 (*)(u64))v3)(v1);
        u32 v4 = At<u32>((void*)v1, 0x134);
        u64 m12;
        if ((u32)(v4 + 0x1u) == 0) {
            m12 = r1;
        } else {
            u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v5 = At<u64>((void*)t5, 0x0);
            u64 m9;
            if (v5 == 0) {
                m9 = r1;
            } else {
                u32 v6 = At<u32>((void*)v5, 0x18);
                u64 m6;
                if (v6 != v4) {
                    m6 = r1;
                } else {
                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                    u32 t6 = (u32)(v7 & 0x6u);
                    u64 m3;
                    if (t6 != 0x2u) {
                        m3 = r1;
                    } else {
                        u64 v8 = At<u64>((void*)v5, 0x20);
                        u64 m1;
                        if (v8 == 0) {
                            m1 = r1;
                        } else {
                            u32 v9 = self->mUnk134;
                            u64 t7 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                            u64 v10 = At<u64>((void*)t9, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            ((void (*)(u64))v12)(v10);
                            u64 r3 = Fn_7100802D8C(v10, a1);
                            u64 m0;
                            if (r3 == 0) {
                                m0 = r3;
                            } else {
                                u64 v13 = At<u64>((void*)v8, 0x38);
                                f32 v14 = At<f32>((void*)v13, 0x4);
                                f32 v15 = At<f32>((void*)v13, 0x14);
                                At<f32>(loc4, 0x0) = v14;
                                At<f32>(loc4, 0x4) = v15;
                                __asm__ volatile("" ::: "memory");
                                f32 v16 = At<f32>((void*)v13, 0x24);
                                At<f32>(loc4, 0x8) = v16;
                                u64 r4 = Fn_7100802E10(r3, a1, (u8*)v13 + 0x3C, (loc4 + 0x0), (u8*)r0 + 0xC);
                                m0 = r4;
                            }
                            m1 = m0;
                        }
                        m3 = m1;
                    }
                    m6 = m3;
                }
                m9 = m6;
            }
            m12 = m9;
        }
        m15 = m12;
    }
    return m15;
}
