// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
u64 Fn_LinkedParamEntityA2D390(u64, u64) __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");

struct ObjA2D244 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x198];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
};

u64 Fn_7100A2D244(ObjA2D244* self, u64 a1, f32 f0) __asm__("Fn_7100A2D244");

// 0x7100A2D244
u64 Fn_7100A2D244(ObjA2D244* self, u64 a1, f32 f0) {
    if (f0 <= 0.0f) {
        return 0x0;
    } else {
        u32 v0 = self->mUnk1D0;
        if ((s32)v0 < (s32)0x1u) {
            return 0x0;
        } else {
            u64 v1 = self->mUnk30;
            u32 v2 = At<u32>((void*)v1, 0x38);
            if (v2 != 0x4u) {
                if (v2 > 0x3u) {
                    return 0x0;
                } else {
                    switch (v2) {
                    case 0:
                    case 2:
                        {
                            return Fn_KeyIndex492D58((u8*)self + 0xC0, f0);
                        }
                    case 1:
                    case 3:
                        {
                            u64 v3 = self->mUnk1D8;
                            u64 t0 = (u64)(-v3);
                            u64 m1;
                            f32 l0 = f0;
                            f32 l1 = 0.0f;
                            u64 l2 = 0x0;
                            u64 l3 = v3;
                            u64 l4 = t0;
                            for (;;) {
                                u32 v4 = At<u32>((void*)l3, 0x0);
                                u64 r1 = Fn_LinkedParamEntityA2D390(a1, (u64)v4);
                                if (r1 == 0) {
                                    u64 v5 = self->mUnk1D8;
                                    u64 v6 = (u64)(s32)self->mUnk1D0;
                                    u64 t1 = (u64)(v5 + (v6 << 2));
                                    if ((u64)((u64)l3 + 0x4) != t1) {
                                        f32 nl0 = 0.0f;
                                        u64 nl2 = r1;
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = (u64)((u64)l4 - 0x4);
                                        l0 = nl0;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        u32 t2 = (u32)((u32)v6 - 0x1u);
                                        m1 = (u64)t2;
                                        break;
                                    }
                                } else {
                                    u64 v7 = At<u64>((void*)r1, 0x20);
                                    u64 v8 = At<u64>((void*)v7, 0x38);
                                    f32 r2 = Fn_71001A0F24((u8*)self + 0xC0, (u8*)v8 + 0x3C, 0x3F800000BF800000, 0x3F800000, l1);
                                    if (r2 > f0) {
                                        u64 v9 = self->mUnk1D8;
                                        u64 t3 = (u64)((l3 != v9) ? (u64)-1 : 0);
                                        u64 t4 = (u64)(t3 << 2);
                                        u64 t5 = (u64)(t4 - v9);
                                        u64 t6 = (u64)(t5 - l4);
                                        u64 t7 = (u64)(t6 >> 2);
                                        m1 = t7;
                                        break;
                                    } else {
                                        u64 v10 = self->mUnk1D8;
                                        u64 v11 = (u64)(s32)self->mUnk1D0;
                                        u64 t8 = (u64)(v10 + (v11 << 2));
                                        if ((u64)((u64)l3 + 0x4) != t8) {
                                            f32 nl0 = r2;
                                            f32 nl1 = r2;
                                            u64 nl2 = 0x0;
                                            u64 nl3 = (u64)((u64)l3 + 0x4);
                                            u64 nl4 = (u64)((u64)l4 - 0x4);
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            u32 t9 = (u32)((u32)v11 - 0x1u);
                                            m1 = (u64)t9;
                                            break;
                                        }
                                    }
                                }
                            }
                            return m1;
                        }
                    }
                }
            } else {
                return Fn_KeyIndex492D58((u8*)self + 0xC0, f0);
            }
        }
    }
}
