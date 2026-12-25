// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100EEC138(void*) __asm__("Fn_7100EEC138");
void Fn_7100EEC1AC(void*, u64, void*) __asm__("Fn_7100EEC1AC");

struct ObjEEBFD4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_7100EEBFD4(ObjEEBFD4* self, u64 a1, u8* a2) __asm__("Fn_7100EEBFD4");

// 0x7100EEBFD4
void Fn_7100EEBFD4(ObjEEBFD4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    Fn_7100EEC138((frame + 0x0));
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x58);
    void* m4;
    if ((u32)v1 == 0) {
        m4 = a2;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x60);
        u64 t0 = (u64)(v1 + (v1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u32 v3 = (u32)At<u16>(a2, 0x4);
        u64 l0 = t1;
        u64 l1 = v2;
        for (;;) {
            u32 v4 = At<u32>((void*)l1, 0x14);
            if (!(v4 != v3)) {
                u64 v5 = At<u64>((void*)l1, 0x0);
                u64 v6 = At<u64>((void*)l1, 0x8);
                u32 v7 = At<u32>((void*)l1, 0x10);
                At<u32>(frame, 0x10) = v7;
                At<u64>(frame, 0x0) = v5;
                At<u64>(frame, 0x8) = v6;
            }
            u64 t2 = (u64)(l0 - 0x18ull);
            if (l0 != 0x18ull) {
                u64 nl0 = t2;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        m4 = a2;
    }
    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0x38);
    if (!((u32)v8 == 0)) {
        u64 v9 = At<u64>((void*)v0, 0x40);
        u32 v10 = (u32)At<u8>((void*)m4, 0x2);
        u64 t3 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x38u);
        u32 v11 = (u32)At<u16>((void*)m4, 0x0);
        u64 l2 = v9;
        for (;;) {
            u32 v12 = At<u32>((void*)l2, 0x14);
            if (!(v12 != v11)) {
                u64 v13 = At<u64>((void*)l2, 0x0);
                u64 v14 = At<u64>((void*)l2, 0x8);
                u32 v15 = At<u32>((void*)l2, 0x10);
                At<u32>(frame, 0x38) = v15;
                At<u64>(frame, 0x28) = v13;
                At<u64>(frame, 0x30) = v14;
                u64 v16 = (u64)(s32)At<u32>((void*)l2, 0x28);
                if (!((u32)v16 == 0)) {
                    u64 v17 = At<u64>((void*)l2, 0x30);
                    u64 t4 = (u64)&((u16*)(v16))[v16];
                    u64 t5 = (u64)(t4 << 3);
                    u64 l3 = v17;
                    u64 l4 = t5;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l3, 0x14);
                        if (!(v18 != v10)) {
                            u64 v19 = At<u64>((void*)l3, 0x0);
                            u64 v20 = At<u64>((void*)l3, 0x8);
                            u32 v21 = At<u32>((void*)l3, 0x10);
                            At<u32>(frame, 0x24) = v21;
                            At<u64>(frame, 0x14) = v19;
                            At<u64>(frame, 0x1C) = v20;
                        }
                        u64 t6 = (u64)(l4 - 0x18ull);
                        if (l4 != 0x18ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x18;
                            u64 nl4 = t6;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u64)(u64)((u8*)l2 + 0x38) != t3) {
                l2 = (u64)(u64)(u8*)l2 + 0x38;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v22 = (u64)(s32)At<u32>((void*)v0, 0x18);
    if (!((u32)v22 == 0)) {
        u64 v23 = At<u64>((void*)v0, 0x20);
        u64 t7 = (u64)(v22 + (v22 << 1));
        u32 v24 = (u32)At<u8>((void*)m4, 0x3);
        u64 t8 = (u64)(t7 << 3);
        u64 l5 = t8;
        u64 l6 = v23;
        for (;;) {
            u32 v25 = At<u32>((void*)l6, 0x14);
            if (!(v25 != v24)) {
                u64 v26 = At<u64>((void*)l6, 0x0);
                u64 v27 = At<u64>((void*)l6, 0x8);
                u32 v28 = At<u32>((void*)l6, 0x10);
                At<u32>(frame, 0x4C) = v28;
                At<u64>(frame, 0x3C) = v26;
                At<u64>(frame, 0x44) = v27;
            }
            u64 t9 = (u64)(l5 - 0x18ull);
            if (l5 != 0x18ull) {
                u64 nl5 = t9;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100EEC1AC((u8*)self + 0x80, a1, (frame + 0x0));
}
