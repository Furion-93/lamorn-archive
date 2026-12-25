// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_SendStateArgs(void*, u64, u64, void*) __asm__("_Z13SendStateArgsP16CEntityComponent7StateIdP12StateContextP14ConnectionArgs");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj68D72C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
};

void Init68D72C(Obj68D72C* self, u64 a1);

// 0x710068D72C
void Init68D72C(Obj68D72C* self, u64 a1) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnkC0;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = (u32)At<u16>((void*)v1, 0x9A);
            if (!((u32)(v2 & 0x403u) != 0)) {
                u64 v3 = self->mUnk10;
                u32 v4 = At<u32>((void*)v1, 0x164);
                u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x30);
                u64 m31;
                u64 v6 = At<u64>((void*)v3, 0x38);
                u64 t0 = (u64)(v5 << 6);
                u8* e1 = (u8*)((u64)((u8*)v6 + (t0)));
                if ((u8*)v6 == e1) {
                    m31 = v3;
                } else {
                    u64 m24;
                    u8* l0 = (u8*)(v6);
                    for (;;) {
                        u32 v7 = At<u32>(l0, 0x0);
                        if (v7 == 0x3CAFD22Cu) {
                            u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                            At<u32>((void*)r0, 0x18) = v4;
                            At<u32>((void*)r0, 0x8) = 0x1;
                            At<void*>((void*)r0, 0x0) = G_71017C3DA0;
                            At<void*>((void*)r0, 0x10) = G_71017DF6C8;
                            At<void*>(loc8, 0x30) = (u8*)r0 + 0x10;
                            At<u64>(loc8, 0x38) = r0;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_SendStateArgs(self, 0x3CAFD22C, a1, (loc8 + 0x30));
                            ReleaseRefAtWarm1((u8*)loc8 + 0x38);
                            ReleaseRefWarm1(G_7101825338);
                            u64 v14 = self->mUnk10;
                            m24 = v14;
                            break;
                        } else {
                            u8* nl0 = l0 + 0x40;
                            if ((u8*)nl0 != (u8*)e1) {
                                l0 = nl0;
                                continue;
                            } else {
                                m24 = v3;
                                break;
                            }
                        }
                    }
                    m31 = m24;
                }
                u64 v15 = self->mUnk20;
                u32 v16 = self->mUnk18;
                At<u32>(loc8, 0x30) = v16;
                u64 v17 = At<u64>((void*)v15, 0x38);
                At<u8>(loc8, 0x64) = 0x1;
                Fn_memcpy((loc8 + 0x34), v17, 0x30);
                At<void*>(loc8, 0x20) = (u8*)m31 + 0x20;
                At<u64>(loc8, 0x28) = 0xCEAE5200D6B0830;
                Pair2 p5 = Fn_FindEntry50B01C((loc8 + 0x20));
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u64 v18 = At<u64>(loc8, 0x20);
                At<u64>(loc8, 0x10) = r5;
                At<u64>(loc8, 0x18) = y5;
                u64 v19 = At<u64>((void*)v18, 0x18);
                u64 v20 = (u64)(s32)At<u32>((void*)v18, 0x10);
                u64 t14 = (u64)(v19 + (v20 << 6));
                if ((u8*)t14 != (u8*)y5) {
                    u64 v21 = (u64)Got_7101822E08;
                    u64 l2 = y5;
                    for (;;) {
                        u64 v22 = At<u64>((void*)l2, 0x20);
                        u32 v23 = At<u32>((void*)v22, 0x8);
                        if (!(v4 != v23)) {
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = v21;
                            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, l2, (loc8 + 0x0), (loc8 + 0x30));
                            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
                        }
                        Fn_FilteredIterator_Next((loc8 + 0x10));
                        u64 v28 = At<u64>(loc8, 0x18);
                        if ((u8*)v28 == (u8*)t14) {
                            break;
                        } else {
                            l2 = v28;
                            continue;
                        }
                    }
                }
            }
        }
    }
}
