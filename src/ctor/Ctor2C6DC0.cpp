// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
u64 Fn_71001ED3FC(void*, void*, f32) __asm__("Fn_71001ED3FC");

struct Obj2C6DC0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
};

u32 Fn_71002C6DC0(Obj2C6DC0* self, u8* a1) __asm__("Fn_71002C6DC0");

// 0x71002C6DC0
u32 Fn_71002C6DC0(Obj2C6DC0* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x4;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m22;
        if (v1 == 0) {
            m22 = 0x4;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m19;
            if (v2 != v0) {
                m19 = 0x4;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m16;
                if (t3 != 0x2u) {
                    m16 = 0x4;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m12;
                    if ((u32)r0 != 0xBCA078F7u) {
                        m12 = 0x4;  // cold
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x2E8);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u32 v8 = self->mUnk30;
                        u64 m8;
                        if ((u32)(v8 + 0x1u) == 0) {
                            u32 v9 = At<u32>((void*)v7, 0x4E0);  // cold
                            m8 = (u64)v9;  // cold
                        } else {
                            u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v10 = At<u64>((void*)t6, 0x0);
                            u64 m6;
                            if (v10 == 0) {
                                u32 v11 = At<u32>((void*)v7, 0x4E0);  // cold
                                m6 = (u64)v11;  // cold
                            } else {
                                u32 v12 = At<u32>((void*)v10, 0x18);
                                u64 m4;
                                if (v12 != v8) {
                                    u32 v13 = At<u32>((void*)v7, 0x4E0);  // cold
                                    m4 = (u64)v13;  // cold
                                } else {
                                    u32 v14 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t7 = (u32)(v14 & 0x6u);
                                    u64 m2;
                                    if (t7 != 0x2u) {
                                        u32 v15 = At<u32>((void*)v7, 0x4E0);  // cold
                                        m2 = (u64)v15;  // cold
                                    } else {
                                        u64 v16 = At<u64>((void*)v10, 0x0);
                                        u64 v17 = At<u64>((void*)v16, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v17)(v10);
                                        u64 m0;
                                        if ((u32)r1 != 0x228A335Du) {
                                            u32 v18 = At<u32>((void*)v7, 0x4E0);  // cold
                                            m0 = (u64)v18;  // cold
                                        } else {
                                            f32 v19 = At<f32>((void*)v10, 0x444);
                                            u64 r2 = Fn_71001ED3FC((u8*)v7 + 0x4D0, a1, v19);
                                            m0 = r2;
                                        }
                                        m2 = m0;
                                    }
                                    m4 = m2;
                                }
                                m6 = m4;
                            }
                            m8 = m6;
                        }
                        u32 m11;
                        if ((u32)m8 > 0x4u) {
                            m11 = 0x4;  // cold
                        } else {
                            u64 t8 = (u64)&((f32*)(G_71013CFE04))[(u64)(u32)(u32)m8];
                            u32 v20 = At<u32>((void*)t8, 0x0);
                            m11 = v20;
                        }
                        m12 = m11;
                    }
                    m16 = m12;
                }
                m19 = m16;
            }
            m22 = m19;
        }
        return m22;
    }
}
