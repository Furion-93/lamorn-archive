// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBAFE8C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_BAFE8C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void* Fn_7100BAFE8C(ObjBAFE8C* self, Arg1_BAFE8C* a1, f32 f0) __asm__("Fn_7100BAFE8C");

// 0x7100BAFE8C
void* Fn_7100BAFE8C(ObjBAFE8C* self, Arg1_BAFE8C* a1, f32 f0) {
    void* m50;
    if ((u64)self == (u64)a1) {
        m50 = self;
    } else {
        self->mUnk00 = 0;
        u32 v0 = a1->mUnk00;
        if (v0 == 0) {
            u8* v1 = (u8*)self->mUnk08;
            if (v1 != 0) {
                HeapFree(v1);
            }
            At<u64>(self, 0) = 0;
            self->mUnk08 = 0;
        } else {
            u32 v8 = self->mUnk04;
            u64 t5 = (u64)(s32)v0;
            u32 m44;
            if (v8 < v0) {
                u64 r1 = AllocArrayTagged(t5 << 2, kAllocTag, 0);
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)self->mUnk00;
                u64 m14;
                if ((u32)v10 != 0) {
                    u64 l0 = v9;
                    u64 l1 = v10 << 2;
                    u64 l2 = r1;
                    for (;;) {
                        u64 t8 = l1 - 4;
                        At<f32>((void*)l2, 0) = At<f32>((void*)l0, 0);
                        if (l1 == 4) {
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x4);
                        l1 = t8;
                        l2 = (u64)((u64)l2 + 0x4);
                    }
                    m14 = self->mUnk08;
                } else {
                    m14 = v9;
                }
                if (m14 != 0) {
                    HeapFree((void*)m14);
                }
                self->mUnk08 = r1;
                self->mUnk04 = v0;
                u64 v19 = (u64)(s32)a1->mUnk00;
                u32 m29;
                if ((u32)v19 != 0) {
                    u64 v20 = a1->mUnk08;
                    u64 t14 = (u64)(v20 + (v19 << 2));
                    u64 t16 = (t14 - v20) - 4;
                    u64 t17 = (u64)((t16 >> 2) & 0x3FFFFFFF);
                    u32 t18 = (u32)((u32)t17 + 1);
                    u64 t19 = (u64)((u64)t18 & 3);
                    u64 m23;
                    u64 m24;
                    if ((u64)((u64)t18 & 3) == 0) {
                        m23 = r1;
                        m24 = v20;
                    } else {
                        u64 l4 = r1;
                        u8* l5 = (u8*)(v20);
                        u8* e3 = (u8*)((u64)(l5 + (t19) * 4));
                        for (;;) {
                            At<f32>((void*)l4, 0) = At<f32>(l5, 0);
                            u8* nl5 = l5 + 0x4;
                            if (nl5 == e3) {
                                break;
                            }
                            l4 = (u64)((u64)l4 + 0x4);
                            l5 = nl5;
                        }
                        m23 = (u64)((u64)l4 + 0x4);
                        m24 = (u64)(l5 + 0x4);
                    }
                    if (!(t16 < 0xCull)) {
                        u64 l6 = m23;
                        u64 l7 = m24;
                        for (;;) {
                            At<f32>((void*)l6, 0) = At<f32>((void*)l7, 0);
                            At<f32>((void*)l6, 0x4) = At<f32>((void*)l7, 0x4);
                            At<f32>((void*)l6, 0x8) = At<f32>((void*)l7, 0x8);
                            At<f32>((void*)l6, 0xC) = At<f32>((void*)l7, 0xC);
                            if ((u64)l7 + 0x10 != t14) {
                                l6 = (u64)((u64)l6 + 0x10);
                                l7 = (u64)((u64)l7 + 0x10);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m29 = a1->mUnk00;
                } else {
                    m29 = 0;
                }
                m44 = m29;
            } else {
                u64 v27 = self->mUnk08;
                u64 v28 = a1->mUnk08;
                u64 t21 = (u64)(v28 + (t5 << 2));
                u64 t23 = (t21 - v28) - 4;
                u64 t24 = (u64)((t23 >> 2) & 0x3FFFFFFF);
                u32 t25 = (u32)((u32)t24 + 1);
                u64 t26 = (u64)((u64)t25 & 3);
                u64 m35;
                u64 m36;
                if ((u64)((u64)t25 & 3) == 0) {
                    m35 = v27;
                    m36 = v28;
                } else {
                    u64 l10 = v27;
                    u8* l11 = (u8*)(v28);
                    u8* e9 = (u8*)((u64)(l11 + (t26) * 4));
                    for (;;) {
                        At<f32>((void*)l10, 0) = At<f32>(l11, 0);
                        u8* nl11 = l11 + 0x4;
                        if (nl11 == e9) {
                            break;
                        }
                        l10 = (u64)((u64)l10 + 0x4);
                        l11 = nl11;
                    }
                    m35 = (u64)((u64)l10 + 0x4);
                    m36 = (u64)(l11 + 0x4);
                }
                if (!(t23 < 0xCull)) {
                    u64 l13 = m35;
                    u64 l14 = m36;
                    for (;;) {
                        At<f32>((void*)l13, 0) = At<f32>((void*)l14, 0);
                        At<f32>((void*)l13, 0x4) = At<f32>((void*)l14, 0x4);
                        At<f32>((void*)l13, 0x8) = At<f32>((void*)l14, 0x8);
                        At<f32>((void*)l13, 0xC) = At<f32>((void*)l14, 0xC);
                        if ((u64)l14 + 0x10 != t21) {
                            l13 = (u64)((u64)l13 + 0x10);
                            l14 = (u64)((u64)l14 + 0x10);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m44 = a1->mUnk00;
            }
            self->mUnk00 = m44;
        }
        m50 = self;
    }
    return m50;
}
