// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
void Fn_71000F01F0(void*, void*) __asm__("Fn_71000F01F0");

struct Obj31FA9C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x5C];
    u8 mUnk60;  // 0x60
};

void* Init31FA9C(Obj31FA9C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710031FA9C
void* Init31FA9C(Obj31FA9C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m74;
    void* m73;
    if ((u64)(u64)self == (u64)a1) {
        m74 = a1;
        m73 = self;
    } else {
        u32 v0 = (u32)At<u8>(a1, 0x60);
        void* m26;
        if (v0 == 0) {
            u32 v1 = (u32)self->mUnk60;
            if (v1 != 0) {
                u32 v2 = self->mUnk00;
                if (!((s32)v2 < (s32)0x1u)) {
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)((u64)self + 0x8);
                    u64 l9 = (u64)(u64)a1;
                    u64 l10 = a2;
                    u64 l11 = 0x0;
                    u64 l12 = (u64)((u64)self + 0x8);
                    u64 l13 = a3;
                    u64 l14 = a4;
                    u64 l15 = a5;
                    u64 l16 = a6;
                    u64 l17 = a7;
                    for (;;) {
                        u64 v3 = At<u64>((void*)l12, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x0);
                        Floats4f r0 = ((Floats4f (*)(u64))v4)(l8);
                        u64 v5 = (u64)(s32)self->mUnk00;
                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)v5) {
                            f32 nl0 = r0.f0;
                            f32 nl1 = r0.f1;
                            f32 nl2 = r0.f2;
                            f32 nl3 = r0.f3;
                            u64 nl8 = (u64)((u64)l12 + 0x28);
                            u64 nl9 = 0x0;
                            u64 nl11 = (u64)((u64)l11 + 0x1);
                            u64 nl12 = (u64)((u64)l12 + 0x28);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l8 = nl8;
                            l9 = nl9;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            self->mUnk60 = 0x0;
            m26 = self;
        } else {
            Fn_71000F01F0(self, a1);
            m26 = self;
        }
        u32 v6 = (u32)At<u8>(a1, 0x90);
        u32 v7 = (u32)At<u8>((void*)m26, 0x90);
        if (v6 == 0) {
            if (v7 != 0) {
                u64 v8 = At<u64>((void*)m26, 0x68);
                u64 v9 = At<u64>((void*)v8, 0x0);
                ((void (*)(void*))v9)((u8*)m26 + 0x68);
            }
            At<u8>((void*)m26, 0x90) = 0x0;
        } else {
            if (v7 != 0) {
                u64 v10 = At<u64>((void*)m26, 0x70);
                u64 v11 = At<u64>(a1, 0x70);
                if (!(v10 == v11)) {
                    u64 v12 = At<u64>((void*)m26, 0x78);
                    u32 m34;
                    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m34 = t1;
                    if ((s32)m34 <= (s32)0x0u) {
                        u64 v13 = At<u64>((void*)m26, 0x78);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        ((void (*)(u64))v15)(v13);
                    }
                    u64 v16 = At<u64>(a1, 0x70);
                    At<u64>((void*)m26, 0x70) = v16;
                    u64 v17 = At<u64>(a1, 0x78);
                    At<u64>((void*)m26, 0x78) = v17;
                    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v18 = At<u64>(a1, 0x80);
                At<u64>((void*)m26, 0x80) = v18;
                u32 v19 = At<u32>(a1, 0x88);
                At<u32>((void*)m26, 0x88) = v19;
            } else {
                At<void*>((void*)m26, 0x68) = G_7101776380;
                u64 v20 = At<u64>(a1, 0x70);
                At<u64>((void*)m26, 0x70) = v20;
                u64 v21 = At<u64>(a1, 0x78);
                At<u64>((void*)m26, 0x78) = v21;
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v22 = At<u64>(a1, 0x80);
                At<void*>((void*)m26, 0x68) = G_71017763C0;
                At<u64>((void*)m26, 0x80) = v22;
                u32 v23 = At<u32>(a1, 0x88);
                At<u32>((void*)m26, 0x88) = v23;
                At<u8>((void*)m26, 0x90) = 0x1;
            }
        }
        m74 = a1;
        m73 = m26;
    }
    u64 v24 = At<u64>((void*)m74, 0x98);
    At<u64>((void*)m73, 0x98) = v24;
    return m73;
}
