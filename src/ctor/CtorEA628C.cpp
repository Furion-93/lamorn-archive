// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_710023842C(void*, u64, u64, u64) __asm__("Fn_710023842C");
void Fn_710025CC1C(void*) __asm__("Fn_710025CC1C");
u64 Fn_71004751C4(u64, u64, u32, u64, u64) __asm__("Fn_71004751C4");
void Fn_710096421C(void*) __asm__("Fn_710096421C");
void Fn_InitE45C44(void*, u64) __asm__("_Z10InitE45C44P9ObjE45C44m");
u64 Fn_PollPending(u64, void*) __asm__("_Z11PollPendingPN11ManagedHeap13PendingObjectEPb");
void Fn_PostLoaderTick() __asm__("_Z14PostLoaderTickv");
void Fn_RefArray919E84_Clear(void*) __asm__("_ZN14RefArray919E845ClearEv");
u64 Fn_TaskGroup_Wait(u64, u64) __asm__("_ZN9TaskGroup4WaitEj");

struct ObjEA628C {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xC];
    u32 mUnk5C;  // 0x5C
    u8 mUnk60;  // 0x60
};

u32 Fn_7100EA628C(ObjEA628C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100EA628C");

// 0x7100EA628C
u32 Fn_7100EA628C(ObjEA628C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk5C;
    if (!(v0 > 0x5u)) {
        switch (v0) {
        case 0:
            {
                self->mUnk60 = 0x0;
                self->mUnk30 = 0x0;
                Fn_RefArray919E84_Clear((u8*)self + 0x40);
                u64 v1 = (u64)(s32)self->mUnk20;
                if (!((u32)v1 == 0)) {
                    u64 v2 = self->mUnk28;
                    u64 t0 = (u64)(v1 << 3);
                    u64 l0 = v2;
                    u64 l1 = t0;
                    for (;;) {
                        u64 v3 = At<u64>(G_7101874DF0, 0);
                        u64 v4 = At<u64>((void*)l0, 0x0);
                        Fn_InitE45C44((u8*)v3 + 0x18, v4);
                        u64 t1 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                self->mUnk20 = 0x0;
                self->mUnk5C = 0x1;
            }
            break;
        case 1:
            {
                Fn_710023842C(self, a1, a2, a3);
                Fn_PostLoaderTick();
                u64 v5 = At<u64>(G_7101874DD8, 0);
                u64 v6 = At<u64>((void*)v5, 0x78);
                u64 r4 = Fn_TaskGroup_Wait(v6, 0xFFFFFFFF);
                if (!((((u32)r4 >> 0) & 1) == 0)) {
                    self->mUnk5C = 0x2;
                }
            }
            break;
        case 2:
            {
                u64 v7 = At<u64>(G_7101874DD8, 0);
                u64 v8 = At<u64>((void*)v7, 0x70);
                u64 v9 = At<u64>((void*)v8, 0x20);
                if (v9 == 0) {
                    self->mUnk5C = 0x3;
                } else {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x68);
                    u64 r5 = ((u64 (*)(u64, f32))v11)(v9, 0.0f);
                    u64 v12 = At<u64>((void*)v9, 0x368);
                    At<u8>(frame, 0xC) = 0x0;
                    u64 m16;
                    if (v12 != 0) {
                        u64 m13;  // cold
                        u64 l2 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 t2 = (u64)((l2 == 0x0ull) ? (u64)((u64)v9 + 0x370) : l2);  // cold
                            u64 v13 = At<u64>((void*)t2, 0x0);  // cold
                            u64 v14 = At<u64>((void*)v13, 0x10);  // cold
                            u64 r6 = Fn_PollPending(v14, (frame + 0xC));  // cold
                            if ((((u32)r6 >> 0) & 1) == 0) {  // cold
                                m13 = r6;  // cold
                                break;
                            } else {
                                u64 v15 = At<u64>((void*)t2, 0x0);  // cold
                                u64 v16 = At<u64>((void*)v9, 0x368);  // cold
                                if (v15 == v16) {  // cold
                                    m13 = r6;  // cold
                                    break;
                                } else {
                                    l2 = v15;  // cold
                                    continue;
                                }
                            }
                        }
                        m16 = m13;  // cold
                    } else {
                        m16 = r5;
                    }
                    u64 v17 = At<u64>((void*)v9, 0x3D0);
                    if (v17 != 0) {
                        u64 l3 = m16;  // cold
                        u64 l4 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 t3 = (u64)((l4 == 0x0ull) ? (u64)((u64)v9 + 0x3D8) : l4);  // cold
                            u64 v18 = At<u64>((void*)t3, 0x0);  // cold
                            u64 v19 = At<u64>((void*)v18, 0x10);  // cold
                            u64 r7 = Fn_PollPending(v19, (frame + 0xC));  // cold
                            if ((((u32)r7 >> 0) & 1) == 0) {  // cold
                                break;
                            } else {
                                u64 v20 = At<u64>((void*)t3, 0x0);  // cold
                                u64 v21 = At<u64>((void*)v9, 0x3D0);  // cold
                                if (v20 == v21) {  // cold
                                    break;
                                } else {
                                    u64 nl3 = r7;  // cold
                                    u64 nl4 = v20;  // cold
                                    l3 = nl3;  // cold
                                    l4 = nl4;  // cold
                                    continue;
                                }
                            }
                        }
                    }
                    u32 v22 = (u32)At<u8>(frame, 0xC);
                    if (!(v22 != 0)) {
                        self->mUnk5C = 0x3;
                    }
                }
            }
            break;
        case 3:
            {
                Fn_710025CC1C(self);
            }
            break;
        case 4:
            {
                u64 v23 = (u64)(s32)self->mUnk20;
                if ((u32)v23 == 0) {
                    Fn_710096421C(self);
                } else {
                    u64 v24 = self->mUnk28;
                    u64 t4 = (u64)(v23 << 3);
                    u32 m29;
                    f32 l5 = f0;
                    f32 l6 = f1;
                    f32 l7 = f2;
                    f32 l8 = f3;
                    f32 l9 = f4;
                    f32 l10 = f5;
                    f32 l11 = f6;
                    f32 l12 = f7;
                    u64 l13 = (u64)(u64)self;
                    u64 l14 = a1;
                    u64 l15 = a2;
                    u64 l16 = v24;
                    u64 l17 = 0x1;
                    u64 l18 = t4;
                    u64 l19 = a3;
                    u64 l20 = a4;
                    u64 l21 = a5;
                    u64 l22 = a6;
                    u64 l23 = a7;
                    for (;;) {
                        u64 v25 = At<u64>((void*)l16, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x40);
                        Pair2 p10 = ((Pair2 (*)(u64))v27)(v25);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u32 t5 = (u32)((u32)l17 & (u32)r10);
                        u64 t6 = (u64)(l18 - 0x8ull);
                        if (l18 != 0x8ull) {
                            f32 nl5 = 0.0f;
                            f32 nl6 = 0.0f;
                            f32 nl7 = 0.0f;
                            f32 nl8 = 0.0f;
                            u64 nl13 = r10;
                            u64 nl14 = y10;
                            u64 nl16 = (u64)((u64)l16 + 0x8);
                            u64 nl17 = (u64)t5;
                            u64 nl18 = t6;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l13 = nl13;
                            l14 = nl14;
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m29 = t5;
                            break;
                        }
                    }
                    if (!(((m29 >> 0) & 1) == 0)) {
                        Fn_710096421C(self);
                    }
                }
            }
            break;
        case 5:
            {
                u64 v28 = (u64)(s32)self->mUnk40;
                if ((u32)v28 == 0) {
                    self->mUnk5C = 0x6;
                } else {
                    u64 v29 = self->mUnk48;
                    u64 t7 = (u64)(v28 << 4);
                    u32 m37;
                    f32 l24 = f0;
                    u64 l25 = (u64)(u64)self;
                    u64 l26 = 0x1;
                    u64 l27 = t7;
                    u64 l28 = v29;
                    for (;;) {
                        u64 v30 = At<u64>((void*)l28, 0x0);
                        u64 v31 = At<u64>(G_7101874E00, 0);
                        u32 v32 = (u32)At<u8>((void*)v30, 0x28);
                        u32 t8 = (u32)(v32 | 0x1u);
                        At<u8>((void*)v30, 0x28) = (u8)t8;
                        u64 r12 = Fn_71004751C4(v30, v31, 0x0, 0x100000014, 0x0);
                        u32 t9 = (u32)((u32)l26 & (u32)r12);
                        u64 t10 = (u64)(l27 - 0x10ull);
                        if (l27 != 0x10ull) {
                            u64 nl25 = r12;
                            u64 nl26 = (u64)t9;
                            u64 nl27 = t10;
                            u64 nl28 = (u64)((u64)l28 + 0x10);
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            continue;
                        } else {
                            m37 = t9;
                            break;
                        }
                    }
                    if (!(((m37 >> 0) & 1) == 0)) {
                        self->mUnk5C = 0x6;
                    }
                }
            }
            break;
        }
    }
    u32 v33 = self->mUnk5C;
    u32 t11 = (u32)((v33 == 0x6u) ? 1 : 0);
    return t11;
}
