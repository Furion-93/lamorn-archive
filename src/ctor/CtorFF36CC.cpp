// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FF3554(void*, u64) __asm__("Fn_7100FF3554");
u64 Fn_7100FF3F0C(void*, u64) __asm__("Fn_7100FF3F0C");
Pair2 Fn_7100FF4080(void*, u64, void*, u64) __asm__("Fn_7100FF4080");
u64 Fn_7100FF4ECC(void*, u64, u64, u64) __asm__("Fn_7100FF4ECC");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjFF36CC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x327];
    f32 mUnk3B0;  // 0x3B0
};

u64 InitFF36CC(ObjFF36CC* self, u64 a1, u8* a2, f32 f0);

// 0x7100FF36CC
u64 InitFF36CC(ObjFF36CC* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = (u64)(s32)At<u32>(a2, 0x1C);
    u64 m15;
    if ((u32)v0 == 0) {
        m15 = 0;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = 0;
        for (;;) {
            u64 v1 = At<u64>(a2, 0);
            u64 v2 = At<u64>(a2, 0x8);
            u64 t0 = l2 + v2;
            u64 v3 = (u64)(s32)At<u32>(a2, 0x18);
            u64 t3 = l2 + (v2 - ((t0 < v3) ? 0 : v3));
            u64 t4 = t3 * 0x24ull;
            u8* t5 = (u8*)(v1 + t4);
            u8* t6 = (u8*)((u64)((u8*)v1) + t4);
            f32 v4 = At<f32>(t6, 0);
            f32 v5 = At<f32>(t5, 0x8);
            u64 m10;
            if ((v5 > 0.0f) ? v5 >= v4 : 0) {
                u8* t8 = (u8*)(v1 + t3 * 0x24ull);
                At<f32>(t5, 0x8) = v5 - f0;
                At<u8>(t8, 0x10) = 1;
                m10 = l1;
            } else {
                u64 m8;
                if ((v5 > 0.0f) ? !(v5 < v4) : 1) {
                    m8 = l1;
                } else {
                    f32 t9 = v5 - f0;
                    At<f32>(t5, 0x8) = t9;
                    At<u8>((u8*)(v1 + t3 * 0x24ull), 0x10) = 1;
                    u64 m6;
                    if (!(t9 <= 0.0f)) {
                        m6 = l1;
                    } else {
                        u32 v6 = self->mUnk88;
                        u64 m5;
                        if (v6 != 0) {
                            CEntityComponent_SendState(self, 0x6E3B299A, a1);
                            u64 r1 = Fn_7100FF3554(self, a1);
                            u32 v8 = At<u8>((u8*)self->mUnk30, 0x5C);
                            u64 m0;
                            if (v8 == 0) {
                                m0 = r1;
                            } else {
                                u64 r2 = Fn_7100FF3F0C(self, a1);
                                m0 = r2;
                            }
                            m5 = m0;
                        } else {
                            f32 v9 = self->mUnk3B0;
                            u64 m4;
                            if (!(v9 > 0.0f)) {
                                m4 = l1;
                            } else {
                                CEntityComponent_SendState(self, 0x6E3B299A, a1);
                                u64 r4 = Fn_7100FF3554(self, a1);
                                u32 v11 = At<u8>((u8*)self->mUnk30, 0x5C);
                                u64 m2;
                                if (v11 == 0) {
                                    m2 = r4;
                                } else {
                                    u64 r5 = Fn_7100FF3F0C(self, a1);
                                    m2 = r5;
                                }
                                m4 = m2;
                            }
                            m5 = m4;
                        }
                        m6 = m5;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            if (v0 != (u64)((u8*)l2 + 0x1)) {
                l1 = m10;
                l2 = (u64)l2 + 0x1;
                continue;
            }
            break;
        }
        u64 v12 = (u64)(s32)At<u32>(a2, 0x1C);
        m15 = v12;
    }
    Pair2 p6 = Fn_7100FF4080(a2, 0, a2, m15);
    u64 r6 = p6.x;
    u64 y6 = p6.y;
    u64 v13 = (u64)(s32)At<u32>(a2, 0x1C);
    if (r6 != (u64)a2) {
        return Fn_7100FF4ECC(a2, r6, y6, v13 - y6);
    }
    if (v13 != y6) {
        return Fn_7100FF4ECC(a2, r6, y6, v13 - y6);
    }
    return r6;
}
