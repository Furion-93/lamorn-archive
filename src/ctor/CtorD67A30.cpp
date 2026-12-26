// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100D5E558(void*, u32, void*) __asm__("Fn_7100D5E558");
void Fn_7100D640E4(void*, void*, void*) __asm__("Fn_7100D640E4");
void Fn_7100D64100(void*, u64) __asm__("Fn_7100D64100");
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjD67A30 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u32 mUnk30;  // 0x30
};

u32 InitD67A30(ObjD67A30* self, u8* a1);

// 0x7100D67A30
u32 InitD67A30(ObjD67A30* self, u8* a1) {
    alignas(16) u8 loc60[0x10];
    alignas(8) u8 loc48[0x18];
    alignas(16) u8 loc20[0x28];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(loc20, 0) = 0;
    At<u32>(a1, 0x58) = 0;
    At<u64>(a1, 0) = v0;
    At<u64>(a1, 0x8) = v1;
    Fn_7100D5E558(loc60, 0, loc20);
    u64 v2 = (u64)(s32)self->mUnk30;
    u64 m3;
    if ((u32)v2 == 0) {
        m3 = 0;
    } else {
        u64 t0 = (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x168u;
        u32 m0;
        u64 l0 = 0;
        u64 l1 = t0;
        u64 l2 = (u64)self + 0x48;
        for (;;) {
            u64 t1 = l1 - 0x168ull;
            u32 t2 = At<u32>(l2, 0) + (u32)l0;
            if (l1 == 0x168ull) {
                m0 = t2;
                break;
            }
            l0 = (u64)t2;
            l1 = t1;
            l2 = (u64)l2 + 0x168;
        }
        m3 = (u64)m0;
    }
    At<void*>(loc0, 0) = (u8*)self + 0x38;
    Fn_7100D64100((u8*)a1 + 0x58, m3);
    u64 l3 = 0;
    u64 l4 = 4;
    for (;;) {
        u8* t3 = (u8*)(At<u64>(loc0, 0) + l3 * 0x168ull);
        u64 v5 = (u64)(s32)At<u32>(t3, 0x10);
        u64 v6 = (u64)(s32)At<u32>(t3, 0x20);
        u64 m44;
        u64 m45;
        if (((u32)v5 != 0) ? (u32)v6 != 0 : 0) {
            u64 v7 = At<u64>(t3, 0x18);
            u64 t4 = v7 + (v5 << 4);
            u64 v8 = At<u64>(t3, 0x28);
            u64 t5 = v8 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x18u;
            At<u64>(loc0, 0x8) = l3;
            At<u64>(loc0, 0x10) = t5;
            u64 m41;
            u64 m43;
            u64 l5 = v8;
            u64 l6 = l3;
            u64 l7 = t5;
            u64 l8 = l4;
            u64 l9 = v7;
            for (;;) {
                u32 v9 = At<u8>(l5, 0x14);
                u64 m38;
                u64 m37;
                u64 m39;
                if (v9 == 0) {
                    m38 = l7;
                    m37 = l6;
                    m39 = l8;
                } else {
                    At<u32>(loc48, 0) = (u32)l6;
                    u64 v10 = At<u64>(l9, 0);
                    u64 v11 = At<u64>(l9, 0x8);
                    At<u64>(loc48, 0x8) = v10;
                    At<u64>(loc48, 0x10) = v11;
                    Fn_7100D640E4(loc20, loc48, loc60);
                    u32 v12 = At<u32>(a1, 0x58);
                    u32 v13 = At<u32>(a1, 0x5C);
                    u32 m36;
                    u64 m34;
                    u64 m33;
                    u64 m35;
                    if ((s32)v12 < (s32)v13) {
                        m36 = v12;
                        m34 = l7;
                        m33 = l6;
                        m35 = l8;
                    } else {
                        u32 t7 = (v13 == 0) ? (u32)l8 : (v13 << 1);
                        u32 m26;
                        u64 m24;
                        u64 m23;
                        u64 m25;
                        if (v13 >= t7) {
                            m26 = v12;
                            m24 = l7;
                            m23 = l6;
                            m25 = l8;
                        } else {
                            u64 t8 = (u64)(s64)(s32)t7 * (u64)(s64)(s32)0x28u;
                            u64 r3 = AllocArrayTagged(t8, kAllocTag, 0);
                            u64 v14 = At<u64>(a1, 0x60);
                            At<u64>(loc0, 0x18) = r3;
                            u64 v15 = (u64)(s32)At<u32>(a1, 0x58);
                            u64 m15;
                            u64 m14;
                            u64 m16;
                            if ((u32)v15 == 0) {
                                m15 = v14;
                                m14 = l6;
                                m16 = l8;
                            } else {
                                u8 (*l11)[0x28] = (u8 (*)[0x28])(v14);
                                u64 l12 = r3;
                                u8 (*e11)[0x28] = (u8 (*)[0x28])((u8*)l11 + ((v15 + (v15 << 2)) << 3));
                                for (; l11 != e11; ++l11) {
                                    RawMemcpy(l12, ((u64)l11), 0x28);
                                    l12 = (u64)l12 + 0x28;
                                }
                                u64 v17 = At<u64>(loc0, 0x8);
                                m15 = At<u64>(a1, 0x60);
                                m14 = v17;
                                m16 = 4;
                            }
                            Free(m15);
                            u64 v18 = At<u64>(loc0, 0x10);
                            u64 v19 = At<u64>(loc0, 0x18);
                            At<u32>(a1, 0x5C) = t7;
                            At<u64>(a1, 0x60) = v19;
                            m26 = At<u32>(a1, 0x58);
                            m24 = v18;
                            m23 = m14;
                            m25 = m16;
                        }
                        m36 = m26;
                        m34 = m24;
                        m33 = m23;
                        m35 = m25;
                    }
                    u64 v21 = At<u64>(a1, 0x60);
                    At<u32>(a1, 0x58) = m36 + 1;
                    u64 t13 = v21 + (u64)(s64)(s32)m36 * (u64)(s64)(s32)0x28u;
                    RawMemcpy(t13, (u64)loc20, 0x28);
                    m38 = m34;
                    m37 = m33;
                    m39 = m35;
                }
                if ((u64)((u64)l9 + 0x10) == t4) {
                    m41 = m37;
                    m43 = m39;
                    break;
                }
                if ((u64)l5 + 0x18 != m38) {
                    l5 = (u64)l5 + 0x18;
                    l6 = m37;
                    l7 = m38;
                    l8 = m39;
                    l9 = (u64)l9 + 0x10;
                    continue;
                }
                m41 = m37;
                m43 = m39;
                break;
            }
            m44 = m41;
            m45 = m43;
        } else {
            m44 = l3;
            m45 = l4;
        }
        if ((u64)((u64)m44 + 0x1) != 0x10ull) {
            l3 = (u64)m44 + 0x1;
            l4 = m45;
            continue;
        }
        break;
    }
    return 1;
}
