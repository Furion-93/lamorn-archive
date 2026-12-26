// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12CA6B0 {
    u32 mUnk00;  // 0x00
};

void Fn_71012CA6B0(Obj12CA6B0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71012CA6B0");

// 0x71012CA6B0
void Fn_71012CA6B0(Obj12CA6B0* self, u8* a1, u8* a2, u64 a3) {
    if (!((u64)((u8*)self + 0x8) > (u64)a1)) {
        if (!((u64)a3 == (u64)a2)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
            u64 t3 = (u64)((s64)t2 >> 4);
            u64 t4 = (u64)(t3 + (t2 >> 63));
            u64 t1 = (u64)((u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
            if (!(t1 < (u64)a1)) {
                if (!((u8*)t1 == (u8*)a1)) {
                    u64 t5 = (u64)(t4 * 0x58ull);
                    u64 t6 = (u64)((u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
                    u64 t7 = (u64)(t6 - 0x1Cull);
                    u64 l0 = t7;
                    for (;;) {
                        u64 v1 = At<u64>((void*)l0, -0x34);
                        u8* t8 = (u8*)((u64)(l0 + t5));
                        u64 v2 = At<u64>((void*)l0, -0x2C);
                        u64 v3 = At<u64>((void*)l0, -0x24);
                        At<u64>(t8, -0x34) = v1;
                        u32 v4 = (u32)At<u8>((void*)l0, -0x10);
                        At<u64>(t8, -0x24) = v3;
                        At<u64>(t8, -0x2C) = v2;
                        At<u8>(t8, -0x10) = (u8)v4;
                        if (v4 != 0) {
                            u64 v5 = At<u64>((void*)l0, -0x1C);
                            At<u32>(t8, -0x14) = At<u32>((void*)l0, -0x14);
                            At<u64>(t8, -0x1C) = v5;
                        }
                        u32 v7 = (u32)At<u8>((void*)l0, 0);
                        u8* t9 = (u8*)((u64)((u8*)l0) + t5);
                        At<u8>(t9, 0) = (u8)v7;
                        if (v7 != 0) {
                            u64 v8 = At<u64>((void*)l0, -0xC);
                            At<u32>(t8, -4) = At<u32>((void*)l0, -4);
                            At<u64>(t8, -0xC) = v8;
                        }
                        u64 v10 = At<u64>((void*)l0, 0x14);
                        u64 v11 = At<u64>((void*)l0, 0x4);
                        u64 v12 = At<u64>((void*)l0, 0xC);
                        u32 v13 = (u32)At<u8>((void*)l0, 0x1C);
                        At<u64>(t8, 0x14) = v10;
                        At<u8>(t8, 0x1C) = (u8)v13;
                        At<u64>(t8, 0xC) = v12;
                        At<u64>(t8, 0x4) = v11;
                        if ((u64)((u8*)l0 - 0x34) != (u64)a1) {
                            l0 = (u64)(u8*)l0 - 0x58;
                            continue;
                        }
                        break;
                    }
                }
                u64 l1 = (u64)(u8*)a1 + 0x38;
                u64 l2 = (u64)(u8*)a2 + 0x28;
                for (;;) {
                    u64 v14 = At<u64>((void*)l2, -0x28);
                    u64 v15 = At<u64>((void*)l2, -0x20);
                    u64 v16 = At<u64>((void*)l2, -0x18);
                    At<u64>((void*)l1, -0x38) = v14;
                    At<u64>((void*)l1, -0x30) = v15;
                    At<u64>((void*)l1, -0x28) = v16;
                    At<u8>((void*)l1, -0x14) = (u8)((u32)At<u8>((void*)l2, -4));
                    if (((u32)At<u8>((void*)l2, -4)) != 0) {
                        u64 v19 = At<u64>((void*)l2, -0x10);
                        At<u32>((void*)l1, -0x18) = At<u32>((void*)l2, -8);
                        At<u64>((void*)l1, -0x20) = v19;
                    }
                    At<u8>((void*)l1, -4) = (u8)((u32)At<u8>((void*)l2, 0xC));
                    if (((u32)At<u8>((void*)l2, 0xC)) != 0) {
                        u64 v23 = At<u64>((void*)l2, 0);
                        At<u32>((void*)l1, -8) = At<u32>((void*)l2, 0x8);
                        At<u64>((void*)l1, -0x10) = v23;
                    }
                    u64 v25 = At<u64>((void*)l2, 0x10);
                    u64 v26 = At<u64>((void*)l2, 0x18);
                    u64 v27 = At<u64>((void*)l2, 0x20);
                    At<u8>((void*)l1, 0x18) = (u8)((u32)At<u8>((void*)l2, 0x28));
                    At<u64>((void*)l1, 0x8) = v26;
                    At<u64>((void*)l1, 0x10) = v27;
                    At<u64>((void*)l1, 0) = v25;
                    if ((u64)((u8*)l2 + 0x30) != (u64)a3) {
                        l1 = (u64)(u8*)l1 + 0x58;
                        l2 = (u64)(u8*)l2 + 0x58;
                        continue;
                    }
                    break;
                }
                u32 v29 = self->mUnk00;
                u32 t10 = (u32)(v29 + (u32)t4);
                self->mUnk00 = t10;
            }
        }
    }
}
