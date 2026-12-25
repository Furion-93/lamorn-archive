// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12CA6B0 {
    u32 mUnk00;  // 0x00
};

void Fn_71012CA6B0(Obj12CA6B0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71012CA6B0");

// 0x71012CA6B0
void Fn_71012CA6B0(Obj12CA6B0* self, u8* a1, u8* a2, u64 a3) {
    if (!((u64)(u64)((u8*)self + 0x8) > (u64)a1)) {
        if (!((u64)a3 == (u64)a2)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
            u64 t3 = (u64)((s64)t2 >> 4);
            u64 t4 = (u64)(t3 + (t2 >> 63));
            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
            if (!(t1 < (u64)a1)) {
                if (!((u8*)t1 == (u8*)a1)) {
                    u64 t5 = (u64)(t4 * 0x58ull);
                    u64 t6 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
                    u64 t7 = (u64)(t6 - 0x1Cull);
                    u64 l0 = t7;
                    for (;;) {
                        u64 v1 = At<u64>((void*)l0, -0x34);
                        u64 t8 = (u64)(l0 + t5);
                        u64 v2 = At<u64>((void*)l0, -0x2C);
                        u64 v3 = At<u64>((void*)l0, -0x24);
                        At<u64>((void*)t8, -0x34) = v1;
                        u32 v4 = (u32)At<u8>((void*)l0, -0x10);
                        At<u64>((void*)t8, -0x24) = v3;
                        At<u64>((void*)t8, -0x2C) = v2;
                        At<u8>((void*)t8, -0x10) = (u8)v4;
                        if (!(v4 == 0)) {
                            u64 v5 = At<u64>((void*)l0, -0x1C);
                            u32 v6 = At<u32>((void*)l0, -0x14);
                            At<u32>((void*)t8, -0x14) = v6;
                            At<u64>((void*)t8, -0x1C) = v5;
                        }
                        u32 v7 = (u32)At<u8>((void*)l0, 0x0);
                        u64 t9 = (u64)((u8*)l0) + t5;
                        At<u8>((void*)t9, 0x0) = (u8)v7;
                        if (!(v7 == 0)) {
                            u64 v8 = At<u64>((void*)l0, -0xC);
                            u32 v9 = At<u32>((void*)l0, -0x4);
                            At<u32>((void*)t8, -0x4) = v9;
                            At<u64>((void*)t8, -0xC) = v8;
                        }
                        u64 v10 = At<u64>((void*)l0, 0x14);
                        u64 v11 = At<u64>((void*)l0, 0x4);
                        u64 v12 = At<u64>((void*)l0, 0xC);
                        u32 v13 = (u32)At<u8>((void*)l0, 0x1C);
                        At<u64>((void*)t8, 0x14) = v10;
                        At<u8>((void*)t8, 0x1C) = (u8)v13;
                        At<u64>((void*)t8, 0xC) = v12;
                        At<u64>((void*)t8, 0x4) = v11;
                        if ((u64)(u64)((u8*)l0 - 0x34) != (u64)a1) {
                            l0 = (u64)(u64)(u8*)l0 - 0x58;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 l1 = (u64)(u64)(u8*)a1 + 0x38;
                u64 l2 = (u64)(u64)(u8*)a2 + 0x28;
                for (;;) {
                    u64 v14 = At<u64>((void*)l2, -0x28);
                    u64 v15 = At<u64>((void*)l2, -0x20);
                    u64 v16 = At<u64>((void*)l2, -0x18);
                    At<u64>((void*)l1, -0x38) = v14;
                    At<u64>((void*)l1, -0x30) = v15;
                    At<u64>((void*)l1, -0x28) = v16;
                    u32 v17 = (u32)At<u8>((void*)l2, -0x4);
                    At<u8>((void*)l1, -0x14) = (u8)v17;
                    u32 v18 = (u32)At<u8>((void*)l2, -0x4);
                    if (!(v18 == 0)) {
                        u64 v19 = At<u64>((void*)l2, -0x10);
                        u32 v20 = At<u32>((void*)l2, -0x8);
                        At<u32>((void*)l1, -0x18) = v20;
                        At<u64>((void*)l1, -0x20) = v19;
                    }
                    u32 v21 = (u32)At<u8>((void*)l2, 0xC);
                    At<u8>((void*)l1, -0x4) = (u8)v21;
                    u32 v22 = (u32)At<u8>((void*)l2, 0xC);
                    if (!(v22 == 0)) {
                        u64 v23 = At<u64>((void*)l2, 0x0);
                        u32 v24 = At<u32>((void*)l2, 0x8);
                        At<u32>((void*)l1, -0x8) = v24;
                        At<u64>((void*)l1, -0x10) = v23;
                    }
                    u64 v25 = At<u64>((void*)l2, 0x10);
                    u64 v26 = At<u64>((void*)l2, 0x18);
                    u64 v27 = At<u64>((void*)l2, 0x20);
                    u32 v28 = (u32)At<u8>((void*)l2, 0x28);
                    At<u8>((void*)l1, 0x18) = (u8)v28;
                    At<u64>((void*)l1, 0x8) = v26;
                    At<u64>((void*)l1, 0x10) = v27;
                    At<u64>((void*)l1, 0x0) = v25;
                    if ((u64)(u64)((u8*)l2 + 0x30) != (u64)a3) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x58;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x58;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v29 = self->mUnk00;
                u32 t10 = (u32)(v29 + (u32)t4);
                self->mUnk00 = t10;
            }
        }
    }
}
