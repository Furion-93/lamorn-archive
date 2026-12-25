// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5828[] __asm__("g_71013D5828");
void Fn_7100DB9948(void*, u64, u64, u64) __asm__("Fn_7100DB9948");
void Fn_71011EFBB0(u64, u64) __asm__("Fn_71011EFBB0");
u64 Fn_71011EFBE4(u64, void*) __asm__("Fn_71011EFBE4");

struct Obj387500 {
    u8 mData[1];
};

u64 Get387500(Obj387500* self, u64 a1, u8* a2, f32 f0);

// 0x7100387500
u64 Get387500(Obj387500* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x10);
    u64 m14;
    if ((u32)v0 != 0) {
        u64 t0 = (u64)(v0 + (v0 << 4));
        u64 t1 = (u64)(t0 << 2);
        u64 v1 = At<u64>(a2, 0x18);
        u64 m12;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)(u64)(u8*)v1 + 0x20;
        u64 l4 = t1;
        for (;;) {
            u32 v2 = At<u32>((void*)l3, 0x10);
            u64 m10;
            if (v2 == 0x1u) {
                u64 v3 = At<u64>((void*)l3, 0x0);
                u64 m2;
                if (v3 == 0) {
                    u64 v4 = At<u64>((void*)l3, 0x8);
                    u64 m0;
                    if (v4 != 0) {
                        Fn_71011EFBB0(l2, 0x1);
                        Fn_7100DB9948((loc8 + 0x0), 0xA, l3, 0x0);
                        u64 r2 = Fn_71011EFBE4(l2, (loc8 + 0x0));
                        m0 = r2;
                    } else {
                        m0 = l1;
                    }
                    m2 = m0;
                } else {
                    Fn_71011EFBB0(l2, 0x1);
                    Fn_7100DB9948((loc8 + 0x0), 0xA, l3, 0x0);
                    u64 r5 = Fn_71011EFBE4(l2, (loc8 + 0x0));
                    m2 = r5;
                }
                m10 = m2;
            } else {
                u64 m8;
                if (v2 != 0) {
                    m8 = l1;
                } else {
                    u64 v5 = At<u64>((void*)l3, -0x20);
                    u64 m6;
                    if (v5 == 0) {
                        u64 v6 = At<u64>((void*)l3, -0x18);
                        u64 m4;
                        if (v6 != 0) {
                            Fn_71011EFBB0(l2, 0x1);
                            u32 v7 = At<u32>((void*)l3, 0x14);
                            u32 v8 = At<u32>((void*)l3, 0x18);
                            u64 t2 = (u64)(s32)v7;
                            u64 t3 = (u64)(G_71013D5828) + (t2 << 2);
                            u32 v9 = At<u32>((void*)t3, 0x0);
                            Fn_7100DB9948((loc8 + 0x0), (u64)v9, (u64)(u64)(u8*)l3 - 0x20, (u64)v8);
                            u64 r8 = Fn_71011EFBE4(l2, (loc8 + 0x0));
                            m4 = r8;
                        } else {
                            m4 = l1;
                        }
                        m6 = m4;
                    } else {
                        Fn_71011EFBB0(l2, 0x1);
                        u32 v10 = At<u32>((void*)l3, 0x14);
                        u32 v11 = At<u32>((void*)l3, 0x18);
                        u64 t4 = (u64)(s32)v10;
                        u64 t5 = (u64)(G_71013D5828) + (t4 << 2);
                        u32 v12 = At<u32>((void*)t5, 0x0);
                        Fn_7100DB9948((loc8 + 0x0), (u64)v12, (u64)(u64)(u8*)l3 - 0x20, (u64)v11);
                        u64 r11 = Fn_71011EFBE4(l2, (loc8 + 0x0));
                        m6 = r11;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            u64 t6 = (u64)(l4 - 0x44ull);
            if (l4 != 0x44ull) {
                u64 nl1 = m10;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x44;
                u64 nl4 = t6;
                l1 = nl1;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m12 = m10;
                break;
            }
        }
        m14 = m12;
    } else {
        m14 = (u64)(u64)self;
    }
    return m14;
}
