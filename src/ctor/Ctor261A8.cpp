// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_IndexPairArrays_Reserve(void*, u64) __asm__("_ZN15IndexPairArrays7ReserveEm");
u64 Fn_U32HeapVectorPair_aSERKS_(void*, void*) __asm__("_ZN17U32HeapVectorPairaSERKS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj261A8 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x24];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x24];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x54];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x10];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
};

void Fn_71000261A8(Obj261A8* self) __asm__("Fn_71000261A8");

// 0x71000261A8
void Fn_71000261A8(Obj261A8* self) {
    u64 v0 = (u64)(s32)self->mUnk50;
    Fn_IndexPairArrays_Reserve((u8*)self + 0xA8, v0);
    Fn_U32HeapVectorPair_aSERKS_((u8*)self + 0xA8, (u8*)self + 0x50);
    u64 v1 = (u64)(s32)self->mUnk78;
    Fn_IndexPairArrays_Reserve((u8*)self + 0xD0, v1);
    Fn_U32HeapVectorPair_aSERKS_((u8*)self + 0xD0, (u8*)self + 0x78);
    u32 v2 = self->mUnkA0;
    At<u32>(self, 0x128) = 0x0;
    u32 v3 = self->mUnk100;
    self->mUnkF8 = v2;
    if (v3 == 0) {
        u64 v4 = self->mUnk130;
        if (v4 != 0) {
            HeapFree((void*)v4);
        }
        At<u64>(self, 0x128) = 0x0;
        self->mUnk130 = 0x0;
    } else {
        u32 v11 = At<u32>(self, 0x12C);
        u64 t5 = (u64)(s32)v3;
        u32 m40;
        if (v11 < v3) {
            u64 t6 = (u64)(t5 << 2);
            u64 r5 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u64 v12 = self->mUnk130;
            u64 v13 = (u64)(s32)At<u32>(self, 0x128);
            u64 m14;
            if ((u32)v13 == 0) {
                m14 = v12;
            } else {
                u64 t7 = (u64)(v13 << 2);
                u64 l0 = v12;
                u64 l1 = t7;
                u64 l2 = r5;
                for (;;) {
                    u32 v14 = At<u32>((void*)l0, 0x0);
                    u64 t8 = (u64)(l1 - 0x4ull);
                    At<u32>((void*)l2, 0x0) = v14;
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = self->mUnk130;
                m14 = v15;
            }
            if (m14 != 0) {
                HeapFree((void*)m14);
            }
            u64 v22 = (u64)(s32)self->mUnk100;
            self->mUnk130 = r5;
            At<u32>(self, 0x12C) = v3;
            u32 m30;
            if ((u32)v22 != 0) {
                u64 v23 = self->mUnk108;
                u64 t14 = (u64)(v23 + (v22 << 2));
                u64 l3 = r5;
                u64 l4 = v23;
                for (;;) {
                    u32 v24 = At<u32>((void*)l4, 0x0);
                    At<u32>((void*)l3, 0x0) = v24;
                    if ((u64)(u64)((u8*)l4 + 0x4) != t14) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v25 = self->mUnk100;
                m30 = v25;
            } else {
                m30 = 0x0;
            }
            m40 = m30;
        } else {
            u64 v26 = self->mUnk130;
            u64 v27 = self->mUnk108;
            u64 t15 = (u64)(v27 + (t5 << 2));
            u64 l5 = v26;
            u64 l6 = v27;
            for (;;) {
                u32 v28 = At<u32>((void*)l6, 0x0);
                At<u32>((void*)l5, 0x0) = v28;
                if ((u64)(u64)((u8*)l6 + 0x4) != t15) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            u32 v29 = self->mUnk100;
            m40 = v29;
        }
        At<u32>(self, 0x128) = m40;
    }
    u32 v30 = self->mUnk110;
    At<u32>(self, 0x138) = 0x0;
    if (v30 != 0) {
        u32 v31 = At<u32>(self, 0x13C);
        u64 t16 = (u64)(s32)v30;
        u32 m65;
        if (v31 < v30) {
            u64 t17 = (u64)(t16 << 3);
            u64 r7 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
            u64 v32 = self->mUnk140;
            u64 v33 = (u64)(s32)At<u32>(self, 0x138);
            u64 m51;
            if ((u32)v33 != 0) {
                u64 t18 = (u64)(v33 << 3);
                u64 l7 = v32;
                u64 l8 = t18;
                u64 l9 = r7;
                for (;;) {
                    u64 v34 = At<u64>((void*)l7, 0x0);
                    u64 t19 = (u64)(l8 - 0x8ull);
                    At<u64>((void*)l9, 0x0) = v34;
                    if (l8 != 0x8ull) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                        u64 nl8 = t19;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v35 = self->mUnk140;
                m51 = v35;
            } else {
                m51 = v32;
            }
            Fn_Free(m51);
            u64 v36 = (u64)(s32)self->mUnk110;
            self->mUnk140 = r7;
            At<u32>(self, 0x13C) = v30;
            u32 m55;
            if ((u32)v36 != 0) {
                u64 v37 = self->mUnk118;
                u64 t20 = (u64)(v37 + (v36 << 3));
                u64 l10 = r7;
                u64 l11 = v37;
                for (;;) {
                    u64 v38 = At<u64>((void*)l11, 0x0);
                    At<u64>((void*)l10, 0x0) = v38;
                    if ((u64)(u64)((u8*)l11 + 0x8) != t20) {
                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v39 = self->mUnk110;
                m55 = v39;
            } else {
                m55 = 0x0;
            }
            m65 = m55;
        } else {
            u64 v40 = self->mUnk140;
            u64 v41 = self->mUnk118;
            u64 t21 = (u64)(v41 + (t16 << 3));
            u64 l12 = v40;
            u64 l13 = v41;
            for (;;) {
                u64 v42 = At<u64>((void*)l13, 0x0);
                At<u64>((void*)l12, 0x0) = v42;
                if ((u64)(u64)((u8*)l13 + 0x8) != t21) {
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x8;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
            u32 v43 = self->mUnk110;
            m65 = v43;
        }
        At<u32>(self, 0x138) = m65;
    } else {
        u64 v44 = self->mUnk140;
        if (v44 != 0) {
            HeapFree((void*)v44);
        }
        At<u64>(self, 0x138) = 0x0;
        self->mUnk140 = 0x0;
    }
    self->mUnk100 = 0x0;
    self->mUnk110 = 0x0;
}
