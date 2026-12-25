// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Result Fn_7100282340(void*, void*) __asm__("Fn_7100282340") NOCAPTURE;
u64 Fn_710043577C(void*, void*, u64, u64, u64) __asm__("Fn_710043577C");
Pair2 Fn_7100D379CC(u64) __asm__("Fn_7100D379CC");
u64 Fn_CEntityComponent_SendState(void*, u64, void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj4354F0 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u8 mUnkD8;  // 0xD8
    u8 mUnkD9;  // 0xD9
    u8 mUnkDA;  // 0xDA
    u8 mUnkDB;  // 0xDB
    u8 mPadDC[0x1C];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x19C];
    u8 mUnk29C;  // 0x29C
    u8 mPad29D[0x3];
    u32 mUnk2A0;  // 0x2A0
};

u64 Fn_71004354F0(Obj4354F0* self, u8* a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_71004354F0");

// 0x71004354F0
u64 Fn_71004354F0(Obj4354F0* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a2, 0x14);
    u64 m11;
    u64 m12;
    u64 m10;
    if (v0 != 0) {
        self->mUnkDB = 0x1;
        u32 v1 = At<u32>(a2, 0x10);
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>(a2, 0x8);
        self->mUnkD0 = v1;
        At<u64>(self, 0xC0) = v2;
        self->mUnkC8 = v3;
        m11 = a3;
        m12 = a4;
        m10 = (u64)(u64)a2;
    } else {
        self->mUnkDB = 0x0;
        new ((frame + 0xC)) Result(Fn_7100282340(self, a1));
        u64 v4 = At<u64>(frame, 0xC);
        u64 v5 = At<u64>(frame, 0x14);
        At<u64>(self, 0xC0) = v4;
        self->mUnkC8 = v5;
        u32 v6 = At<u32>(frame, 0x1C);
        self->mUnkD0 = v6;
        m11 = 0x0;
        m12 = 0x0;
        m10 = 0x0;
    }
    u64 v7 = self->mUnkF8;
    u64 m37;
    u64 m38;
    u64 m36;
    if (v7 != 0) {
        self->mUnkF8 = 0x0;
        Pair2 p1 = Fn_7100D379CC(v7);
        u64 y1 = p1.y;
        HeapFree((void*)v7);
        m37 = 0x0;
        m38 = 0x0;
        m36 = 0x0;
    } else {
        m37 = m11;
        m38 = m12;
        m36 = m10;
    }
    self->mUnk2A0 = 0x0;
    self->mUnk29C = 0x0;
    u64 t5 = (u64)(a1) + 0x6F02D8ull;
    u64 v14 = At<u64>((void*)t5, 0x0);
    u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x30);
    u64 m86;
    u64 m87;
    u64 m85;
    u64 m124;
    u64 m122;
    if ((u32)v15 == 0) {
        m86 = m37;
        m87 = m38;
        m85 = m36;
        goto tail0;
    }
    {
        u64 v16 = At<u64>((void*)v14, 0x48);
        u32 v17 = At<u32>(self, 0xC0);
        u64 m73;
        u64 m71;
        u64 l2 = 0x0;
        u64 l4 = 0x0;
        u64 lx2 = m36;  // x2-x4: what the previous search left behind
        u64 lx3 = m37;
        u64 lx4 = m38;
        for (;;) {
            u64 t6 = (u64)(l4 << 4);
            u64 t7 = (u64)((u8*)v16) + t6;
            u64 v18 = At<u64>((void*)t7, 0x0);
            u64 m65;
            u64 m66;
            u64 m64;
            if (v18 == 0) {
                m65 = lx3;
                m66 = lx4;
                m64 = lx2;
                goto tail1;
            } else {
                u64 v19 = (u64)(s32)At<u32>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v18, 0x8);
                u64 m52;
                u64 m54;
                u64 m55;
                u64 m53;
                if ((s32)(u32)v19 < (s32)0x1u) {
                    m52 = v20;
                    m54 = lx3;
                    m55 = lx4;
                    m53 = lx2;
                } else {
                    u64 t8 = (u64)&((f32*)(v19))[v19];
                    u64 t9 = (u64)(t8 << 2);
                    u64 t10 = (u64)(((unsigned __int128)(u64)t9 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t11 = (u64)(t10 >> 4);
                    u64 m46;
                    u32 m48;
                    u64 m49;
                    void* m47;
                    u64 l5 = t11;
                    u64 l7 = v20;
                    for (;;) {
                        u64 t12 = (u64)(l5 >> 1);
                        u64 t13 = (u64)(l7 + t12 * 0x14ull);
                        u64 t14 = (u64)(~t12);
                        u64 t15 = (u64)(l5 + t14);
                        u32 v21 = At<u32>((void*)t13, 0x0);
                        u64 t16 = (u64)((v21 < v17) ? t15 : t12);
                        u64 t17 = (u64)((v21 < v17) ? (u64)((u64)t13 + 0x14) : l7);
                        if ((s64)t16 > (s64)0x0ull) {
                            u64 nl5 = t16;
                            u64 nl7 = t17;
                            l5 = nl5;
                            l7 = nl7;
                            continue;
                        } else {
                            m46 = t17;
                            m48 = v21;
                            m49 = t14;
                            m47 = (u8*)t13 + 0x14;
                            break;
                        }
                    }
                    m52 = m46;
                    m54 = (u64)m48;
                    m55 = m49;
                    m53 = (u64)(u64)m47;
                }
                u64 t18 = (u64)(v20 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x14u);
                if (t18 == m52) {
                    m65 = m54;
                    m66 = m55;
                    m64 = m53;
                    goto tail1;
                } else {
                    u32 v22 = At<u32>((void*)m52, 0x0);
                    if (v17 < v22) {
                        m65 = m54;
                        m66 = m55;
                        m64 = m53;
                        goto tail1;
                    } else {
                        u64 v23 = At<u64>((void*)v18, 0x18);
                        if (v23 == 0) {
                            m65 = m54;
                            m66 = m55;
                            m64 = m53;
                            goto tail1;
                        } else {
                            u64 t19 = (u64)(v16 + (l4 << 4));
                            u64 v24 = At<u64>((void*)t19, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 r3 = Fn_CEntityComponent_SendState(self, 0x3A871492, a1, m54, m55);
                            u32 v25 = (u32)self->mUnkD9;
                            if (v25 != 0) {
                                m73 = v24;
                                m71 = r3;
                                break;
                            } else {
                                u32 v26 = (u32)self->mUnkDA;
                                if (v26 == 0) {
                                    m73 = v24;
                                    m71 = r3;
                                    break;
                                } else {
                                    u64 r4 = Fn_CEntityComponent_SendState(self, 0x982668F9, a1, 0x0, 0x0);
                                    m73 = v24;
                                    m71 = r4;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                u32 t24 = (u32)((u32)l2 + 0x1u);
                if (v15 <= (u64)t24) {
                    m86 = m65;
                    m87 = m66;
                    m85 = m64;
                    goto tail0;
                } else {
                    u64 nl2 = (u64)t24;
                    u64 nl4 = (u64)t24;
                    l2 = nl2;
                    l4 = nl4;
                    lx2 = m64;
                    lx3 = m65;
                    lx4 = m66;
                    continue;
                }
            }
        }
        m124 = m73;
        m122 = m71;
        goto tail5;
    }
    tail0:;
    {
        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
        u64 v27 = self->mUnk88;
        self->mUnkD8 = 0x0;
        u64 m110;
        u64 m111;
        u64 m112;
        if (v27 == 0) {
            m110 = m85;
            m111 = m86;
            m112 = m87;
        } else {
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            ((void (*)(u64, void*, u64, u64, u64))v29)(v27, (u8*)self + 0x80, 0x0, m86, m87);
            m110 = 0x0;
            m111 = 0x0;
            m112 = 0x0;
        }
        u64 r6 = Fn_710043577C(self, a1, m110, m111, m112);
        m124 = (u64)(u64)G_7101825338;
        m122 = r6;
    }
    tail5:;
    u32 m127;
    u32 t30 = __atomic_sub_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m127 = t30;
    if ((s32)m127 <= (s32)0x0u) {
        u64 v30 = At<u64>((void*)m124, 0x0);  // cold
        u64 v31 = At<u64>((void*)v30, 0x8);  // cold
        return ((u64 (*)(u64, u64))v31)(m124, v31);  // cold
    } else {
        return m122;
    }
}
