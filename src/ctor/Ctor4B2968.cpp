// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017AA6F0[] __asm__("g_71017AA6F0");
extern u32 G_7101852044 __asm__("g_7101852044");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init4B2C70(u64, void*, void*, f32) __asm__("_Z10Init4B2C70P9Obj4B2C70mPhf");
u64 Fn_LazyObjectOwner_Get(u64, u32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj4B2968 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_71004B2968(Obj4B2968* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71004B2968");

// 0x71004B2968
void Fn_71004B2968(Obj4B2968* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x64];
    self->mUnk10 = 0x0;
    self->mUnk00 = G_7101788160;
    self->mUnk08 = 0x170000A;
    u32 v0 = G_7101852044;
    u32 t0 = (u32)(v0 + 0x1u);
    G_7101852044 = t0;
    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk00 = G_71017AA6F0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    At<u64>(self, 0x18) = 0x0;
    u64 r0 = Fn_LazyObjectOwner_Get(a2, (u64)(u32)a1, 0xFFFF);
    u32 v1 = (u32)At<u8>(a3, 0x29);
    At<u8>(locC, 0x1C) = 0x0;
    u32 m8;
    if (v1 == 0) {
        Fn_CInputStream_Read(a3, (locC + 0x1C), 0x1, 0x0);  // cold
        u32 v2 = (u32)At<u8>(locC, 0x1C);  // cold
        m8 = v2;  // cold
    } else {
        u64 v3 = At<u64>(a3, 0x20);
        u64 v4 = At<u64>(a3, 0x8);
        u64 t5 = (u64)((u8*)v3) + v4;
        u32 v5 = (u32)At<u8>((void*)t5, 0x0);
        At<void*>(a3, 0x8) = (u8*)v4 + 0x1;
        u64 v6 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v6 + 0x1;
        m8 = v5;
    }
    u64 v7 = (u64)(s32)At<u32>(self, 0x1C);
    u64 m19;
    if (v7 >= (u64)(u32)m8) {
        u64 v8 = self->mUnk20;  // cold
        m19 = v8;  // cold
    } else {
        u64 t6 = (u64)((u64)m8 << 2);
        u64 r2 = Fn_AllocTagged(t6, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v9 = self->mUnk20;
        u64 v10 = (u64)(s32)At<u32>(self, 0x18);
        u64 m11;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)(v10 << 2);  // cold
            u8* l0 = (u8*)(v9);  // cold
            u64 l2 = r2;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t7)));
            for (;;) {  // cold
                u32 v11 = At<u32>(l0, 0x0);  // cold
                At<u32>((void*)l2, 0x0) = v11;  // cold
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk20;  // cold
            m11 = v12;  // cold
        } else {
            m11 = v9;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);  // cold
        }
        self->mUnk20 = r2;
        At<u32>(self, 0x1C) = m8;
        m19 = r2;
    }
    At<u32>(self, 0x18) = m8;
    u32 m45;
    if (m8 == 0) {
        m45 = 0x1;
    } else {
        u64 t14 = (u64)((u64)m8 << 2);
        u32 m32;
        u64 l4 = m19;
        u64 l5 = 0x0;
        u64 l6 = t14;
        for (;;) {
            u32 v19 = (u32)At<u8>(a3, 0x29);
            At<u8>(locC, 0x0) = 0x0;
            At<u32>(locC, 0x20) = 0x0;
            u32 m21;
            if (v19 == 0) {
                Fn_CInputStream_Read(a3, (locC + 0x20), 0x4, 0x0);  // cold
                u32 v20 = At<u32>(locC, 0x20);  // cold
                m21 = v20;  // cold
            } else {
                u64 v21 = At<u64>(a3, 0x20);
                u64 v22 = At<u64>(a3, 0x8);
                u64 t15 = (u64)((u8*)v21) + v22;
                u32 v23 = At<u32>((void*)t15, 0x0);
                At<void*>(a3, 0x8) = (u8*)v22 + 0x4;
                u64 v24 = At<u64>(a3, 0x30);
                At<void*>(a3, 0x30) = (u8*)v24 + 0x4;
                m21 = v23;
            }
            u32 v25 = At<u32>(a3, 0x38);
            u32 m22;
            if (v25 == 0) {
                u32 t16 = (u32)__builtin_bswap32(m21);  // cold
                m22 = t16;  // cold
            } else {
                m22 = m21;
            }
            u32 m25;
            u64 m24;
            if (m22 != 0x54525353u) {
                At<u8>(locC, 0x0) = 0x0;  // cold
                m25 = 0x0;  // cold
                m24 = 0x0;  // cold
            } else {
                u64 r5 = Fn_Init4B2C70(a2, a3, (locC + 0x0), JUNK_S(0));
                u32 v26 = (u32)At<u8>(locC, 0x0);
                m25 = v26;
                m24 = r5;
            }
            u32 v27 = At<u32>((void*)r0, 0x58);
            u32 t17 = (u32)(m25 | (u32)l5);
            u32 t18 = (u32)(v27 + 0x1u);
            At<u32>((void*)r0, 0x58) = t18;
            u64 v28 = At<u64>((void*)r0, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            u64 r6 = ((u64 (*)(u64, u64, u32, u32, u64))v29)(r0, (u64)(u32)a1, 0xC, (u64)v27, m24);
            u64 t19 = (u64)(l6 - 0x4ull);
            At<u32>((void*)l4, 0x0) = (u32)r6;
            if (l6 != 0x4ull) {
                u64 nl4 = (u64)((u64)l4 + 0x4);
                u64 nl5 = (u64)t17;
                u64 nl6 = t19;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m32 = t17;
                break;
            }
        }
        u32 m39;
        if ((s32)m32 <= (s32)0xFu) {
            u32 m36;
            if (m32 == 0xCu) {
                m36 = 0x2;  // cold
            } else {
                u32 m35;
                if (m32 == 0) {
                    m35 = 0x1;
                } else {
                    u32 m34;
                    if (m32 == 0x1u) {
                        m34 = 0x5;  // cold
                    } else {
                        u32 t20 = (u32)((m32 == 0x2u) ? 0x6u : 0x0u);
                        m34 = t20;
                    }
                    m35 = m34;
                }
                m36 = m35;
            }
            m39 = m36;
        } else {
            u32 m38;
            if (m32 == 0x20u) {
                m38 = 0x4;  // cold
            } else {
                u32 m37;
                if (m32 != 0x10u) {
                    u32 t21 = (u32)((m32 == 0x2u) ? 0x6u : 0x0u);
                    m37 = t21;
                } else {
                    m37 = 0x3;
                }
                m38 = m37;
            }
            m39 = m38;
        }
        m45 = m39;
    }
    self->mUnk28 = m45;
}
