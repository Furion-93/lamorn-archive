// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A04638(u64) __asm__("Fn_7100A04638");

struct ObjB91CD8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    f32 mUnk40;  // 0x40
};

u32 InitB91CD8(ObjB91CD8* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x7100B91CD8
u32 InitB91CD8(ObjB91CD8* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    u32 m34;
    f32 m30;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        u32 v2 = (u32)At<u8>(At<u8*>(a1, 0x8), 0xCC);
        u32 m1;
        f32 m0;
        if (((v2 >> 7) & 1) != 0) {
            m1 = 0;
            m0 = f0;
        } else {
            f32 v3 = self->mUnk40;
            At<f32>(a3, 0) = v3;
            m1 = 1;
            m0 = v3;
        }
        m34 = m1;
        m30 = m0;
    } else {
        u64 v4 = At<u64>(a1, 0x50);
        u32 m25;
        f32 m21;
        if (v4 == 0) {
            m25 = 0;
            m21 = f0;
        } else {
            u32 v5 = self->mUnk20;
            u32 m19;
            u64 m20;
            u64 m18;
            if (v5 != 0) {
                u64 v6 = At<u64>((void*)v4, 0x8);
                At<void*>(frame, 0x8) = a3;
                At<u64>(frame, 0x28) = v4;
                u8* r0 = (u8*)Fn_7100A04638(v6);
                u64 v7 = (u64)(s32)self->mUnk20;
                u32 m10;
                if ((u32)v7 != 0) {
                    u8* v8 = (u8*)self->mUnk28;
                    u64 t0 = (u64)&((f32*)(v7))[v7];
                    u32 m7;
                    u64 l0 = t0 << 2;
                    u64 l1 = (u64)v8 + 0x10;
                    for (;;) {
                        if (At<u8*>((void*)l1, -0x10) != At<u8*>(r0, 0)) {
                            u64 t2 = l0 - 0x14ull;
                            if (l0 == 0x14ull) {
                                u32 t3 = (u32)(self->mUnk18 & 0xDFFFFFFFu);
                                m7 = t3;
                                break;
                            } else {
                                u64 nl0 = t2;
                                u64 nl1 = (u64)(u8*)l1 + 0x14;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        } else {
                            if (At<u8*>((void*)l1, -8) == At<u8*>(r0, 0x8)) {
                                u32 v14 = self->mUnk18;
                                u32 t4 = (u32)((v14 & ~(u32)0x7FF) | ((At<u32>((void*)l1, 0) >> 0) & 0x7FF));
                                m7 = t4;
                                break;
                            } else {
                                u64 t5 = l0 - 0x14ull;
                                if (l0 == 0x14ull) {
                                    u32 t6 = (u32)(self->mUnk18 & 0xDFFFFFFFu);
                                    m7 = t6;
                                    break;
                                } else {
                                    u64 nl0 = t5;
                                    u64 nl1 = (u64)(u8*)l1 + 0x14;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                    }
                    m10 = m7;
                } else {
                    u32 t7 = (u32)(self->mUnk18 & 0xDFFFFFFFu);
                    m10 = t7;
                }
                u64 v18 = At<u64>(frame, 0x8);
                u64 v19 = At<u64>(frame, 0x28);
                m19 = m10;
                m20 = v19;
                m18 = v18;
            } else {
                m19 = v0;
                m20 = v4;
                m18 = (u64)a3;
            }
            u32 t8 = (u32)((m19 >> 26) & 7);
            u32 t9 = (u32)(m19 & 0x7FFu);
            u8* t10 = (u8*)((u64)&((u64*)(m20))[(u64)(u32)t8]);
            u8* t11 = (u8*)((u64)(At<u64>(t10, 0x18) + ((u64)(u32)t9 << 2)));
            f32 v21 = At<f32>(t11, 0);
            At<f32>((void*)m18, 0) = v21;
            m25 = 1;
            m21 = v21;
        }
        m34 = m25;
        m30 = m21;
    }
    return m34;
}
