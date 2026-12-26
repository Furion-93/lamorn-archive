// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100FE3B14(u64, void*) __asm__("Fn_7100FE3B14");
u64 Fn_7100FE3B64(u64, void*) __asm__("Fn_7100FE3B64");
void Fn_7100FEA6E0(void*, void*, void*) __asm__("Fn_7100FEA6E0");
u64 Fn_7100FEA788(void*, void*, void*) __asm__("Fn_7100FEA788");
void Free(u64) __asm__("_Z4FreePv");
void InitFEA80C(void*, void*) __asm__("_Z10InitFEA80CP9ObjFEA80CPh");

struct ObjFEA4B0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2D7];
    u8 mUnk2F4;  // 0x2F4
};

void Fn_7100FEA4B0(ObjFEA4B0* self, u8* a1) __asm__("Fn_7100FEA4B0");

// 0x7100FEA4B0
void Fn_7100FEA4B0(ObjFEA4B0* self, u8* a1) {
    alignas(8) u8 loc8[0x678];
    u32 v0 = self->mUnk2F4;
    At<u32>(loc8, 0x450) = 0;
    At<void*>(loc8, 0x670) = (loc8 + 0x45C);
    u32 v1 = self->mUnk1C;
    At<u8>(loc8, 0x454) = 0;
    At<u32>(loc8, 0x458) = 0;
    At<u64>(loc8, 0x660) = 0;
    At<u64>(loc8, 0x668) = 0;
    if ((v1 & 0xF8u) == 0xD8u && v0 != 0) {
        Fn_7100FEA6E0(self, a1, loc8 + 0x450);
    }
    u64 r1 = Fn_7100FEA788(loc8, (u8*)self + 0xC8, loc8 + 0x450);
    u64 v2 = (u64)(s32)At<u32>(loc8, 0);
    u32 v3 = At<u32>(loc8, 0x228);
    if (((u32)v2 | v3) != 0) {
        u32 m26;
        void* m25;
        u64 m23;
        if ((u32)v2 == 0) {
            m26 = v3;
            m25 = a1;
            m23 = r1;
        } else {
            u64 v4 = At<u64>(loc8, 0x220);
            u64 m16;
            u64 l0 = v4;
            u64 l1 = v2 << 2;
            for (;;) {
                u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(l0, 0));
                u64 m10;
                if (r2 == 0) {
                    m10 = r2;
                } else {
                    u64 r3 = Fn_7100FE3B64(r2, a1);
                    m10 = r3;
                }
                u64 t3 = l1 - 4;
                if (l1 != 4) {
                    l0 = (u64)l0 + 0x4;
                    l1 = t3;
                    continue;
                }
                m16 = m10;
                break;
            }
            m26 = At<u32>(loc8, 0x228);
            m25 = a1;
            m23 = m16;
        }
        if (m26 != 0) {
            u64 v7 = At<u64>(loc8, 0x448);
            u64 t4 = (u64)(s32)m26;
            u64 t5 = t4 << 2;
            u64 l2 = m23;
            u32* l3 = (u32*)(v7);
            u32* e3 = l3 + t4;
            for (; l3 != e3; ++l3) {
                u64 r4 = Fn_710033F0D8((u8*)m25 + 0x38, (u64)At<u32>(l3, 0));
                u64 m31;
                if (r4 == 0) {
                    m31 = r4;
                } else {
                    u64 r5 = Fn_7100FE3B14(r4, m25);
                    m31 = r5;
                }
                l2 = m31;
            }
        }
        InitFEA80C((u8*)self + 0xC8, loc8 + 0x450);
    }
    Free(At<u64>(loc8, 0x440));
    Free(At<u64>(loc8, 0x218));
    Free(At<u64>(loc8, 0x668));
}
