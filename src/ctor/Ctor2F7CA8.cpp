// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B14F8[] __asm__("g_71017B14F8");
extern u8 G_71017B6E78[] __asm__("g_71017B6E78");
extern u8 G_7101874BA8[] __asm__("g_7101874BA8");
u64 Fn_Init2F7EBC(void*, u64, u64, u64, u64, u64) __asm__("_Z10Init2F7EBCP9Obj2F7EBCPhmmjm");

struct Obj2F7CA8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

u64 Fn_71002F7CA8(Obj2F7CA8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71002F7CA8");

// 0x71002F7CA8
u64 Fn_71002F7CA8(Obj2F7CA8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    if ((((u32)a4 >> 3) & 1) == 0) {
        return Fn_Init2F7EBC(self, a1, a2, a3, a4, a5);
    } else {
        u32 t0 = (u32)((u32)a4 & 0x30u);
        if (t0 == 0) {
            return Fn_Init2F7EBC(self, a1, a2, a3, a4, a5);
        } else {
            if ((((u32)a4 >> 4) & 1) == 0) {
                if ((((u32)a4 >> 5) & 1) == 0) {
                    return Fn_Init2F7EBC(self, a1, a2, a3, a4, a5);
                } else {
                    u64 v0 = self->mUnk08;
                    u64 t1 = (u64)(((u64)a1 > 0x8ull) ? (u64)a1 : 0x8ull);
                    u64 v1 = At<u64>(G_7101874BA8, 0x8);
                    u32 t2 = (u32)((u32)a3 & 0xFFFFFFFEu);
                    u64 v2 = At<u64>(G_7101874BA8, 0);
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x28);
                    u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v4)(v0, 0x20, 0x8, (u64)t2, 0xFF, 0x0);
                    u64 m16;
                    if (r3 == 0) {
                        m16 = r3;
                    } else {
                        u64 v5 = self->mUnk100;
                        u64 t3 = (u64)(t1 + v1);
                        u64 t4 = (u64)(-v1);
                        u64 t5 = (u64)(t3 - 0x1ull);
                        u64 t6 = (u64)((v2 > (u64)a2) ? v2 : (u64)a2);
                        u64 t7 = (u64)(t5 & t4);
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x28);
                        u64 r4 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v7)(v5, t7, t6, 0x1, 0xFF, a5);
                        u64 m7;
                        if (r4 == 0) {
                            u64 v8 = self->mUnk08;
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x30);
                            ((void (*)(u64, u64))v10)(v8, r3);
                            m7 = 0x0;
                        } else {
                            u64 v11 = self->mUnk20;
                            u64 v12 = self->mUnk108;
                            At<void*>((void*)r3, 0x0) = G_71017B14F8;
                            At<u64>((void*)r3, 0x8) = v11;
                            u64 v13 = At<u64>((void*)v11, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x18);
                            u64 r6 = ((u64 (*)(u64))v14)(v11);
                            u32 t8 = (u32)((u32)r4 - (u32)r6);
                            At<u32>((void*)r3, 0x10) = t8;
                            At<u32>((void*)r3, 0x14) = (u32)t7;
                            At<void*>((void*)r3, 0x0) = G_71017B6E78;
                            u32 m0;
                            if (v12 != 0) {
                                u32 t9 = (u32)((u32)r3 - (u32)v12);
                                m0 = t9;
                            } else {
                                m0 = 0x2;
                            }
                            At<u32>((void*)r3, 0x18) = m0;
                            self->mUnk108 = r3;
                            m7 = r3;
                        }
                        m16 = m7;
                    }
                    return m16;
                }
            } else {
                u64 v15 = self->mUnk08;
                u64 t10 = (u64)(((u64)a1 > 0x8ull) ? (u64)a1 : 0x8ull);
                u32 t11 = (u32)((u32)a3 & 0xFFFFFFFEu);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x28);
                u64 r7 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v17)(v15, 0x20, 0x8, (u64)t11, 0xFF, 0x0);
                u64 m35;
                if (r7 == 0) {
                    m35 = r7;
                } else {
                    u64 v18 = self->mUnk100;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x28);
                    u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v20)(v18, t10, a2, 0x1, 0xFF, a5);
                    u64 m26;
                    if (r8 == 0) {
                        u64 v21 = self->mUnk08;
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x30);
                        ((void (*)(u64, u64))v23)(v21, r7);
                        m26 = 0x0;
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = self->mUnk108;
                        At<void*>((void*)r7, 0x0) = G_71017B14F8;
                        At<u64>((void*)r7, 0x8) = v24;
                        u64 v26 = At<u64>((void*)v24, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x18);
                        u64 r10 = ((u64 (*)(u64))v27)(v24);
                        u32 t12 = (u32)((u32)r8 - (u32)r10);
                        At<u32>((void*)r7, 0x10) = t12;
                        At<u32>((void*)r7, 0x14) = (u32)t10;
                        u32 t13 = (u32)((u32)r7 - (u32)v25);
                        At<void*>((void*)r7, 0x0) = G_71017B6E78;
                        u32 t14 = (u32)((v25 == 0x0ull) ? 0x2u : t13);
                        At<u32>((void*)r7, 0x18) = t14;
                        self->mUnk108 = r7;
                        m26 = r7;
                    }
                    m35 = m26;
                }
                return m35;
            }
        }
    }
}
