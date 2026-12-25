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

void Fn_710004E458(void*, void*) __asm__("Fn_710004E458");
u32 Fn_7100DB6080(u32) __asm__("Fn_7100DB6080");
Result Fn_7100DB71E4(u32) __asm__("Fn_7100DB71E4");
void Fn_7100DBB520(void*, u64, void*) __asm__("Fn_7100DBB520");
void Fn_7100DBB59C(void*, u32) __asm__("Fn_7100DBB59C");
void Fn_RefHolderDA0300_Destroy(void*) __asm__("_ZN15RefHolderDA03007DestroyEv");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj42F8C {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
};

void Fn_7100042F8C(Obj42F8C* self, u64 a1) __asm__("Fn_7100042F8C");

// 0x7100042F8C
void Fn_7100042F8C(Obj42F8C* self, u64 a1) {
    alignas(8) u8 loc8[0x18];
    u32 r0 = Fn_7100DB6080((u64)(u32)a1);
    Fn_7100DBB59C((u8*)self + 0x68, (u64)r0);
    u32 v0 = self->mUnk80;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk88;
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)&((u64*)(v1))[t0];
        u64 l0 = (u64)v0;
        u64 l1 = t1;
        u64 l2 = v1;
        u64 l3 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l3, 0x0);
            u64 m9;
            u64 m6;
            u64 m10;
            if (v2 != (u32)a1) {
                m9 = l2;
                m6 = l0;
                m10 = (u64)(u64)(u8*)l3 + 0x8;
            } else {
                u64 t2 = (u64)(l3 - l2);
                u64 t3 = (u64)((s64)t2 >> 3);
                u64 m2;
                u64 m5;
                if (l1 == (u64)(u64)((u8*)l3 + 0x8)) {
                    m2 = t3;
                    m5 = l2;
                } else {
                    u64 m0;
                    u64 l4 = t3;
                    u64 l5 = (u64)(u64)(u8*)l3 + 0x8;
                    for (;;) {
                        u64 v3 = At<u64>((void*)l5, 0x0);
                        u64 t4 = (u64)&((u64*)(l2))[l4];
                        At<u64>((void*)t4, 0x0) = v3;
                        u64 v4 = self->mUnk88;
                        u64 v5 = (u64)(s32)self->mUnk80;
                        u64 t5 = (u64)&((u64*)(v4))[v5];
                        if ((u64)(u64)((u8*)l5 + 0x8) != t5) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m0 = v4;
                            break;
                        }
                    }
                    m2 = (u64)(u64)(u8*)l4 + 0x1;
                    m5 = m0;
                }
                self->mUnk80 = (u32)m2;
                m9 = m5;
                m6 = m2;
                m10 = l3;
            }
            u64 t6 = (u64)&((u64*)(m9))[(u64)(s32)(u32)m6];
            if (m10 != t6) {
                u64 nl0 = m6;
                u64 nl1 = t6;
                u64 nl2 = m9;
                u64 nl3 = m10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v6 = self->mUnk90;
    if (!(v6 == 0)) {
        u64 v7 = self->mUnk98;
        u64 l6 = v7;
        u64 l7 = (u64)v6;
        u64 l8 = v7;
        for (;;) {
            u32 v8 = At<u32>((void*)l6, 0x0);
            u64 m18;
            u64 m19;
            u64 m17;
            if (v8 != (u32)a1) {
                m18 = l7;
                m19 = l8;
                m17 = (u64)(u64)(u8*)l6 + 0x14;
            } else {
                Fn_7100DBB520((u8*)self + 0x90, l6, (u8*)l6 + 0x14);
                u64 v9 = self->mUnk98;
                u32 v10 = self->mUnk90;
                m18 = (u64)v10;
                m19 = v9;
                m17 = l6;
            }
            u64 t7 = (u64)(m19 + (u64)(s64)(s32)(u32)m18 * (u64)(s64)(s32)0x14u);
            if (m17 != t7) {
                u64 nl6 = m17;
                u64 nl7 = m18;
                u64 nl8 = m19;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v11 = self->mUnkA0;
    if (!(v11 == 0)) {
        u64 v12 = self->mUnkA8;
        u64 t8 = (u64)(s32)v11;
        u64 t9 = (u64)(v12 + (t8 << 6));
        u64 l9 = v12;
        u64 l10 = (u64)v11;
        u64 l11 = v12;
        u64 l12 = t9;
        for (;;) {
            u32 v13 = At<u32>((void*)l9, 0x0);
            u64 m39;
            u64 m40;
            u64 m38;
            if (v13 != (u32)a1) {
                m39 = l10;
                m40 = l11;
                m38 = (u64)(u64)(u8*)l9 + 0x40;
            } else {
                u64 t10 = (u64)(l9 - l11);
                u64 t11 = (u64)((s64)t10 >> 6);
                u64 m35;
                u64 m36;
                if (l12 == (u64)(u64)((u8*)l9 + 0x40)) {
                    m35 = t11;
                    m36 = l11;
                } else {
                    u64 t12 = (u64)(l11 + (t11 << 6));
                    u64 m32;
                    u64 l13 = (u64)(u64)(u8*)l9 + 0x40;
                    u64 l14 = t12;
                    u64 l15 = t11;
                    for (;;) {
                        Fn_memcpy(l14, l13, 0x40);
                        u64 v14 = self->mUnkA8;
                        u64 v15 = (u64)(s32)self->mUnkA0;
                        u64 t13 = (u64)(v14 + (v15 << 6));
                        if ((u64)(u64)((u8*)l13 + 0x40) != t13) {
                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x40;
                            u64 nl14 = (u64)(u64)(u8*)l14 + 0x40;
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x1;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m32 = v14;
                            break;
                        }
                    }
                    m35 = (u64)(u64)(u8*)l15 + 0x1;
                    m36 = m32;
                }
                self->mUnkA0 = (u32)m35;
                m39 = m35;
                m40 = m36;
                m38 = l9;
            }
            u64 t14 = (u64)(s32)(u32)m39;
            u64 t15 = (u64)(m40 + (t14 << 6));
            if (m38 != t15) {
                u64 nl9 = m38;
                u64 nl10 = m39;
                u64 nl11 = m40;
                u64 nl12 = t15;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
    }
    new ((loc8 + 0x0)) Result(Fn_7100DB71E4((u64)(u32)a1));
    Fn_710004E458(self, (loc8 + 0x0));
    Fn_RefHolderDA0300_Destroy((loc8 + 0x0));
    u32 v16 = self->mUnkB0;
    u32 t16 = (u32)(v16 - 0x1u);
    self->mUnkB0 = t16;
}
