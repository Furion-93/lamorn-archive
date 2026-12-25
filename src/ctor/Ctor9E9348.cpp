// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000F5874(u64, void*) __asm__("Fn_71000F5874");
u64 Fn_71001DE5D8(u64) __asm__("Fn_71001DE5D8");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_71009600F4(void*, void*, f32) __asm__("Fn_71009600F4");
u64 Fn_71009E96F4(u64) __asm__("Fn_71009E96F4");
void Fn_7101340FBC(void*, void*, f32) __asm__("Fn_7101340FBC");
u64 Fn_CastEntity58238C(u64) __asm__("_Z16CastEntity58238CP10EntityBase");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Obj67322C_NotifyBusy(void*) __asm__("_ZN9Obj67322C10NotifyBusyEv");
void Fn_PostSharedEvent(u64, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9E9348 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x4];
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x2C];
    u64 mUnkC8;  // 0xC8
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x4];
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
};

void Init9E9348(Obj9E9348* self, u8* a1, f32 f0);

// 0x71009E9348
void Init9E9348(Obj9E9348* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0xF8];
    u32 v0 = self->mUnk80;
    void* m34;
    if ((s32)v0 < (s32)0x1u) {
        m34 = a1;  // cold
    } else {
        u64 v1 = (u64)Got_7101822E08;
        u64 l2 = 0x297A7E47;
        u64 l3 = 0x0;
        for (;;) {
            u64 v2 = self->mUnkC8;
            u64 t0 = (u64)(l3 >> 5);
            u32 t1 = (u32)(0x1u << ((u32)l3 & 31));
            u64 t2 = (u64)((u8*)v2) + (t0 << 2);
            u32 v3 = At<u32>((void*)t2, 0x0);
            u64 m27;
            if ((u32)(t1 & v3) == 0) {
                m27 = l2;
            } else {
                u64 v4 = self->mUnk88;
                u64 t3 = (u64)((u8*)v4) + (l3 << 2);
                u32 v5 = At<u32>((void*)t3, 0x0);
                u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v5);
                u64 r1 = Fn_CastEntity58238C(r0);
                u64 m25;
                if (r1 == 0) {
                    m25 = l2;
                } else {
                    u64 v6 = At<u64>((void*)r1, 0x148);
                    u64 m22;
                    if (v6 == 0) {
                        m22 = l2;
                    } else {
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x100);
                        u64 r2 = ((u64 (*)(u64))v8)(v6);
                        u64 m19;
                        if (r2 == 0) {
                            m19 = l2;
                        } else {
                            u64 r3 = Fn_71009E96F4(r2);
                            u64 m16;
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                Pair2 p4 = Fn_71005C4944(self, l2, 0xCEAE520);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                At<u64>(loc8, 0x68) = r4;
                                At<u64>(loc8, 0x70) = y4;
                                Pair2 p5 = Fn_FindEntry50B01C((loc8 + 0x68));
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                At<u64>(loc8, 0x58) = r5;
                                At<u64>(loc8, 0x60) = y5;
                                Pair2 p6 = Fn_71005C4954((loc8 + 0x68));
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                At<u64>(loc8, 0x48) = r6;
                                At<u64>(loc8, 0x50) = y6;
                                for (;;) {
                                    u64 r7 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
                                    if ((((u32)r7 >> 0) & 1) == 0) {
                                        break;
                                    } else {
                                        u64 v9 = At<u64>(loc8, 0x60);
                                        u64 v10 = At<u64>((void*)v9, 0x20);
                                        u32 v11 = At<u32>((void*)v10, 0x8);
                                        if (!(l3 != (u64)v11)) {
                                            At<u64>(loc8, 0x38) = 0x0;
                                            At<u64>(loc8, 0x40) = v1;
                                            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v12 = self->mUnk20;
                                            u32 v13 = self->mUnk18;
                                            At<u8>(loc8, 0x34) = 0x1;
                                            At<u32>(loc8, 0x0) = v13;
                                            u64 v14 = At<u64>((void*)v12, 0x38);
                                            Fn_memcpy((loc8 + 0x4), v14, 0x30);
                                            Fn_FireConnection(self, a1, v9, (loc8 + 0x38), (loc8 + 0x0));
                                            ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                                        }
                                        Fn_FilteredIterator_Next((loc8 + 0x58));
                                        continue;
                                    }
                                }
                                u64 v19 = self->mUnkC8;
                                u64 t12 = (u64)((u8*)v19) + (t0 << 2);
                                u32 v20 = At<u32>((void*)t12, 0x0);
                                u32 t13 = (u32)(v20 & ~ t1);
                                u64 t14 = (u64)((u8*)v19) + (t0 << 2);
                                At<u32>((void*)t14, 0x0) = t13;
                                m16 = 0x297A7E47;
                            } else {
                                m16 = l2;
                            }
                            m19 = m16;
                        }
                        m22 = m19;
                    }
                    m25 = m22;
                }
                m27 = m25;
            }
            u64 v21 = (u64)(s32)self->mUnk80;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v21) {
                u64 nl2 = m27;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        m34 = a1;
    }
    u64 v22 = self->mUnk30;
    u32 v23 = (u32)At<u8>((void*)v22, 0x50);
    if (v23 != 0) {
        u32 v24 = self->mUnk94;
        u64 r12 = Fn_710033F0D8((u8*)m34 + 0x38, (u64)v24);
        u64 r13 = Fn_71001DE5D8(r12);
        if (!(r13 == 0)) {
            u64 r14 = Fn_71000F5874(r13, (loc8 + 0x0));
            if (!((((u32)r14 >> 0) & 1) == 0)) {
                f32 v25 = At<f32>(loc8, 0x10);
                f32 v26 = At<f32>(loc8, 0x4);
                f32 t15 = v25 - v26;
                f32 v27 = self->mUnkEC;
                u64 v28 = self->mUnk30;
                f32 v29 = At<f32>((void*)v28, 0x48);
                f32 v30 = At<f32>(G_71013BEEAC, 0);
                f32 t16 = __builtin_fabsf(t15 - v27);
                if (!(t16 < v30)) {
                    u32 v31 = self->mUnk98;
                    u64 r15 = Fn_710033F0D8((u8*)m34 + 0x38, (u64)v31);
                    if (r15 == 0) {
                        if (!(!(v27 > v29))) {
                            Fn_7101340FBC(self, m34, f0);
                        }
                    } else {
                        u64 v32 = At<u64>((void*)r15, 0x20);
                        if (v32 == 0) {
                            if (!(!(v27 > v29))) {
                                Fn_7101340FBC(self, m34, f0);
                            }
                        } else {
                            u64 v33 = self->mUnk30;
                            f32 v34 = At<f32>((void*)v33, 0x48);
                            if (!(t15 > v34)) {
                                At<u64>(loc8, 0x68) = 0x0;
                                At<void*>(loc8, 0x70) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_PostSharedEvent(v32, 0x49435456, (loc8 + 0x68));
                                ReleaseRefAtWarm1((u8*)loc8 + 0x70);
                                self->mUnkEC = t15;
                            } else {
                                f32 t25 = t15 - v34;
                                f32 v39 = self->mUnkD0;
                                f32 v40 = self->mUnkD4;
                                f32 v41 = self->mUnkD8;
                                u64 v42 = (u64)Got_7101822E08;
                                self->mUnkF0 = t25;
                                f32 t26 = t25 + v40;
                                f32 t27 = v39 + 0.0f;
                                At<u64>(loc8, 0x68) = 0x0;
                                At<u64>(loc8, 0x70) = v42;
                                self->mUnkE0 = t26;
                                f32 t28 = v41 + 0.0f;
                                self->mUnkDC = t27;
                                self->mUnkE4 = t28;
                                __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_PostSharedEvent(v32, 0x41435456, (loc8 + 0x68));
                                ReleaseRefAtWarm1((u8*)loc8 + 0x70);
                                Fn_71009600F4(self, m34, 0.0f);
                                self->mUnkEC = t15;
                                Fn_7101340FBC(self, m34, f0);
                            }
                        }
                    }
                } else {
                    if (!(!(v27 > v29))) {
                        Fn_7101340FBC(self, m34, f0);
                    }
                }
            }
        }
    }
    Fn_Obj67322C_NotifyBusy(self);
}
