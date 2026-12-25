// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD176D4 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x4F];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

void InitD176D4(ObjD176D4* self);

// 0x7100D176D4
void InitD176D4(ObjD176D4* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        u64 v1 = self->mUnk50;
        At<u8>((void*)v1, 0x3F) = 0x0;
    } else {
        u64 v2 = self->mUnk50;
        u32 t0 = (u32)(v0 & 0x1u);
        At<u8>((void*)v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u64 v3 = self->mUnk50;
            Fn_memcpy((u8*)v3 + 0x8, (u8*)self + 0x60, 0x30);
            u32 v4 = (u32)self->mUnk96;
            At<u8>((void*)v3, 0x3E) = (u8)v4;
            u32 v5 = (u32)self->mUnk94;
            At<u16>((void*)v3, 0x3C) = (u16)v5;
            u32 v6 = (u32)self->mUnk97;
            At<u8>((void*)v3, 0x40) = (u8)v6;
            u32 v7 = self->mUnk90;
            At<u32>((void*)v3, 0x38) = v7;
            u32 v8 = (u32)self->mUnk98;
            At<u8>((void*)v3, 0x41) = (u8)v8;
        }
    }
    u64 v9 = self->mUnk50;
    if (!(v9 == (u64)(u64)((u8*)self + 0xA0))) {
        At<u32>((void*)v9, 0x48) = 0x0;
        u32 v10 = self->mUnkE8;
        if (v10 != 0) {
            u32 v11 = At<u32>((void*)v9, 0x4C);
            u64 t1 = (u64)(s32)v10;
            u64 m23;
            if (v11 < v10) {
                u64 t2 = (u64)(t1 << 4);
                At<void*>(frame, 0x8) = (u8*)self + 0xE8;
                u64 r1 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v12 = At<u64>((void*)v9, 0x50);
                u64 v13 = (u64)(s32)At<u32>((void*)v9, 0x48);
                u8* m9;
                if ((u32)v13 != 0) {
                    u64 t3 = (u64)(v13 << 4);
                    u8* l0 = (u8*)(v12);
                    u8* l1 = (u8*)r1;
                    u64 l2 = t3;
                    for (;;) {
                        u64 nl0 = (u64)(u64)l0 + 0x10;
                        u64 nl1 = (u64)(u64)l1 + 0x10;
                        u64 v14 = At<u64>(l0, 0x0);
                        u64 v15 = At<u64>(l0, 0x8);
                        u64 t4 = (u64)(l2 - 0x10ull);
                        At<u64>(l1, 0x0) = v14;
                        At<u64>(l1, 0x8) = v15;
                        if (l2 != 0x10ull) {
                            u64 nl2 = t4;  // cold
                            l0 = (u8*)(nl0);  // cold
                            l1 = (u8*)(nl1);  // cold
                            l2 = nl2;  // cold
                            continue;  // cold
                        } else {
                            break;
                        }
                    }
                    u64 v16 = At<u64>((void*)v9, 0x50);
                    m9 = (u8*)(v16);
                } else {
                    m9 = (u8*)(v12);
                }
                u64 m13;
                if ((u64)m9 != 0) {
                    u64 t9 = (u64)HeapOwner(m9);
                    u64 m11;
                    if (t9 == 0) {
                        m11 = r1;
                    } else {
                        u64 v21 = At<u64>((void*)t9, 0x0);
                        At<u64>(frame, 0x0) = r1;
                        u64 v22 = At<u64>((void*)v21, 0x30);
                        ((void (*)(u64, u64))v22)(t9, (u64)m9);
                        u64 v23 = At<u64>(frame, 0x0);
                        m11 = v23;
                    }
                    m13 = m11;
                } else {
                    m13 = r1;
                }
                At<u64>((void*)v9, 0x50) = m13;
                At<u32>((void*)v9, 0x4C) = v10;
                u64 v24 = (u64)(s32)self->mUnkE8;
                u64 m18;
                if ((u32)v24 == 0) {
                    m18 = v24;
                } else {
                    u64 v25 = self->mUnkF0;
                    u64 t10 = (u64)(v25 + (v24 << 4));
                    u64 v26 = At<u64>(frame, 0x8);
                    u8* l3 = (u8*)(m13);
                    u8* l4 = (u8*)(v25);
                    for (;;) {
                        u64 nl3 = (u64)(u64)l3 + 0x10;
                        u64 nl4 = (u64)(u64)l4 + 0x10;
                        u64 v27 = At<u64>(l4, 0x0);
                        u64 v28 = At<u64>(l4, 0x8);
                        At<u64>(l3, 0x0) = v27;
                        At<u64>(l3, 0x8) = v28;
                        if ((u64)(u64)(l4 + 0x10) != t10) {
                            l3 = (u8*)(nl3);
                            l4 = (u8*)(nl4);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v29 = At<u32>((void*)v26, 0x0);
                    m18 = (u64)v29;
                }
                m23 = m18;
            } else {
                u64 v30 = self->mUnkF0;
                u64 t11 = (u64)(v30 + (t1 << 4));
                u64 v31 = At<u64>((void*)v9, 0x50);
                u8* l5 = (u8*)(v31);
                u8* l6 = (u8*)(v30);
                for (;;) {
                    u64 nl5 = (u64)(u64)l5 + 0x10;
                    u64 nl6 = (u64)(u64)l6 + 0x10;
                    u64 v32 = At<u64>(l6, 0x0);
                    u64 v33 = At<u64>(l6, 0x8);
                    At<u64>(l5, 0x0) = v32;
                    At<u64>(l5, 0x8) = v33;
                    if ((u64)(u64)(l6 + 0x10) != t11) {
                        l5 = (u8*)(nl5);
                        l6 = (u8*)(nl6);
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v34 = self->mUnkE8;
                m23 = (u64)v34;
            }
            At<u32>((void*)v9, 0x48) = (u32)m23;
        } else {
            u64 v35 = At<u64>((void*)v9, 0x50);
            if (v35 != 0) {
                HeapFreeSel((void*)v35);  // inline HeapFreeSel
            }
            At<u64>((void*)v9, 0x48) = 0x0;
            At<u64>((void*)v9, 0x50) = 0x0;
        }
    }
}
