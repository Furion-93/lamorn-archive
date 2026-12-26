// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710025E000(void*, void*) __asm__("Fn_710025E000");
Result Fn_7100AC2220(void*, u64, u64) __asm__("Fn_7100AC2220");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ReserveStrings(void*, u64) __asm__("_Z14ReserveStringsP12PolicyVectorI13MovableString16HeapInlinePolicyEm");
u64 strchr(u64, u64) __asm__("strchr");

struct ObjD3C09C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

struct RetD3C09C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetD3C09C Fn_7100D3C09C(ObjD3C09C* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_7100D3C09C");

// 0x7100D3C09C
RetD3C09C Fn_7100D3C09C(ObjD3C09C* self, u64 a1, u32 a2, f32 f0) {
    alignas(8) u8 loc8[0x18];
    RetD3C09C ret;
    ret.mUnk00 = 0;
    ret.mUnk08 = 0;
    u64 m8;
    void* m9;
    if ((s32)(u32)a2 <= 0) {
        u64 v0 = self->mUnk10;  // cold
        u64 m5;  // cold
        if (v0 == 0) {  // cold
            m5 = 1;  // cold
        } else {
            u64 v1 = self->mUnk00;  // cold
            u64 m3;  // cold
            f32 l0 = f0;  // cold
            u64 l1 = (u64)self;  // cold
            u64 l2 = v0;  // cold
            u64 l3 = 0;  // cold
            u64 l4 = v1;  // cold
            for (;;) {  // cold
                u64 r0 = strchr(a1, (u64)At<u8>(l4, 0));  // cold
                u64 t0 = (r0 != 0) ? l3 + 1 : l3;  // cold
                u64 t1 = l2 - 1;  // cold
                if (l2 == 1) {  // cold
                    m3 = t0;  // cold
                    break;
                }
                l0 = 0.0f;  // cold
                l1 = r0;  // cold
                l2 = t1;  // cold
                l3 = t0;  // cold
                l4 = (u64)l4 + 0x1;  // cold
            }
            m5 = (u64)((u64)m3 + 0x1);  // cold
        }
        m8 = m5;  // cold
        m9 = self;  // cold
    } else {
        m8 = (u64)(u32)a2;
        m9 = self;
    }
    u64 r1 = ReserveStrings(&ret, m8);
    u64 v3 = At<u64>(m9, 0x10);
    u64 m49;
    if (v3 == 0) {
        m49 = r1;
    } else {
        u64 m40;
        u64 l5 = 0;
        for (;;) {  // warm
            u8* v4 = At<u8*>(m9, 0);  // warm 10
            u64 t2 = (u64)((v3 > (u64)((u64)l5 + 0x1)) ? v3 : l5 + 1);  // warm 10
            u64 m16;  // warm 10
            u64 m14;  // warm 10
            u64 l6 = l5;  // warm 10
            for (;;) {  // warm 10
                u8* t3 = (u8*)((u64)(v4) + l6);  // warm 10
                u64 r2 = strchr(a1, (u64)At<u8>(t3, 0));  // warm 10
                if (r2 == 0) {  // warm 10
                    m16 = l6;  // warm 10
                    m14 = r2;  // warm 10
                    break;  // warm 10
                } else {
                    if (t2 != (u64)((u64)l6 + 0x1)) {  // warm 10
                        l6 = (u64)((u64)l6 + 0x1);  // warm 10
                        continue;  // warm 10
                    } else {
                        m16 = t2;  // warm 10
                        m14 = r2;  // warm 10
                        break;  // warm 10
                    }
                }
            }
            if ((u8*)m16 == (u8*)v3) {  // warm 10
                m40 = m14;  // warm 10
                break;  // warm 10
            } else {
                u64 t4 = (u64)((v3 > (u64)((u64)m16 + 0x1)) ? v3 : m16 + 1);  // warm 10
                u64 t5 = t4 - 1;  // warm 10
                u64 m19;  // warm 10
                u64 m18;  // warm 10
                u64 l7 = m14;  // warm 10
                u64 l8 = m16;  // warm 10
                for (;;) {  // warm 10
                    if ((u8*)t5 == (u8*)l8) {  // warm 10
                        m19 = t4;  // warm 10
                        m18 = t5;  // warm 10
                        break;  // warm 10
                    } else {
                        u8* t6 = (u8*)((u64)(v4 + 0x1) + l8);  // warm 10
                        u64 r3 = strchr(a1, (u64)At<u8>(t6, 0));  // warm 10
                        if (r3 != 0) {  // warm 10
                            m19 = (u64)((u64)l8 + 0x1);  // warm 10
                            m18 = (u64)l8;  // warm 10
                            break;  // warm 10
                        }
                        l7 = r3;  // warm 10
                        l8 = (u64)l8 + 0x1;  // warm 10
                    }
                }
                new (loc8) Result(Fn_7100AC2220(m9, m16, m19 - m16));  // warm 10
                u64 r5 = Fn_710025E000(&ret, loc8);  // warm 10
                u8* v7 = At<u8*>(loc8, 0x8);  // warm 10
                u64 m34;  // warm 10
                if (v7 != 0) {  // warm 10
                    u32 t8 = __atomic_fetch_sub(&At<u32>(v7, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
                    u32 m23 = (u32)(t8 != 1);  // warm 10
                    u64 m28;  // warm 10
                    if (m23 != 0) {  // warm 10
                        m28 = r5;  // warm 10
                    } else {
                        u64 r6 = Free(At<u64>(loc8, 0x8));  // warm 10
                        m28 = r6;  // warm 10
                    }
                    m34 = m28;  // warm 10
                } else {
                    m34 = r5;  // warm 10
                }
                if ((u64)((u64)m18 + 0x2) < v3) {  // warm 10
                    l5 = (u64)((u64)m18 + 0x2);  // warm 10
                    continue;  // warm 10
                } else {
                    m40 = m34;  // warm 10
                    break;  // warm 10
                }
            }
        }
        m49 = m40;
    }
    return ret;
}
