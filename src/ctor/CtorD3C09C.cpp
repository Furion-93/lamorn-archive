// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710025E000(void*, void*) __asm__("Fn_710025E000");
Result Fn_7100AC2220(void*, u64, u64) __asm__("Fn_7100AC2220");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveStrings(void*, u64) __asm__("_Z14ReserveStringsP12PolicyVectorI13MovableString16HeapInlinePolicyEm");
u64 Fn_strchr(u64, u64) __asm__("strchr");

struct ObjD3C09C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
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
    ret.mUnk00 = 0x0;
    ret.mUnk08 = 0x0;
    u64 m8;
    void* m9;
    if ((s32)(u32)a2 <= (s32)0x0u) {
        u64 v0 = self->mUnk10;  // cold
        u64 m5;  // cold
        if (v0 == 0) {  // cold
            m5 = 0x1;  // cold
        } else {
            u64 v1 = self->mUnk00;  // cold
            u64 m3;  // cold
            f32 l0 = f0;  // cold
            u64 l1 = (u64)(u64)self;  // cold
            u64 l2 = v0;  // cold
            u64 l3 = 0x0;  // cold
            u64 l4 = v1;  // cold
            for (;;) {  // cold
                u32 v2 = (u32)At<u8>((void*)l4, 0x0);  // cold
                u64 r0 = Fn_strchr(a1, (u64)v2);  // cold
                u64 t0 = (u64)((r0 != 0x0ull) ? l3 + 1 : l3);  // cold
                u64 t1 = (u64)(l2 - 0x1ull);  // cold
                if (l2 != 0x1ull) {  // cold
                    f32 nl0 = 0.0f;  // cold
                    u64 nl1 = r0;  // cold
                    u64 nl2 = t1;  // cold
                    u64 nl3 = t0;  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x1);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;
                } else {
                    m3 = t0;  // cold
                    break;
                }
            }
            m5 = (u64)((u64)m3 + 0x1);  // cold
        }
        m8 = m5;  // cold
        m9 = self;  // cold
    } else {
        m8 = (u64)(u32)a2;
        m9 = self;
    }
    u64 r1 = Fn_ReserveStrings(&ret, m8);
    u64 v3 = At<u64>((void*)m9, 0x10);
    u64 m49;
    if (v3 == 0) {
        m49 = r1;
    } else {
        u64 m40;
        u64 l5 = 0x0;
        for (;;) {  // warm
            u64 v4 = At<u64>((void*)m9, 0x0);  // warm 10
            u64 t2 = (u64)((v3 > (u64)((u64)l5 + 0x1)) ? v3 : l5 + 1);  // warm 10
            u64 m16;  // warm 10
            u64 m14;  // warm 10
            u64 l6 = l5;  // warm 10
            for (;;) {  // warm 10
                u64 t3 = (u64)((u8*)v4) + l6;  // warm 10
                u32 v5 = (u32)At<u8>((void*)t3, 0x0);  // warm 10
                u64 r2 = Fn_strchr(a1, (u64)v5);  // warm 10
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
                u64 t5 = (u64)(t4 - 0x1ull);  // warm 10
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
                        u64 t6 = (u64)((u8*)v4 + 0x1) + l8;  // warm 10
                        u32 v6 = (u32)At<u8>((void*)t6, 0x0);  // warm 10
                        u64 r3 = Fn_strchr(a1, (u64)v6);  // warm 10
                        if (r3 == 0) {  // warm 10
                            u64 nl7 = r3;  // warm 10
                            u64 nl8 = (u64)((u64)l8 + 0x1);  // warm 10
                            l7 = nl7;  // warm 10
                            l8 = nl8;  // warm 10
                            continue;  // warm 10
                        } else {
                            m19 = (u64)((u64)l8 + 0x1);  // warm 10
                            m18 = (u64)(u64)(u8*)l8;  // warm 10
                            break;  // warm 10
                        }
                    }
                }
                u64 t7 = (u64)(m19 - m16);  // warm 10
                new ((loc8 + 0x0)) Result(Fn_7100AC2220(m9, m16, t7));  // warm 10
                u64 r5 = Fn_710025E000(&ret, (loc8 + 0x0));  // warm 10
                u64 v7 = At<u64>(loc8, 0x8);  // warm 10
                u64 m34;  // warm 10
                if (v7 != 0) {  // warm 10
                    u32 m23;  // warm 10
                    u32 t8 = __atomic_fetch_sub((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                    m23 = (u32)(t8 != 0x1u);  // warm 10
                    u64 m28;  // warm 10
                    if (m23 != 0) {  // warm 10
                        m28 = r5;  // warm 10
                    } else {
                        u64 v8 = At<u64>(loc8, 0x8);  // warm 10
                        u64 r6 = Fn_Free(v8);  // warm 10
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
