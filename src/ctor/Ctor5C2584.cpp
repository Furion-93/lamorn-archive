// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005C26CC(u64, u64) __asm__("Fn_71005C26CC");
void Fn_71006F08E0(u64, u64) __asm__("Fn_71006F08E0");

struct Obj5C2584 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Fn_71005C2584(Obj5C2584* self, u8* a1) __asm__("Fn_71005C2584");

// 0x71005C2584
u64 Fn_71005C2584(Obj5C2584* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u32 v3 = (u32)self->mUnk1C;
    u32 t1 = (u32)(v3 & 0xF8u);
    if (t1 == 0xD8u) {
        u64 r0 = Fn_71005C26CC(v2, (u64)v1);  // cold
        if (!((((u32)r0 >> 0) & 1) != 0)) {  // cold
            u64 v4 = self->mUnk00;  // cold
            u64 v5 = At<u64>((void*)v4, 0x68);  // cold
            ((void (*)(void*, void*))v5)(self, a1);  // cold
            u32 v6 = self->mUnk18;  // cold
            Fn_71006F08E0(v2, (u64)v6);  // cold
        }
    } else {
        u64 v7 = At<u64>((void*)v2, 0x18);
        u64 v8 = (u64)(s32)At<u32>((void*)v2, 0x10);
        if ((u32)v8 == 0) {
            u64 t2 = (u64)(v7 + (v8 << 2));
            if (!(v7 == t2)) {
                u64 t3 = (u64)(v7 - v7);
                u64 t4 = (u64)((s64)t3 >> 2);
                u64 m7;
                if (t2 == (u64)((u64)v7 + 0x4)) {
                    m7 = t4;
                } else {
                    u64 l0 = (u64)((u64)v7 + 0x4);
                    u64 l1 = t4;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l0, 0x0);
                        u64 t5 = (u64)((u8*)v7) + (l1 << 2);
                        At<u32>((void*)t5, 0x0) = v9;
                        u64 v10 = At<u64>((void*)v2, 0x18);
                        u64 v11 = (u64)(s32)At<u32>((void*)v2, 0x10);
                        u64 t6 = (u64)(v10 + (v11 << 2));
                        if ((u64)((u64)l0 + 0x4) != t6) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m7 = (u64)((u64)l1 + 0x1);
                }
                At<u32>((void*)v2, 0x10) = (u32)m7;
            }
        } else {
            u64 t7 = (u64)(v8 << 2);
            u8* l2 = (u8*)(v7);
            u8* e3 = (u8*)((u64)(l2 + (t7)));
            for (;;) {
                u32 v12 = At<u32>(l2, 0x0);
                if (v12 == v1) {
                    u64 t8 = (u64)(v7 + (v8 << 2));
                    if ((u64)l2 == t8) {
                        break;
                    } else {
                        u64 t9 = (u64)((u64)l2 - v7);
                        u64 t10 = (u64)((s64)t9 >> 2);
                        u64 m16;
                        if (t8 == (u64)(l2 + 0x4)) {
                            m16 = t10;
                        } else {
                            u64 l4 = (u64)(l2 + 0x4);
                            u64 l5 = t10;
                            for (;;) {
                                u32 v13 = At<u32>((void*)l4, 0x0);
                                u64 t11 = (u64)((u8*)v7) + (l5 << 2);
                                At<u32>((void*)t11, 0x0) = v13;
                                u64 v14 = At<u64>((void*)v2, 0x18);
                                u64 v15 = (u64)(s32)At<u32>((void*)v2, 0x10);
                                u64 t12 = (u64)(v14 + (v15 << 2));
                                if ((u64)((u64)l4 + 0x4) != t12) {
                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                    u64 nl5 = (u64)((u64)l5 + 0x1);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m16 = (u64)((u64)l5 + 0x1);
                        }
                        At<u32>((void*)v2, 0x10) = (u32)m16;
                        break;
                    }
                } else {
                    u8* nl2 = l2 + 0x4;
                    if (nl2 != e3) {
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u64 v16 = self->mUnk20;
    u32 v17 = (u32)self->mUnk1C;
    u32 t14 = (u32)(v17 & 0xF8u);
    u64 v18 = At<u64>((void*)v16, 0x90);
    u64 v19 = At<u64>((void*)v18, 0x88);
    u64 v20 = At<u64>((void*)v19, 0x38);
    u64 v21 = At<u64>((void*)v20, 0x230);
    if (t14 == 0xD8u) {
        u64 v22 = At<u64>((void*)v21, 0x0);  // cold
        u64 v23 = At<u64>((void*)v22, 0x40);  // cold
        return ((u64 (*)(u64, void*, void*, u64, u64))v23)(v21, (u8*)a1 + 0x38, self, 0x1, v23);  // cold
    } else {
        u64 v24 = At<u64>((void*)v21, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x38);
        return ((u64 (*)(u64, void*, u64))v25)(v21, self, v25);
    }
}
