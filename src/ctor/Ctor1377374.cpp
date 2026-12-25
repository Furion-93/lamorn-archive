// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CB24(u64) __asm__("Fn_7100E8CB24");
u64 Fn_71011FC110(u64) __asm__("Fn_71011FC110");
u64 Fn_CastEntity64F548(u64) __asm__("_Z16CastEntity64F548P10EntityBase");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct Obj1377374 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_7101377374(Obj1377374* self, u8* a1, u8* a2) __asm__("Fn_7101377374");

// 0x7101377374
void Fn_7101377374(Obj1377374* self, u8* a1, u8* a2) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_71005DD790(v0);
    u64 r1 = Fn_7100E8CB24(r0);
    u32 v1 = At<u32>(a2, 0x0);
    u64 r2 = Fn_FindKind7AA90231(a1, (u64)v1);
    u64 m49;
    if (r2 == 0) {
        m49 = 0xFFFFFFFF;
    } else {
        u64 r3 = Fn_CastEntity64F548(r2);
        u64 m41;
        if (r3 == 0) {
            m41 = 0xFFFFFFFF;
        } else {
            u32 v2 = At<u32>((void*)r1, 0x0);
            u64 m32;
            if (v2 == 0) {
                m32 = 0xFFFFFFFF;
            } else {
                u64 v3 = At<u64>((void*)r1, 0x8);
                u64 m22;
                u64 l0 = 0xFFFFFFFF;
                u64 l1 = v3;
                for (;;) {
                    u32 v4 = At<u32>((void*)l1, 0x0);
                    u64 r4 = Fn_FindKind7AA90231(a1, (u64)v4);
                    u64 m15;
                    if (r4 == 0) {
                        m15 = l0;
                    } else {
                        u64 v5 = At<u64>((void*)r4, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0xE8);
                        u64 r5 = ((u64 (*)(u64))v6)(r4);
                        u64 m8;
                        if ((((u32)r5 >> 0) & 1) == 0) {
                            m8 = l0;
                        } else {
                            u64 r6 = Fn_71011FC110(r3);
                            u64 v7 = At<u64>((void*)r4, 0x0);
                            u64 v8 = At<u64>((void*)v7, 0xF0);
                            u64 r7 = ((u64 (*)(u64, u64))v8)(r4, r6);
                            u64 m1;
                            if ((((u32)r7 >> 0) & 1) == 0) {
                                m1 = l0;
                            } else {
                                u64 m0;
                                if ((u32)((u32)l0 + 0x1u) != 0) {
                                    m0 = l0;
                                } else {
                                    u32 v9 = At<u32>((void*)r4, 0x18);
                                    m0 = (u64)v9;
                                }
                                m1 = m0;
                            }
                            m8 = m1;
                        }
                        m15 = m8;
                    }
                    u64 v10 = At<u64>((void*)r1, 0x8);
                    u64 v11 = (u64)(s32)At<u32>((void*)r1, 0x0);
                    u64 t1 = (u64)(v10 + (v11 << 2));
                    if ((u64)(u64)((u8*)l1 + 0x4) != t1) {
                        u64 nl0 = m15;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m22 = m15;
                        break;
                    }
                }
                m32 = m22;
            }
            m41 = m32;
        }
        m49 = m41;
    }
    self->mUnk18 = (u32)m49;
}
