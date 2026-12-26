// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 gSharedPairCmdVtbl[] __asm__("g_71017841F8");
extern u64 G_710182CAF0 __asm__("g_710182CAF0");

struct ObjDAAB40 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void InitDAAB40(ObjDAAB40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DAAB40
void InitDAAB40(ObjDAAB40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    self->mUnk00 = gSharedPairCmdVtbl;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m15;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l9 = v0;
        u64 l11 = v0;
        for (;;) {
            u8* v2 = At<u8*>(l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m1 = t2;
                    break;
                }
            }
            u64 m3;
            if ((s32)m1 <= 0) {
                u64 v3 = At<u64>(l11, 0x8);  // warm 300
                Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(v3, 0x8))(v3, l9);  // warm 300
                m3 = p0.y;  // warm 300
            } else {
                m3 = l9;
            }
            if ((u64)((u8*)l11 + 0x10) == t0) {
                break;
            }
            l9 = m3;
            l11 = (u64)l11 + 0x10;
        }
        u64 v6 = self->mUnk38;
        u64 m9;
        if (v6 == 0) {
            m9 = v6;
        } else {
            u64 t9 = (u64)HeapOwner((void*)v6);
            u64 m7;
            if (t9 == 0) {
                m7 = v6;
            } else {
                Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v6);
                m7 = p1.y;
            }
            m9 = m7;
        }
        m15 = m9;
    } else {
        u64 m13;
        if (v0 != 0) {
            u64 t14 = (u64)HeapOwner((void*)v0);
            u64 m11;
            if (t14 == 0) {
                m11 = v0;
            } else {
                Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v0);
                m11 = p2.y;
            }
            m13 = m11;
        } else {
            m13 = v0;
        }
        m15 = m13;
    }
    u8* v19 = (u8*)self->mUnk28;
    u32 m17;
    for (;;) {
        u32 t15 = __atomic_load_n(&At<u32>(v19, 0x8), __ATOMIC_ACQUIRE);
        u32 t16 = t15 - 1;
        u32 t17 = t15;
        u32 t18 = (u32)!__atomic_compare_exchange_n(&At<u32>(v19, 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t18 == 0) {
            m17 = t16;
            break;
        }
    }
    u64 m19;
    if ((s32)m17 <= 0) {
        u64 v20 = self->mUnk28;
        Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v20, 0x8))(v20, m15);
        m19 = p3.y;
    } else {
        m19 = m15;
    }
    u8* v23 = (u8*)self->mUnk18;
    u32 m21;
    for (;;) {
        u32 t19 = __atomic_load_n(&At<u32>(v23, 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = t19 - 1;
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n(&At<u32>(v23, 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 == 0) {
            m21 = t20;
            break;
        }
    }
    if ((s32)m21 <= 0) {
        u64 v24 = self->mUnk18;
        ((u64 (*)(u64, u64))VtableEntry(v24, 0x8))(v24, m19);
    }
    u64 t23 = (u64)self + (u64)At<u32>(self, -4);
    (__atomic_store_n(&At<u64>((u8*)G_710182CAF0, 0x18), t23, __ATOMIC_RELEASE), 0u);
}
