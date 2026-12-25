// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F020B0(u64) __asm__("Fn_7100F020B0");
void Fn_7100FE4C90(void*, u64) __asm__("Fn_7100FE4C90");
void Fn_7100FE4D28(void*, u64) __asm__("Fn_7100FE4D28");
u64 Fn_7100FE4D60(void*, u64) __asm__("Fn_7100FE4D60");
u64 Fn_71010307DC(void*, u64, u64, u64) __asm__("Fn_71010307DC");
u64 Fn_ValueF020C4(u64) __asm__("_Z11ValueF020C4PK12TaggedF020C4");

struct ObjFE4F3C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
};

void InitFE4F3C(ObjFE4F3C* self, u64 a1, u64 a2, u64 a3);

// 0x7100FE4F3C
void InitFE4F3C(ObjFE4F3C* self, u64 a1, u64 a2, u64 a3) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk128;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u64 r0 = Fn_7100F020B0(a3);
        if ((u32)r0 == 0x3u) {
            Fn_7100FE4D28(self, a1);
            u64 t1 = (u64)((u64)a2 & 0xFFFFFFFFull);
            Fn_71010307DC((u8*)self + 0x38, a1, t1, a3);
            return;
        } else {
            if ((u32)r0 == 0x7u) {
                Fn_7100FE4D28(self, a1);
                u64 t2 = (u64)((u64)a2 & 0xFFFFFFFFull);
                Fn_71010307DC((u8*)self + 0x38, a1, t2, a3);
                return;
            } else {
                if ((u32)r0 != 0x6u) {
                    u64 t3 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    Fn_71010307DC((u8*)self + 0x38, a1, t3, a3);
                    return;
                } else {
                    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    Fn_71010307DC((u8*)self + 0x38, a1, t4, a3);
                    u64 r7 = Fn_ValueF020C4(a3);
                    u64 v2 = self->mUnk30;
                    u32 v3 = (u32)At<u8>((void*)v2, 0x1A);
                    if (!(v3 == 0)) {
                        if (!((((u32)r7 >> 7) & 1) == 0)) {
                            u64 v4 = self->mUnk130;
                            u32 v5 = At<u32>((void*)v4, 0x4);
                            u32 t5 = (u32)(v5 - 0x1u);
                            At<u32>((void*)v4, 0x8) = 0x0;
                            At<u32>((void*)v4, 0xC) = t5;
                        }
                    }
                    u32 v6 = self->mUnk120;
                    if (v6 == 0x8u) {
                        return;
                    } else {
                        u32 t6 = (u32)((u32)r7 >> (v6 & 31));
                        if (((t6 >> 0) & 1) == 0) {
                            return;
                        } else {
                            Fn_7100FE4C90(self, a1);
                            Fn_7100FE4D60(self, a1);
                            return;
                        }
                    }
                }
            }
        }
    } else {
        return;
    }
}
