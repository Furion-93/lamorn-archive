// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006B540C(void*, void*, u64) __asm__("Fn_71006B540C");
void Fn_71006B56B8(void*, void*, u64) __asm__("Fn_71006B56B8");
u64 Fn_7100887368(void*, void*, u64, u64) __asm__("Fn_7100887368");
u64 Fn_71009A4A44(void*, u64) __asm__("Fn_71009A4A44");

struct Obj9A4900 {
    u8 mPad0[0x254];
    u32 mUnk254;  // 0x254
    u8 mPad258[0x20];
    u32 mUnk278;  // 0x278
};

u64 Get9A4900(Obj9A4900* self, u8* a1, u64 a2);

// 0x71009A4900
u64 Get9A4900(Obj9A4900* self, u8* a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    u64 r0 = Fn_71009A4A44((u8*)self + 0x18, t0);
    if ((((u32)r0 >> 0) & 1) != 0) {
        if ((u32)((u32)a2 + 0x1u) == 0) {
            return r0;
        } else {
            u64 t1 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v0 = At<u64>((void*)t3, 0x0);
            if (v0 == 0) {
                return r0;
            } else {
                u32 v1 = At<u32>((void*)v0, 0x18);
                if (v1 != (u32)a2) {
                    return r0;
                } else {
                    u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                    u32 t4 = (u32)(v2 & 0x6u);
                    if (t4 != 0x2u) {
                        return r0;
                    } else {
                        u64 v3 = At<u64>((void*)v0, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x10);
                        u64 r1 = ((u64 (*)(u64))v4)(v0);
                        if ((u32)r1 != 0xB2BEEA9Fu) {
                            return r1;
                        } else {
                            u32 v5 = At<u32>((void*)v0, 0x148);
                            if (v5 == 0x4u) {
                                u32 v6 = self->mUnk254;
                                if ((s32)v6 < (s32)0x1u) {
                                    return r1;
                                } else {
                                    Fn_71006B56B8((u8*)self + 0x18, a1, t0);
                                    u32 v7 = self->mUnk278;
                                    u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
                                    u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                    u64 v8 = At<u64>((void*)t7, 0x0);
                                    u64 v9 = At<u64>((void*)v8, 0x0);
                                    u64 v10 = At<u64>((void*)v9, 0x10);
                                    ((void (*)(u64))v10)(v8);
                                    return Fn_7100887368((u8*)self + 0x18, a1, v8, t0);
                                }
                            } else {
                                return Fn_71006B540C(self, a1, v0);
                            }
                        }
                    }
                }
            }
        }
    } else {
        return r0;
    }
}
