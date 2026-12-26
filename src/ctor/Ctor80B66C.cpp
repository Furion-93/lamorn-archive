// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710080B370(void*, void*) __asm__("Fn_710080B370");
u64 Fn_710080B41C(void*, u64) __asm__("Fn_710080B41C");
void Fn_710080B4F0(u64, u64, u64) __asm__("Fn_710080B4F0");
void Fn_710080B5B0(u64, u64, u64) __asm__("Fn_710080B5B0");

struct Obj80B66C {
    u8 mPad00[0xD0];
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
    if (r0 != 0) {
        Fn_710080B5B0(a1, (u64)At<u32>(r0, 0), 3);
    }
    u64 r2 = Fn_710080B370((u8*)self + 0xF8, (u8*)a2 + 0x8);
    if (r2 != 0) {
        At<u8>(r2, 0) = 0;
    }
    u64 v1 = (u64)(s32)self->mUnkD0;
    if ((u32)v1 != 0) {
        u64 v2 = (u64)(s32)self->mUnkE0;
        if ((u32)v2 != 0) {
            u64 v3 = self->mUnkD8;
            u64 t0 = v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xA0u;
            u64 v4 = self->mUnkE8;
            u64 t1 = v4 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u;
            u64 l0 = v4;
            u64 l1 = v3;
            for (;;) {
                u64 v5 = At<u64>(l1, 0x28);
                if (v5 != 0) {
                    u32 v6 = At<u32>(a2, 0x8);
                    u64 m4;
                    u64 l2 = v5;
                    u64 l3 = 0;
                    for (;;) {
                        u32 v7 = At<u32>(l2, 0x1C);
                        u64 t2 = (v7 < v6) ? l3 : l2;
                        u64 t3 = (u64)((v7 < v6) ? (u64)((u64)l2 + 0x8) : l2);
                        u64 v8 = At<u64>(t3, 0);
                        if (v8 != 0) {
                            l2 = v8;
                            l3 = t2;
                            continue;
                        }
                        m4 = t2;
                        break;
                    }
                    if (m4 != 0) {
                        if (!(v6 < At<u32>(m4, 0x1C))) {
                            u64 r3 = Fn_710080B41C((u8*)self + 0xA8, l0);
                            if (r3 != 0) {
                                Fn_710080B4F0(a1, (u64)At<u32>(r3, 0), 4);
                            }
                        }
                    }
                }
                if ((u64)((u64)l1 + 0xA0) == t0) {
                    break;
                }
                if ((u64)l0 + 0x14 != t1) {
                    l0 = (u64)l0 + 0x14;
                    l1 = (u64)l1 + 0xA0;
                    continue;
                }
                break;
            }
        }
    }
}
