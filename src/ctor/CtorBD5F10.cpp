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
u32 Fn_71001ED3FC(void*, void*, f32) __asm__("Fn_71001ED3FC");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");

struct ObjBD5F10 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
};

u32 GetBD5F10(ObjBD5F10* self, u8* a1);

// 0x7100BD5F10
u32 GetBD5F10(ObjBD5F10* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x4;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m34;
        if (v1 == 0) {
            m34 = 0x4;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m30;
            if (v2 != v0) {
                m30 = 0x4;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m26;
                if (t3 != 0x2u) {
                    m26 = 0x4;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    u32 m21;
                    if (r0 != 0xBCA078F7u) {
                        m21 = 0x4;  // cold
                    } else {
                        u32 v6 = self->mUnk30;
                        u32 m16;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m16 = 0x4;  // cold
                        } else {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>((void*)t6, 0x0);
                            u32 m12;
                            if (v7 == 0) {
                                m12 = 0x4;  // cold
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                u32 m8;
                                if (v8 != v6) {
                                    m8 = 0x4;  // cold
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t7 = (u32)(v9 & 0x6u);
                                    u32 m4;
                                    if (t7 != 0x2u) {
                                        m4 = 0x4;  // cold
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x10);
                                        u32 r1 = ((u32 (*)(u64))v11)(v7);
                                        u32 m0;
                                        if (r1 != 0x228A335Du) {
                                            m0 = 0x4;  // cold
                                        } else {
                                            u64 v12 = At<u64>((void*)v1, 0x2E8);
                                            u64 v13 = At<u64>((void*)v12, 0x0);
                                            f32 r2 = Fn_7100909508(v7, a1);
                                            u32 r3 = Fn_71001ED3FC((u8*)v13 + 0x4D0, a1, r2);
                                            u64 t8 = (u64)(G_71013CFE04) + ((u64)(s32)r3 << 2);
                                            u32 v14 = At<u32>((void*)t8, 0x0);
                                            m0 = v14;
                                        }
                                        m4 = m0;
                                    }
                                    m8 = m4;
                                }
                                m12 = m8;
                            }
                            m16 = m12;
                        }
                        m21 = m16;
                    }
                    m26 = m21;
                }
                m30 = m26;
            }
            m34 = m30;
        }
        return m34;
    }
}
