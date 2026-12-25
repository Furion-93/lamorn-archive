// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4") NOCAPTURE;
u64 Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
u64 Fn_ActiveList43F518_SetActive(u64, void*, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj136C554 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    f32 mUnk8C;  // 0x8C
};

void Init136C554(Obj136C554* self, u8* a1);

// 0x710136C554
void Init136C554(Obj136C554* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u32 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x50DC3415);
    u64 v0 = self->mUnk80;
    if ((u32)(r1 + 0x1u) == 0) {
        if (v0 == 0) {  // cold
            return;
        } else {  // cold
            Fn_ActiveList43F518_SetActive(v0, a1, self, 0x0);
            return;
        }
    } else {
        u64 m16;
        if (v0 != 0) {
            m16 = v0;
        } else {
            u64 r3 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
            At<u32>((void*)r3, 0x0) = 0x0;
            At<u8>((void*)r3, 0x4) = 0x0;
            At<u32>((void*)r3, 0x8) = 0x0;
            At<u64>((void*)r3, 0xC0) = 0x0;
            At<u64>((void*)r3, 0xC8) = 0x0;
            At<void*>((void*)r3, 0xD0) = (u8*)r3 + 0xC;
            u64 v1 = self->mUnk80;
            u64 m14;
            if (v1 != r3) {
                self->mUnk80 = r3;  // cold
                u64 m12;  // cold
                if (v1 == 0) {  // cold
                    m12 = r3;  // cold
                } else {
                    u64 v2 = At<u64>((void*)v1, 0xC8);  // cold
                    u64 v3 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v4 = At<u64>(G_710182C348, 0);  // cold
                    u64 v5 = At<u64>(G_710182C368, 0);  // cold
                    u64 m7;  // cold
                    u64 m8;  // cold
                    u64 m9;  // cold
                    if (v2 == 0) {  // cold
                        m7 = v4;  // cold
                        m8 = v3;  // cold
                        m9 = v5;  // cold
                    } else {
                        u64 t0 = (u64)(v2 - v4);  // cold
                        u64 t1 = (u64)(t0 >> 17);  // cold
                        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
                        u64 v6 = At<u64>((u8*)v3 + (u64)t2, 0x0);  // cold
                        u64 t4 = (u64)((v6 == 0x0ull) ? v5 : v6);  // cold
                        u64 m2;  // cold
                        u64 m3;  // cold
                        u64 m4;  // cold
                        if (t4 == 0) {  // cold
                            m2 = v4;  // cold
                            m3 = v3;  // cold
                            m4 = v5;  // cold
                        } else {
                            u64 v7 = At<u64>((void*)t4, 0x0);  // cold
                            u64 v8 = At<u64>((void*)v7, 0x30);  // cold
                            ((void (*)(u64, u64))v8)(t4, v2);  // cold
                            u64 v9 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 v10 = At<u64>(G_710182C348, 0);  // cold
                            u64 v11 = At<u64>(G_710182C368, 0);  // cold
                            m2 = v10;  // cold
                            m3 = v9;  // cold
                            m4 = v11;  // cold
                        }
                        m7 = m2;  // cold
                        m8 = m3;  // cold
                        m9 = m4;  // cold
                    }
                    u64 t5 = (u64)(v1 - m7);  // cold
                    u64 t6 = (u64)(t5 >> 17);  // cold
                    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 v12 = At<u64>((u8*)m8 + (u64)t7, 0x0);  // cold
                    u64 t9 = (u64)((v12 == 0x0ull) ? m9 : v12);  // cold
                    if (!(t9 == 0)) {  // cold
                        u64 v13 = At<u64>((void*)t9, 0x0);  // cold
                        u64 v14 = At<u64>((void*)v13, 0x30);  // cold
                        ((void (*)(u64, u64))v14)(t9, v1);  // cold
                    }
                    u64 v15 = self->mUnk80;  // cold
                    m12 = v15;  // cold
                }
                m14 = m12;  // cold
            } else {
                m14 = r3;
            }
            m16 = m14;
        }
        At<u32>((void*)m16, 0x0) = 0x0;
        At<u32>((void*)m16, 0x8) = 0x0;
        At<u32>((void*)m16, 0xC0) = 0x0;
        u64 v16 = self->mUnk80;
        Fn_710043FF54(v16, a1, self, 0x50DC3415);
        u32 v17 = (u32)self->mUnk1C;
        u32 t10 = (u32)(v17 & 0xF8u);
        if (!(t10 != 0xD8u)) {
            u64 v18 = self->mUnk80;
            Fn_ActiveList43F518_SetActive(v18, a1, self, 0x1);
            u64 v19 = self->mUnk80;
            Fn_710044053C(v19, a1, self);
            u64 v20 = self->mUnk20;
            At<u8>(loc8, 0x34) = 0x1;
            u32 v21 = self->mUnk18;
            At<u32>(loc8, 0x0) = v21;
            f32 v22 = self->mUnk8C;
            u64 v23 = At<u64>((void*)v20, 0x38);
            u64 v24 = self->mUnk80;
            Fn_memcpy((loc8 + 0x4), v23, 0x30);
            Fn_71000C3ED4(v24, a1, self, (loc8 + 0x0), v22);
        }
        return;
    }
}
