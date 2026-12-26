// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D407C[] __asm__("g_71013D407C");
u64 Fn_7100564C40(void*, void*, u64) __asm__("Fn_7100564C40");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC5C3B0 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
};

void InitC5C3B0(ObjC5C3B0* self, u8* a1, u64 a2);

// 0x7100C5C3B0
void InitC5C3B0(ObjC5C3B0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x64];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc0, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc0, 2, 0);  // cold
        m6 = At<u16>(loc0, 0);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    u64 m33;
    if (t2 == 0) {
        m33 = m4;
    } else {
        u64 m30;
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(loc0, 0x4) = 0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = CInputStream_Read(a1, loc0 + 0x4, 4, 0);  // cold
                m8 = At<u32>(loc0, 0x4);  // cold
                m7 = r1;  // cold
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(loc0, 0x8) = 0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = CInputStream_Read(a1, loc0 + 0x8, 2, 0);  // cold
                u32 v15 = At<u16>(loc0, 0x8);  // cold
                m11 = At<u32>(a1, 0x38);  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u8* v17 = At<u8*>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v17) + v18);
                u32 v19 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = v13;
                m12 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            u64 m29;
            if (m9 == 0xB022BF59u) {
                u32 v21 = At<u8>(a1, 0x29);
                At<u32>(locC, 0) = 0;
                u32 m15;
                u32 m16;
                u64 m14;
                if (v21 == 0) {
                    u64 r3 = CInputStream_Read(a1, locC, 4, 0);  // cold
                    u32 v22 = At<u32>(locC, 0);  // cold
                    m15 = At<u32>(a1, 0x38);  // cold
                    m16 = v22;  // cold
                    m14 = r3;  // cold
                } else {
                    u8* v24 = At<u8*>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x8);
                    u8* t7 = (u8*)((u64)(v24) + v25);
                    u32 v26 = At<u32>(t7, 0);
                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                    m15 = m11;
                    m16 = v26;
                    m14 = m10;
                }
                u32 m17;
                if (m15 == 0) {
                    u32 t8 = (u32)((u32)(m16) >> 24 | ((u32)(m16) >> 8 & 0xFF00) | ((u32)(m16) << 8 & 0xFF0000) | (u32)(m16) << 24);  // cold
                    m17 = t8;  // cold
                } else {
                    m17 = m16;
                }
                u64 m23;
                u64 l2 = 4;
                u64 l3 = (u64)G_71013D407C;
                for (;;) {
                    u64 t9 = l2 >> 1;
                    u64 t11 = l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u8* t12 = (u8*)((u64)&((u64*)(l3))[t9]);
                    u32 v28 = At<u32>(t12, 0);
                    u64 t13 = (v28 < m17) ? t11 : t9;
                    u64 t14 = (u64)((v28 < m17) ? (u64)((u64)t12 + 0x8) : l3);
                    if ((s64)t13 > (s64)0) {
                        l2 = t13;
                        l3 = t14;
                        continue;
                    } else {
                        m23 = t14;
                        break;
                    }
                }
                u32 m26;
                if (m23 == (u64)(G_71013D407C + 0x20)) {
                    m26 = 0;  // cold
                } else {
                    u32 v29 = At<u32>(m23, 0);
                    u32 m24;
                    if (v29 > m17) {
                        m24 = 0;  // cold
                    } else {
                        m24 = At<u32>(m23, 0x4);
                    }
                    m26 = m24;
                }
                self->mUnk30 = m26;
                m29 = m14;
            } else {
                u64 m27;
                if (m9 != 0x96803382u) {
                    u64 r4 = CInputStream_Skip(a1, (u64)m13);  // cold
                    m27 = r4;  // cold
                } else {
                    u64 r5 = Fn_7100564C40((u8*)self + 0x8, a1, a2);
                    m27 = r5;
                }
                m29 = m27;
            }
            u32 t15 = (u32)l1 + 1;
            if (t15 == t2) {
                m30 = m29;
                break;
            }
            l0 = m29;
            l1 = (u64)t15;
        }
        m33 = m30;
    }

}
