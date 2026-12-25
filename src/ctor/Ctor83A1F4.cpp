// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018C7274[] __asm__("g_71018C7274") __attribute__((aligned(4)));
extern u8 G_71018C7288[] __asm__("g_71018C7288") __attribute__((aligned(8)));
extern u8 G_71018C8F50[] __asm__("g_71018C8F50") __attribute__((aligned(8)));
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
void Fn_EventPoster_Post(void*, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 Fn_Tracker8635A4_HasChanged(void*) __asm__("_ZN13Tracker8635A410HasChangedEv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj83A1F4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x118];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x1C];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x8];
    u32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
};

void Fn_710083A1F4(Obj83A1F4* self, u64 a1, u32 a2) __asm__("Fn_710083A1F4");

// 0x710083A1F4
void Fn_710083A1F4(Obj83A1F4* self, u64 a1, u32 a2) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0xB8];
    u32 v0 = self->mUnk168;
    if (!(v0 == (u32)a2)) {
        self->mUnk168 = (u32)a2;
        u32 v1 = At<u32>(G_71018C8F50, 0);
        Pair2 p0 = Fn_71005C4944(self, (u64)v1, 0x322BFEB1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        At<u64>(loc8, 0x48) = r0;
        At<u64>(loc8, 0x50) = y0;
        Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x48));
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        Pair2 p2 = Fn_71005C4954((loc8 + 0x48));
        u64 y2 = p2.y;
        u64 v2 = At<u64>(G_7101822E08, 0);
        if (!((u8*)y1 == (u8*)y2)) {
            u64 l1 = 0x1;
            u64 l2 = y1;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x20);  // cold
                u32 v4 = At<u32>((void*)v3, 0x8);  // cold
                u64 m11;  // cold
                if (v4 == (u32)a2) {  // cold
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = v2;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v5 = self->mUnk20;
                    u32 v6 = self->mUnk18;
                    At<u8>(loc8, 0x34) = (u8)(u32)l1;
                    At<u32>(loc8, 0x0) = v6;
                    u64 v7 = At<u64>((void*)v5, 0x38);
                    Fn_memcpy((loc8 + 0x4), v7, 0x30);
                    Pair2 p4 = Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                    u64 y4 = p4.y;
                    u64 v8 = At<u64>(loc8, 0x40);
                    u32 m3;
                    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m3 = t5;
                    if (!((s32)m3 > (s32)0x0u)) {
                        u64 v9 = At<u64>(loc8, 0x40);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        Pair2 p5 = ((Pair2 (*)(u64))v11)(v9);
                        u64 y5 = p5.y;
                    }
                    m11 = 0x1;
                } else {  // cold
                    m11 = l1;
                }
                u64 v12 = At<u64>((void*)r1, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x18);  // cold
                u64 v14 = (u64)(s32)At<u32>((void*)v12, 0x10);  // cold
                u64 t8 = (u64)(v13 + (v14 << 6));  // cold
                u32 v15 = At<u32>((void*)r1, 0x8);  // cold
                u32 v16 = At<u32>(G_71018C7274, 0);  // cold
                u64 m27;  // cold
                u64 m26;  // cold
                if (v15 == v16) {  // cold
                    u64 m19;  // cold
                    if ((u8*)((u64)l2 + 0x40) == (u8*)t8) {  // cold
                        m19 = (u64)((u64)l2 + 0x40);  // cold
                    } else {
                        u32 v17 = At<u32>((void*)r1, 0xC);  // warm 1
                        At<u32>(loc4, 0x0) = v17;  // warm 1
                        u64 m16;  // warm 1
                        u64 l4 = (u64)((u64)l2 + 0x40);  // warm 1
                        for (;;) {  // warm 1
                            u64 v18 = At<u64>((void*)l4, 0x20);  // warm 1
                            u64 m12;  // warm 1
                            if (v18 == 0) {  // warm 1
                                m12 = v18;  // warm 1
                            } else {
                                u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
                                u64 v20 = At<u64>((void*)v19, 0x10);  // warm 1
                                Pair2 p6 = ((Pair2 (*)(u64))v20)(v18);  // warm 1
                                u64 r6 = p6.x;  // warm 1
                                u64 y6 = p6.y;  // warm 1
                                m12 = r6;  // warm 1
                            }
                            u32 v21 = At<u32>(loc4, 0x0);  // warm 1
                            if (v21 != (u32)m12) {  // warm 1
                                if ((u8*)((u64)l4 + 0x40) != (u8*)t8) {  // warm 1
                                    u64 nl4 = (u64)((u64)l4 + 0x40);  // warm 1
                                    l4 = nl4;  // warm 1
                                    continue;
                                } else {
                                    m16 = t8;  // warm 1
                                    break;
                                }
                            } else {
                                m16 = l4;  // warm 1
                                break;
                            }
                        }
                        m19 = m16;  // warm 1
                    }
                    m27 = m19;  // warm 1
                    m26 = 0x1;  // warm 1
                } else {  // cold
                    u64 m23;
                    if ((u8*)((u64)l2 + 0x40) == (u8*)t8) {
                        m23 = (u64)((u64)l2 + 0x40);
                    } else {
                        u64 m21;
                        u64 l5 = (u64)((u64)l2 + 0x40);
                        for (;;) {
                            u32 v22 = At<u32>((void*)l5, 0x0);
                            if (v15 == v22) {
                                m21 = l5;
                                break;
                            } else {
                                if ((u8*)((u64)l5 + 0x40) != (u8*)t8) {
                                    l5 = (u64)((u64)l5 + 0x40);
                                    continue;
                                } else {
                                    m21 = t8;
                                    break;
                                }
                            }
                        }
                        m23 = m21;
                    }
                    m27 = m23;
                    m26 = m11;
                }
                if ((u8*)m27 != (u8*)y2) {  // cold
                    u64 nl1 = m26;
                    u64 nl2 = m27;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {  // cold
                    break;
                }
            }
        }
        u32 v23 = self->mUnk168;
        if (v23 == 0x5u) {
            u64 v24 = self->mUnk30;  // warm 1
            u32 v25 = (u32)At<u8>((void*)v24, 0xF8);  // warm 1
            if (!(v25 == 0)) {  // warm 1
                At<u64>(loc8, 0x0) = 0x0;  // warm 1
                At<u64>(loc8, 0x8) = v2;  // warm 1
                u32 v26 = At<u32>(G_71018C7288, 0);  // warm 1
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                Fn_EventPoster_Post(self, (u64)v26, (loc8 + 0x0));  // warm 1
                u64 v27 = At<u64>(loc8, 0x8);  // warm 1
                u32 m39;  // warm 1
                u32 t14 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m39 = t14;  // warm 1
                if ((s32)m39 <= (s32)0x0u) {  // warm 1
                    u64 v28 = At<u64>(loc8, 0x8);  // warm 1
                    u64 v29 = At<u64>((void*)v28, 0x0);  // warm 1
                    u64 v30 = At<u64>((void*)v29, 0x8);  // warm 1
                    ((void (*)(u64))v30)(v28);  // warm 1
                }
            }
            u32 v31 = self->mUnk18;  // warm 1
            self->mUnk194 = 0x0;  // warm 1
            At<u64>(self, 0x18C) = 0x0;  // warm 1
            self->mUnk188 = v31;  // warm 1
            u32 v32 = (u32)self->mUnk198;  // warm 1
            if (!(v32 != 0)) {  // warm 1
                self->mUnk198 = 0x1;  // warm 1
            }
            u64 v33 = self->mUnk48;  // warm 1
            if (!(v33 == 0)) {  // warm 1
                u32 r9 = Fn_Tracker8635A4_HasChanged(self);  // warm 1
                u64 v34 = At<u64>((void*)v33, 0x0);  // warm 1
                u32 t17 = (u32)(r9 & 0x1u);  // warm 1
                u64 v35 = At<u64>((void*)v34, 0x10);  // warm 1
                ((void (*)(u64, void*, u64))v35)(v33, (u8*)self + 0x40, (u64)t17);  // warm 1
            }
        }
    }
}
