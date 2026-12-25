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
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj480F1C {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x5C];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0xF];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x38];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mPad128[0x60];
    u16 mUnk188;  // 0x188
    u8 mPad18A[0x2];
    u32 mUnk18C;  // 0x18C
};

Obj480F1C* Fn_7100480F1C(Obj480F1C* self, u8* a1) __asm__("Fn_7100480F1C");

// 0x7100480F1C
// Returns self like the original (x0 = this before ret); reached through a pointer, so tools/voidret.py
// found it only by its taken address.
Obj480F1C* Fn_7100480F1C(Obj480F1C* self, u8* a1) {
    Floats4f r0 = Fn_memcpy((u64)((u64)self + 0x8), (u64)((u64)a1 + 0x8), 0x31);
    if (!((u64)(u64)self == (u64)(u64)a1)) {
        u32 v0 = (u32)At<u8>(a1, 0xA0);
        if (v0 == 0) {
            u32 v1 = (u32)self->mUnkA0;
            if (v1 != 0) {
                u32 v2 = self->mUnk40;
                if (!((s32)v2 < (s32)0x1u)) {
                    f32 l0 = r0.f0;
                    f32 l1 = r0.f1;
                    f32 l2 = r0.f2;
                    f32 l3 = r0.f3;
                    u64 l4 = (u64)((u64)self + 0x48);
                    u64 l5 = 0x0;
                    u64 l6 = 0x0;
                    u64 l7 = (u64)((u64)self + 0x48);
                    for (;;) {
                        u64 v3 = At<u64>((void*)l7, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x0);
                        Floats4f r1 = ((Floats4f (*)(u64))v4)(l4);
                        u64 v5 = (u64)(s32)self->mUnk40;
                        if ((s64)(u64)((u64)l6 + 0x1) < (s64)v5) {
                            f32 nl0 = r1.f0;
                            f32 nl1 = r1.f1;
                            f32 nl2 = r1.f2;
                            f32 nl3 = r1.f3;
                            u64 nl4 = (u64)((u64)l7 + 0x28);
                            u64 nl5 = 0x0;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x28);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            self->mUnkA0 = 0x0;
        } else {
            Fn_71000F01F0((u8*)self + 0x40, (u8*)a1 + 0x40);
        }
        u32 v6 = (u32)At<u8>(a1, 0xD0);
        u32 v7 = (u32)self->mUnkD0;
        if (v6 == 0) {
            if (v7 != 0) {
                u64 v8 = At<u64>(self, 0xA8);
                u64 v9 = At<u64>((void*)v8, 0x0);
                ((void (*)(void*))v9)((u8*)self + 0xA8);
            }
            self->mUnkD0 = 0x0;
        } else {
            if (v7 != 0) {
                u64 v10 = self->mUnkB0;
                u64 v11 = At<u64>(a1, 0xB0);
                if (!(v10 == v11)) {
                    u64 v12 = self->mUnkB8;
                    u32 m33;
                    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t1;
                    if ((s32)m33 <= (s32)0x0u) {
                        u64 v13 = self->mUnkB8;
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        ((void (*)(u64))v15)(v13);
                    }
                    u64 v16 = At<u64>(a1, 0xB0);
                    self->mUnkB0 = v16;
                    u64 v17 = At<u64>(a1, 0xB8);
                    self->mUnkB8 = v17;
                    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v18 = At<u64>(a1, 0xC0);
                self->mUnkC0 = v18;
                u32 v19 = At<u32>(a1, 0xC8);
                self->mUnkC8 = v19;
            } else {
                At<void*>(self, 0xA8) = G_7101776380;
                u64 v20 = At<u64>(a1, 0xB0);
                self->mUnkB0 = v20;
                u64 v21 = At<u64>(a1, 0xB8);
                self->mUnkB8 = v21;
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v22 = At<u64>(a1, 0xC0);
                At<void*>(self, 0xA8) = G_71017763C0;
                self->mUnkC0 = v22;
                u32 v23 = At<u32>(a1, 0xC8);
                self->mUnkC8 = v23;
                self->mUnkD0 = 0x1;
            }
        }
    }
    u64 v24 = self->mUnkD8;
    u64 v25 = At<u64>(a1, 0xD8);
    if (v24 != v25) {
        u64 v26 = self->mUnkE0;
        u32 m73;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m73 = t13;
        if ((s32)m73 <= (s32)0x0u) {
            u64 v27 = self->mUnkE0;
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            ((void (*)(u64))v29)(v27);
        }
        u64 v30 = At<u64>(a1, 0xD8);
        self->mUnkD8 = v30;
        u64 v31 = At<u64>(a1, 0xE0);
        self->mUnkE0 = v31;
        __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    Fn_memcpy((u64)((u64)self + 0xE8), (u64)((u64)a1 + 0xE8), 0x38);
    u32 v32 = At<u32>(a1, 0x120);
    self->mUnk120 = v32;
    if (!((u64)(u64)self == (u64)(u64)a1)) {
        u64 v33 = (u64)(s32)At<u32>(a1, 0x124);
        u64 m103;
        if ((u32)v33 == 0) {
            m103 = v33;
        } else {
            u64 t20 = (u64)(v33 + (v33 << 1));
            u64 t21 = (u64)(t20 << 4);
            u64 l8 = (u64)((u64)a1 + 0x128);
            u64 l9 = (u64)((u64)self + 0x128);
            u64 l10 = t21;
            for (;;) {
                Fn_memcpy(l9, l8, 0x30);
                u64 t22 = (u64)(l10 - 0x30ull);
                if (l10 != 0x30ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x30);
                    u64 nl9 = (u64)((u64)l9 + 0x30);
                    u64 nl10 = t22;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
            u32 v34 = At<u32>(a1, 0x124);
            m103 = (u64)v34;
        }
        self->mUnk124 = (u32)m103;
        u32 v35 = (u32)At<u16>(a1, 0x188);
        self->mUnk188 = (u16)v35;
        u64 v36 = (u64)(s32)At<u32>(a1, 0x18C);
        u32 m108;
        if ((u32)v36 != 0) {
            u64 t23 = (u64)(v36 << 4);
            u64 l11 = t23;
            u64 l12 = (u64)((u64)a1 + 0x190);
            u64 l13 = (u64)((u64)self + 0x190);
            for (;;) {
                u64 v37 = At<u64>((void*)l12, 0x0);
                u64 v38 = At<u64>((void*)l12, 0x8);
                u64 t24 = (u64)(l11 - 0x10ull);
                At<u64>((void*)l13, 0x0) = v37;
                At<u64>((void*)l13, 0x8) = v38;
                if (l11 != 0x10ull) {
                    u64 nl11 = t24;
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    u64 nl13 = (u64)((u64)l13 + 0x10);
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
            u32 v39 = At<u32>(a1, 0x18C);
            m108 = v39;
        } else {
            m108 = 0x0;
        }
        self->mUnk18C = m108;
    }
    Fn_memcpy((u64)((u64)self + 0x1D0), (u64)((u64)a1 + 0x1D0), 0x2C);
    Fn_memcpy((u64)((u64)self + 0x1FC), (u64)((u64)a1 + 0x1FC), 0x25);
    return self;
}
