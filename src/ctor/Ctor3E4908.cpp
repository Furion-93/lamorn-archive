// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
f32 Fn_7100D63BC4(u64) __asm__("Fn_7100D63BC4");

struct Obj3E4908 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Fn_71003E4908(Obj3E4908* self, u64 a1, f32 f0) __asm__("Fn_71003E4908");

// 0x71003E4908
void Fn_71003E4908(Obj3E4908* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m13;
    u64 m12;
    if ((u32)v1 == 0) {
        m13 = v0;
        m12 = a1;
    } else {
        u64 m5;
        u8* l2 = (u8*)(v0);
        u8* e3 = (u8*)((u64)(l2 + ((v1 << 7) - (v1 << 4))));
        for (;;) {
            Fn_7100D63BC4((u64)l2);
            u8* nl2 = l2 + 0x70;
            if ((u8*)nl2 != (u8*)e3) {
                l2 = nl2;
                continue;
            }
            m5 = 0;
            break;
        }
        u64 v2 = self->mUnk20;
        m13 = v2;
        m12 = m5;
    }
    u64 m25;
    if (m13 != 0) {
        u64 v3 = At<u64>(G_710182C348, 0);  // cold
        u8* v4 = At<u8*>(G_710182C348, 0x10);  // cold
        u8* t6 = (u8*)((u64)(v4) + (((m13 - v3) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v5 = At<u64>(t6, 0);  // cold
        u64 v6 = At<u64>(G_710182C368, 0);  // cold
        u64 t7 = (v5 == 0) ? v6 : v5;  // cold
        u64 m19;  // cold
        if (t7 == 0) {  // cold
            m19 = m12;  // cold
        } else {
            u8* v7 = At<u8*>(t7, 0);  // cold
            u64 v8 = At<u64>(v7, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v8)(t7, m13);  // cold
            m19 = p1.y;  // cold
        }
        m25 = m19;  // cold
    } else {
        m25 = m12;
    }
    u64 v9 = self->mUnk10;
    u64 v10 = (u64)(s32)self->mUnk08;
    u64 m56;
    if ((u32)v10 == 0) {
        m56 = v9;
    } else {
        u8* t8 = (u8*)((u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x50u));
        u64 l5 = m25;
        u64 l6 = v9;
        for (;;) {
            u8* v11 = At<u8*>(l6, 0x40);
            u64 m36;
            if (v11 != 0) {
                u32 t9 = __atomic_fetch_sub(&At<u32>(v11, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m28 = t9 != 1;
                u64 m34;
                if (m28 != 0) {
                    m34 = l5;
                } else {
                    u64 v12 = At<u64>(l6, 0x40);
                    u64 m32;
                    if (v12 == 0) {
                        m32 = v12;
                    } else {
                        u64 v13 = At<u64>(G_710182C348, 0);
                        u8* v14 = At<u8*>(G_710182C348, 0x10);
                        u8* t16 = (u8*)((u64)(v14) + (((v12 - v13) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v15 = At<u64>(t16, 0);
                        u64 v16 = At<u64>(G_710182C368, 0);
                        u64 t17 = (v15 == 0) ? v16 : v15;
                        u64 m30;
                        if (t17 == 0) {
                            m30 = v12;
                        } else {
                            u64 v18 = (u64)VtableEntry(t17, 0x30);
                            Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(t17, v12);
                            m30 = p2.y;
                        }
                        m32 = m30;
                    }
                    m34 = m32;
                }
                m36 = m34;
            } else {
                m36 = l5;
            }
            u64 v19 = At<u64>(l6, 0x30);
            u32 m38 = DROP_REF_COUNT(v19);
            u64 m40;
            if ((s32)m38 <= 0) {
                u64 v20 = At<u64>(l6, 0x30);
                u64 v22 = (u64)VtableEntry(v20, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v22)(v20, m36);
                m40 = p3.y;
            } else {
                m40 = m36;
            }
            u8* v23 = At<u8*>(l6, 0x10);
            u64 m51;
            if (v23 != 0) {
                u32 t22 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m43 = t22 != 1;
                u64 m49;
                if (m43 != 0) {
                    m49 = m40;
                } else {
                    u64 v24 = At<u64>(l6, 0x10);
                    u64 m47;
                    if (v24 == 0) {
                        m47 = v24;
                    } else {
                        u64 v25 = At<u64>(G_710182C348, 0);
                        u8* v26 = At<u8*>(G_710182C348, 0x10);
                        u8* t29 = (u8*)((u64)(v26) + (((v24 - v25) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v27 = At<u64>(t29, 0);
                        u64 v28 = At<u64>(G_710182C368, 0);
                        u64 t30 = (v27 == 0) ? v28 : v27;
                        u64 m45;
                        if (t30 == 0) {
                            m45 = v24;
                        } else {
                            u64 v30 = (u64)VtableEntry(t30, 0x30);
                            Pair2 p4 = ((Pair2 (*)(u64, u64))v30)(t30, v24);
                            m45 = p4.y;
                        }
                        m47 = m45;
                    }
                    m49 = m47;
                }
                m51 = m49;
            } else {
                m51 = m40;
            }
            if ((u8*)((u64)l6 + 0x50) != t8) {
                l5 = m51;
                l6 = (u64)l6 + 0x50;
                continue;
            }
            break;
        }
        u64 v31 = self->mUnk10;
        m56 = v31;
    }
    if (m56 != 0) {
        u64 v32 = At<u64>(G_710182C348, 0);  // cold
        u8* v33 = At<u8*>(G_710182C348, 0x10);  // cold
        u8* t34 = (u8*)((u64)(v33) + (((m56 - v32) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v34 = At<u64>(t34, 0);  // cold
        u64 v35 = At<u64>(G_710182C368, 0);  // cold
        u64 t35 = (v34 == 0) ? v35 : v34;  // cold
        if (t35 == 0) {  // cold
            return;  // cold
        }
        u8* v36 = At<u8*>(t35, 0);  // cold
        u64 v37 = At<u64>(v36, 0x30);  // cold
        ((u64 (*)(u64, u64, u64))v37)(t35, m56, v37);
        return;  // cold
    }
}
