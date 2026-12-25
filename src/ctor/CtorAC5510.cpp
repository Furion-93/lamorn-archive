// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void Fn_710055AEF8(void*, u64) __asm__("Fn_710055AEF8");
void Fn_710055B024(void*) __asm__("Fn_710055B024");
void Fn_710064FB24(void*, u64) __asm__("Fn_710064FB24");
void Fn_710091C160(void*, void*) __asm__("Fn_710091C160");
u64 Fn_7100972F20(u64) __asm__("Fn_7100972F20");
void Fn_7100972F68(u64, void*, f32) __asm__("Fn_7100972F68");
void Fn_71009ACD5C(u64, void*) __asm__("Fn_71009ACD5C");
u64 Fn_7100AC56FC(void*) __asm__("Fn_7100AC56FC");
void Fn_IdObj786834_C1Ev(void*) __asm__("_ZN11IdObj786834C1Ev");
void Fn_Init2F9980(void*, void*) __asm__("_Z10Init2F9980P9Obj2F9980Ph");
void Fn_ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
void Fn_SendStateFrom(void*, u64, void*, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjAC5510 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    f32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
    u8 mUnkA1;  // 0xA1
    u8 mUnkA2;  // 0xA2
};

u64 Fn_7100AC5510(ObjAC5510* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_7100AC5510");

// 0x7100AC5510
u64 Fn_7100AC5510(ObjAC5510* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m67;
    if (t0 != 0xD8u) {
        m67 = (u64)(u64)self;
    } else {
        f32 v1 = At<f32>(a3, 0x6C);
        u64 m61;
        if (!(v1 >= 0.0f)) {
            m61 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>(a3, 0x70);
            u64 m55;
            if ((s32)v2 < (s32)0x1u) {
                m55 = (u64)(u64)self;
            } else {
                u32 v3 = self->mUnk84;
                u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v3);
                u64 r1 = Fn_7100972F20(r0);
                u64 m49;
                if (r1 == 0) {
                    m49 = r1;
                } else {
                    Fn_710091C160(self, a1);
                    self->mUnkA2 = 0x1;
                    f32 v4 = At<f32>(a3, 0x6C);
                    self->mUnk80 = v4;
                    u32 v5 = At<u32>(a3, 0x70);
                    self->mUnk90 = 0x0;
                    self->mUnk88 = v5;
                    u64 v6 = (u64)(s32)At<u32>(a3, 0x48);
                    Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x90, v6);
                    u64 v7 = (u64)(s32)At<u32>(a3, 0x48);
                    if (!((u32)v7 == 0)) {
                        u64 v8 = At<u64>(a3, 0x50);
                        u64 t1 = (u64)(v7 + (v7 << 2));
                        u64 t2 = (u64)(t1 << 2);
                        u64 l0 = v8;
                        u64 l1 = t2;
                        for (;;) {
                            Fn_710064FB24((u8*)self + 0x90, l0);
                            u64 t3 = (u64)(l1 - 0x14ull);
                            if (l1 != 0x14ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                u64 nl1 = t3;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    Fn_7100972F68(r1, a1, 0.0f);
                    Fn_71009ACD5C(r1, (u8*)a3 + 0x8);
                    u32 v9 = (u32)At<u8>(a3, 0x74);
                    if (v9 != 0) {
                        Fn_710055B024((u8*)a1 + 0x6F0310);
                        u64 v10 = (u64)(s32)self->mUnk90;
                        if (!((u32)v10 == 0)) {
                            u64 v11 = self->mUnk98;
                            u64 t4 = (u64)(v10 + (v10 << 2));
                            u64 t5 = (u64)(t4 << 2);
                            u64 l2 = v11;
                            u64 l3 = t5;
                            for (;;) {
                                Fn_710055AEF8((u8*)a1 + 0x6F0310, l2);
                                u64 t6 = (u64)(l3 - 0x14ull);
                                if (l3 != 0x14ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                                    u64 nl3 = t6;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        self->mUnkA0 = 0x1;
                    }
                    f32 v12 = self->mUnk80;
                    if (!(!(v12 == 0.0f))) {
                        self->mUnkA1 = 0x1;
                    }
                    u64 v13 = self->mUnk48;
                    if (!(v13 == 0)) {
                        u32 v14 = (u32)self->mUnk1C;
                        u32 t7 = (u32)(v14 & 0xF8u);
                        u32 v15 = (u32)self->mUnkA2;
                        u64 v16 = At<u64>((void*)v13, 0x0);
                        u32 t8 = (u32)(((t7 == 0xD8u) ? v15 != 0x0u : 0) ? 1 : 0);
                        u64 v17 = At<u64>((void*)v16, 0x10);
                        ((void (*)(u64, void*, u64, f32))v17)(v13, (u8*)self + 0x40, (u64)t8, v12);
                    }
                    Fn_SendStateFrom(self, 0xB640DC6C, a1, a2);
                    Fn_IdObj786834_C1Ev((frame + 0x0));
                    u64 v18 = At<u64>(a3, 0x58);
                    u64 v19 = At<u64>(a3, 0x60);
                    At<u64>(frame, 0x8) = v18;
                    At<u64>(frame, 0x10) = v19;
                    u32 v20 = At<u32>(a3, 0x68);
                    At<u32>(frame, 0x18) = v20;
                    Fn_Init2F9980(a1, (frame + 0x0));
                    u64 r13 = Fn_7100AC56FC((frame + 0x0));
                    m49 = r13;
                }
                m55 = m49;
            }
            m61 = m55;
        }
        m67 = m61;
    }
    return m67;
}
