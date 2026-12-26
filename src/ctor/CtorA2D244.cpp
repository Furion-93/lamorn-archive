// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Nearest(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
u64 LinkedParamEntityA2D390(u64, u64) __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");

struct ObjA2D244 {
    u8 mPad00[0x30];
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
        return 0;
    } else {
        if ((s32)self->mUnk1D0 < (s32)1) {
            return 0;
        } else {
            u32 v2 = At<u32>((u8*)self->mUnk30, 0x38);
            if (v2 != 4) {
                if (v2 > 3) {
                    return 0;
                } else {
                    switch (v2) {
                    case 0:
                    case 2:
                        {
                            return KeyIndex492D58((u8*)self + 0xC0, f0);
                        }
                    case 1:
                    case 3:
                        {
                            u64 v3 = self->mUnk1D8;
                            u64 m1;
                            f32 l0 = f0;
                            f32 l1 = 0.0f;
                            u64 l2 = 0;
                            u64 l3 = v3;
                            u64 l4 = -v3;
                            for (;;) {
                                u64 r1 = LinkedParamEntityA2D390(a1, (u64)At<u32>(l3, 0));
                                if (r1 == 0) {
                                    u64 v5 = self->mUnk1D8;
                                    u64 v6 = (u64)(s32)self->mUnk1D0;
                                    if ((u64)l3 + 0x4 != (v5 + (v6 << 2))) {
                                        f32 nl0 = 0.0f;
                                        u64 nl2 = r1;
                                        u64 nl3 = (u64)l3 + 0x4;
                                        u64 nl4 = (u64)l4 - 4;
                                        l0 = nl0;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m1 = (u64)((u32)v6 - 1);
                                        break;
                                    }
                                } else {
                                    u8* v8 = At<u8*>(At<u8*>(r1, 0x20), 0x38);
                                    f32 r2 = Nearest((u8*)self + 0xC0, v8 + 0x3C, 0x3F800000BF800000, 0x3F800000, l1);
                                    if (r2 > f0) {
                                        u64 v9 = self->mUnk1D8;
                                        m1 = (((((l3 != v9) ? (u64)-1 : 0) << 2) - v9) - l4) >> 2;
                                        break;
                                    } else {
                                        u64 v10 = self->mUnk1D8;
                                        u64 v11 = (u64)(s32)self->mUnk1D0;
                                        if ((u64)l3 + 0x4 != (v10 + (v11 << 2))) {
                                            f32 nl0 = r2;
                                            u64 nl2 = 0;
                                            u64 nl3 = (u64)l3 + 0x4;
                                            u64 nl4 = (u64)l4 - 4;
                                            l0 = nl0;
                                            l1 = r2;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m1 = (u64)((u32)v11 - 1);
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
                return KeyIndex492D58((u8*)self + 0xC0, f0);
            }
        }
    }
}
