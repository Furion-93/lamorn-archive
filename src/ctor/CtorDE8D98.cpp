// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A04638(u64) __asm__("Fn_7100A04638");

struct ObjDE8D98 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u32 InitDE8D98(ObjDE8D98* self, u8* a1, u64 a2, u8* a3);

// 0x7100DE8D98
u32 InitDE8D98(ObjDE8D98* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        u64 v1 = At<u64>(a1, 0x8);
        u32 v2 = (u32)At<u8>((void*)v1, 0xCC);
        if (((v2 >> 7) & 1) != 0) {
            return 0x0;
        } else {
            u64 v3 = self->mUnk40;
            u64 v4 = self->mUnk48;
            At<u64>(a3, 0x0) = v3;
            At<u64>(a3, 0x8) = v4;
            return 0x1;
        }
    } else {
        u64 v5 = At<u64>(a1, 0x50);
        if (v5 == 0) {
            return 0x0;
        } else {
            u32 v6 = self->mUnk20;
            u32 m15;
            u64 m16;
            u64 m14;
            if (v6 != 0) {
                u64 v7 = At<u64>((void*)v5, 0x8);
                At<void*>(frame, 0x8) = a3;
                At<u64>(frame, 0x28) = v5;
                u64 r0 = Fn_7100A04638(v7);
                u64 v8 = (u64)(s32)self->mUnk20;
                u32 m6;
                if ((u32)v8 != 0) {
                    u64 v9 = self->mUnk28;
                    u64 t0 = (u64)&((f32*)(v8))[v8];
                    u64 t1 = (u64)(t0 << 2);
                    u32 m3;
                    u64 l0 = t1;
                    u64 l1 = (u64)(u64)(u8*)v9 + 0x10;
                    for (;;) {
                        u64 v10 = At<u64>((void*)r0, 0x0);
                        u64 v11 = At<u64>((void*)l1, -0x10);
                        if ((u8*)v11 != (u8*)v10) {
                            u64 t2 = (u64)(l0 - 0x14ull);
                            if (l0 == 0x14ull) {
                                u32 v12 = self->mUnk18;
                                u32 t3 = (u32)(v12 & 0xDFFFFFFFu);
                                m3 = t3;
                                break;
                            } else {
                                u64 nl0 = t2;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        } else {
                            u64 v13 = At<u64>((void*)l1, -0x8);
                            u64 v14 = At<u64>((void*)r0, 0x8);
                            if ((u8*)v13 == (u8*)v14) {
                                u32 v15 = self->mUnk18;
                                u32 v16 = At<u32>((void*)l1, 0x0);
                                u32 t4 = (u32)((v15 & ~(u32)0x7FF) | ((v16 >> 0) & 0x7FF));
                                m3 = t4;
                                break;
                            } else {
                                u64 t5 = (u64)(l0 - 0x14ull);
                                if (l0 == 0x14ull) {
                                    u32 v17 = self->mUnk18;
                                    u32 t6 = (u32)(v17 & 0xDFFFFFFFu);
                                    m3 = t6;
                                    break;
                                } else {
                                    u64 nl0 = t5;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                    }
                    m6 = m3;
                } else {
                    u32 v18 = self->mUnk18;
                    u32 t7 = (u32)(v18 & 0xDFFFFFFFu);
                    m6 = t7;
                }
                u64 v19 = At<u64>(frame, 0x8);
                u64 v20 = At<u64>(frame, 0x28);
                m15 = m6;
                m16 = v20;
                m14 = v19;
            } else {
                m15 = v0;
                m16 = v5;
                m14 = (u64)(u64)a3;
            }
            u32 t8 = (u32)((m15 >> 26) & 0x7);
            u32 t9 = (u32)(m15 & 0x7FFu);
            u64 t10 = (u64)&((u64*)(m16))[(u64)(u32)t8];
            u64 v21 = At<u64>((void*)t10, 0x18);
            u64 t11 = (u64)(v21 + ((u64)(u32)t9 << 2));
            u64 v22 = At<u64>((void*)t11, 0x0);
            u64 v23 = At<u64>((void*)t11, 0x8);
            At<u64>((void*)m14, 0x0) = v22;
            At<u64>((void*)m14, 0x8) = v23;
            return 0x1;
        }
    }
}
