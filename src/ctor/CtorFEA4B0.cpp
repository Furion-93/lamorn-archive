// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100FE3B14(u64, void*) __asm__("Fn_7100FE3B14");
u64 Fn_7100FE3B64(u64, void*) __asm__("Fn_7100FE3B64");
void Fn_7100FEA6E0(void*, void*, void*) __asm__("Fn_7100FEA6E0");
u64 Fn_7100FEA788(void*, void*, void*) __asm__("Fn_7100FEA788");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitFEA80C(void*, void*) __asm__("_Z10InitFEA80CP9ObjFEA80CPh");

struct ObjFEA4B0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2D7];
    u8 mUnk2F4;  // 0x2F4
};

void Fn_7100FEA4B0(ObjFEA4B0* self, u8* a1) __asm__("Fn_7100FEA4B0");

// 0x7100FEA4B0
void Fn_7100FEA4B0(ObjFEA4B0* self, u8* a1) {
    alignas(8) u8 loc8[0x678];
    u32 v0 = (u32)self->mUnk2F4;
    At<u32>(loc8, 0x450) = 0x0;
    At<void*>(loc8, 0x670) = (loc8 + 0x45C);
    u32 v1 = (u32)self->mUnk1C;
    At<u8>(loc8, 0x454) = 0x0;
    At<u32>(loc8, 0x458) = 0x0;
    u32 t0 = (u32)(v1 & 0xF8u);
    At<u64>(loc8, 0x660) = 0x0;
    At<u64>(loc8, 0x668) = 0x0;
    if (!((t0 == 0xD8u) ? v0 == 0x0u : 1)) {
        Fn_7100FEA6E0(self, a1, (loc8 + 0x450));
    }
    u64 r1 = Fn_7100FEA788((loc8 + 0x0), (u8*)self + 0xC8, (loc8 + 0x450));
    u64 v2 = (u64)(s32)At<u32>(loc8, 0x0);
    u32 v3 = At<u32>(loc8, 0x228);
    u32 t1 = (u32)((u32)v2 | v3);
    if (!(t1 == 0)) {
        u32 m26;
        void* m25;
        u64 m23;
        if ((u32)v2 == 0) {
            m26 = v3;
            m25 = a1;
            m23 = r1;
        } else {
            u64 v4 = At<u64>(loc8, 0x220);
            u64 t2 = (u64)(v2 << 2);
            u64 m16;
            u64 l0 = v4;
            u64 l1 = t2;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v5);
                u64 m10;
                if (r2 == 0) {
                    m10 = r2;
                } else {
                    u64 r3 = Fn_7100FE3B64(r2, a1);
                    m10 = r3;
                }
                u64 t3 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m16 = m10;
                    break;
                }
            }
            u32 v6 = At<u32>(loc8, 0x228);
            m26 = v6;
            m25 = a1;
            m23 = m16;
        }
        if (!(m26 == 0)) {
            u64 v7 = At<u64>(loc8, 0x448);
            u64 t4 = (u64)(s32)m26;
            u64 t5 = (u64)(t4 << 2);
            u64 l2 = m23;
            u64 l3 = v7;
            u64 l4 = t5;
            for (;;) {
                u32 v8 = At<u32>((void*)l3, 0x0);
                u64 r4 = Fn_710033F0D8((u8*)m25 + 0x38, (u64)v8);
                u64 m31;
                if (r4 == 0) {
                    m31 = r4;
                } else {
                    u64 r5 = Fn_7100FE3B14(r4, m25);
                    m31 = r5;
                }
                u64 t6 = (u64)(l4 - 0x4ull);
                if (l4 != 0x4ull) {
                    u64 nl2 = m31;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    u64 nl4 = t6;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_InitFEA80C((u8*)self + 0xC8, (loc8 + 0x450));
    }
    u64 v9 = At<u64>(loc8, 0x440);
    Fn_Free(v9);
    u64 v10 = At<u64>(loc8, 0x218);
    Fn_Free(v10);
    u64 v11 = At<u64>(loc8, 0x668);
    Fn_Free(v11);
}
