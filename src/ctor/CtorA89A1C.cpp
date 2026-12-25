// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A98490[] __asm__("g_7101A98490") __attribute__((aligned(8)));
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71002E1558(u64, void*) __asm__("Fn_71002E1558");
void Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 Fn_CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA89A1C {
    u8 mData[1];
};

void Fn_7100A89A1C(ObjA89A1C* self, u8* a1) __asm__("Fn_7100A89A1C");

// 0x7100A89A1C
void Fn_7100A89A1C(ObjA89A1C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(G_7101A98490, 0);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v0, 0xDE522669, (frame + 0x0));
    u64 v1 = At<u64>(frame, 0x8);
    u64 v2 = (u64)(s32)At<u32>(frame, 0x0);
    u64 m15;
    if ((u32)v2 == 0) {
        m15 = v1;
    } else {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            u64 m6;
            if ((u32)(v3 + 0x1u) == 0) {
                m6 = 0x0;
            } else {
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v4 = At<u64>((void*)t3, 0x0);
                u64 m3;
                if (v4 == 0) {
                    m3 = 0x0;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u64 m1;
                    if (v5 != v3) {
                        m1 = 0x0;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t4 = (u32)(v6 & 0x6u);
                        u64 m0;
                        if (t4 != 0x2u) {
                            m0 = 0x0;
                        } else {
                            m0 = v4;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r1 = Fn_CastEntity6B5E68(m6);
            if (!(r1 == 0)) {
                Fn_71002E1558(r1, a1);
                Fn_71006BAB18((u8*)a1 + 0x38, r1, 0x0);
            }
            u64 t5 = (u64)(l1 - 0x4ull);
            if (l1 != 0x4ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t5;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v7 = At<u64>(frame, 0x8);
        m15 = v7;
    }
    Fn_Free(m15);
}
