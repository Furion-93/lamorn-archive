// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710080B370(void*, void*) __asm__("Fn_710080B370");
u64 Fn_710080B41C(void*, u64) __asm__("Fn_710080B41C");
void Fn_710080B4F0(u64, u64, u64) __asm__("Fn_710080B4F0");
void Fn_710080B5B0(u64, u64, u64) __asm__("Fn_710080B5B0");

struct Obj80B66C {
    u8 mPad0[0xD0];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

void Init80B66C(Obj80B66C* self, u64 a1, u8* a2);

// 0x710080B66C
void Init80B66C(Obj80B66C* self, u64 a1, u8* a2) {
    u64 r0 = Fn_710080B41C((u8*)self + 0x80, (u64)((u64)a2 + 0x8));
    if (!(r0 == 0)) {
        u32 v0 = At<u32>((void*)r0, 0x0);
        Fn_710080B5B0(a1, (u64)v0, 0x3);
    }
    u64 r2 = Fn_710080B370((u8*)self + 0xF8, (u8*)a2 + 0x8);
    if (!(r2 == 0)) {
        At<u8>((void*)r2, 0x0) = 0x0;
    }
    u64 v1 = (u64)(s32)self->mUnkD0;
    if (!((u32)v1 == 0)) {
        u64 v2 = (u64)(s32)self->mUnkE0;
        if (!((u32)v2 == 0)) {
            u64 v3 = self->mUnkD8;
            u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xA0u);
            u64 v4 = self->mUnkE8;
            u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u);
            u64 l0 = v4;
            u64 l1 = v3;
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0x28);
                if (!(v5 == 0)) {
                    u32 v6 = At<u32>(a2, 0x8);
                    u64 m4;
                    u64 l2 = v5;
                    u64 l3 = 0x0;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l2, 0x1C);
                        u64 t2 = (u64)((v7 < v6) ? l3 : l2);
                        u64 t3 = (u64)((v7 < v6) ? (u64)((u64)l2 + 0x8) : l2);
                        u64 v8 = At<u64>((void*)t3, 0x0);
                        if (v8 != 0) {
                            u64 nl2 = v8;
                            u64 nl3 = t2;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m4 = t2;
                            break;
                        }
                    }
                    if (!(m4 == 0)) {
                        u32 v9 = At<u32>((void*)m4, 0x1C);
                        if (!(v6 < v9)) {
                            u64 r3 = Fn_710080B41C((u8*)self + 0xA8, l0);
                            if (!(r3 == 0)) {
                                u32 v10 = At<u32>((void*)r3, 0x0);
                                Fn_710080B4F0(a1, (u64)v10, 0x4);
                            }
                        }
                    }
                }
                if ((u64)((u64)l1 + 0xA0) == t0) {
                    break;
                } else {
                    if ((u64)((u64)l0 + 0x14) != t1) {
                        u64 nl0 = (u64)((u64)l0 + 0x14);
                        u64 nl1 = (u64)((u64)l1 + 0xA0);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
