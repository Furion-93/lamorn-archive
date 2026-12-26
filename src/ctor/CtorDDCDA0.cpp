// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDDCDA0 {
    u8 mPad00[0x228];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0x9C];
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x8];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x14];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x4];
    u32 mUnk2FC;  // 0x2FC
};

void InitDDCDA0(ObjDDCDA0* self, u8* a1, u8* a2, u64 a3);

// 0x7100DDCDA0
void InitDDCDA0(ObjDDCDA0* self, u8* a1, u8* a2, u64 a3) {
    u32 t0 = (u32)((At<u32>(a2, 0) >> 21) & 0x1F);
    u32 t1 = (u32)(t0 - 1);
    u64 m7;
    u32 m6;
    if (t1 >= 2) {
        u64 m5;  // cold
        u32 m4;  // cold
        if (t0 == 3) {  // cold
            m5 = 0xC;  // cold
            m4 = 0;  // cold
        } else {
            u64 m3;  // warm 1
            u32 m2;  // warm 1
            if (t0 == 4) {  // warm 1
                m3 = 0x10;  // warm 1
                m2 = 0;  // warm 1
            } else {
                u64 m1;  // warm 1
                u32 m0;  // warm 1
                if (t0 != 5) {  // warm 1
                    m1 = 0;  // warm 1
                    m0 = 1;  // warm 1
                } else {
                    m1 = 0x10;  // warm 1
                    m0 = 0;  // warm 1
                }
                m3 = m1;  // warm 1
                m2 = m0;  // warm 1
            }
            m5 = m3;  // warm 1
            m4 = m2;  // warm 1
        }
        m7 = m5;  // warm 1
        m6 = m4;  // warm 1
    } else {
        m7 = 4;
        m6 = 0;
    }
    u64 v1 = (u64)(s32)self->mUnk228;
    if ((u32)v1 != 0) {
        u32 v2 = self->mUnk2FC;
        u32 v3 = self->mUnk2D8;
        u64 t2 = (u64)(((u64)(u32)m7 >> 2) & 1);
        u32 t3 = (u32)(((u32)m7 != 0) ? m6 : 0 + 1);
        u64 v4 = self->mUnk2C8;
        u32 t4 = (u32)((u32)m7 - 1);
        u64 t5 = t2 << 2;
        u32 t6 = (u32)(v3 * v2);
        u64 t7 = (u64)(v4 + (v1 << 2));
        u64 l0 = v4;
        u64 l1 = a3;
        for (;;) {
            u32 t8 = (u32)(t6 * At<u32>((void*)l0, 0));
            u64 v6 = self->mUnk2F0;
            u64 t9 = (u64)(v6 + ((u64)(u32)t8 << 2));
            At<u64>(a1, 0x38) = t9;
            u32 v7 = self->mUnk2D8;
            u64 m24;
            if ((s32)v7 < (s32)1) {
                m24 = l1;
            } else {
                u64 m21;
                u64 l2 = 0;
                u64 l3 = t9;
                u64 l4 = l1;
                for (;;) {
                    u64 m17;
                    if (((t3 >> 0) & 1) != 0) {
                        m17 = l3;
                    } else {
                        u32 v8 = At<u32>(a2, 0);
                        u64 t10 = (u64)(((u64)v8 >> 26) & 7);
                        u64 t11 = (u64)((u64)v8 & 0x7FFull);
                        u8* t12 = (u8*)((u64)&((u64*)(a1 + 0x18))[t10]);
                        u64 t13 = (u64)(At<u64>(t12, 0) + (t11 << 2));
                        u64 m9;
                        u32 m10;
                        u64 m11;
                        if ((((u32)m7 >> 2) & 1) != 0) {
                            u64 l5 = 0;
                            for (;;) {
                                u8* t14 = (u8*)((u64)((u8*)t13) + l5);
                                u32 v10 = (u32)At<u8>(t14, 0);
                                u8* t15 = (u8*)((u64)((u8*)l4) + l5);
                                At<u8>(t15, 0) = (u8)v10;
                                if ((u32)t5 != (u32)(u64)((u64)l5 + 0x1)) {
                                    l5 = (u64)((u64)l5 + 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 t16 = (u32)((u32)m7 - (u32)(u64)((u64)l5 + 0x1));
                            u64 t17 = (u64)(t13 + (u64)((u64)l5 + 0x1));
                            u64 t18 = (u64)(l4 + (u64)((u64)l5 + 0x1));
                            m9 = t17;
                            m10 = t16;
                            m11 = t18;
                        } else {
                            m9 = t13;
                            m10 = (u32)m7;
                            m11 = l4;
                        }
                        if (!(t4 < 7)) {
                            u64 l6 = m9;
                            u64 l7 = (u64)m10;
                            u64 l8 = m11;
                            for (;;) {
                                u32 v11 = (u32)At<u8>((void*)l6, 0);
                                u32 t19 = (u32)((u32)l7 - 8);
                                At<u8>((void*)l8, 0) = (u8)v11;
                                At<u8>((void*)l8, 0x1) = (u8)((u32)At<u8>((void*)l6, 0x1));
                                At<u8>((void*)l8, 0x2) = (u8)((u32)At<u8>((void*)l6, 0x2));
                                At<u8>((void*)l8, 0x3) = (u8)((u32)At<u8>((void*)l6, 0x3));
                                At<u8>((void*)l8, 0x4) = (u8)((u32)At<u8>((void*)l6, 0x4));
                                At<u8>((void*)l8, 0x5) = (u8)((u32)At<u8>((void*)l6, 0x5));
                                At<u8>((void*)l8, 0x6) = (u8)((u32)At<u8>((void*)l6, 0x6));
                                At<u8>((void*)l8, 0x7) = (u8)((u32)At<u8>((void*)l6, 0x7));
                                if ((u32)l7 != 8) {
                                    u64 nl6 = (u64)((u64)l6 + 0x8);
                                    u64 nl7 = (u64)t19;
                                    u64 nl8 = (u64)((u64)l8 + 0x8);
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m17 = At<u64>(a1, 0x38);
                    }
                    u32 v20 = self->mUnk2FC;
                    u32 t20 = (u32)((u32)l2 + 1);
                    u64 t21 = l4 + m7;
                    u64 t22 = (u64)(m17 + ((u64)v20 << 2));
                    At<u64>(a1, 0x38) = t22;
                    if ((s32)t20 < (s32)self->mUnk2D8) {
                        u64 nl2 = (u64)t20;
                        u64 nl3 = t22;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = t21;
                        continue;
                    } else {
                        m21 = t21;
                        break;
                    }
                }
                m24 = m21;
            }
            if ((u64)l0 + 0x4 != t7) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                l0 = nl0;
                l1 = m24;
                continue;
            } else {
                break;
            }
        }
    }
}
