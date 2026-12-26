// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100901DB0(void*, void*, void*, void*, void*) __asm__("Fn_7100901DB0");
void Fn_7100901F10(void*, void*, void*, void*) __asm__("Fn_7100901F10");
void Fn_7100902030(void*, void*, void*) __asm__("Fn_7100902030");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj124EE10 {
    u8 mPad00[0x1C];
    f32 mUnk1C;  // 0x1C
};

u32 Init124EE10(Obj124EE10* self, u8* a1);

// 0x710124EE10
u32 Init124EE10(Obj124EE10* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = t1 * 0x2E8BA2E8BA2E8BA3ull;
    u32 m32;
    if (t2 > 5) {
        Fn_7100902030(self, (u8*)self + 0x2C, (u8*)self + 0x58);
        u32 m15;
        if ((u64)((u64)self + 0x84) == (u64)a1) {
            m15 = 1;
        } else {
            u32 m11;
            u64 l0 = (u64)((u64)self + 0x58);
            u64 l1 = 0;
            u64 l2 = 0;
            u64 l3 = (u64)((u64)self + 0x84);
            for (;;) {
                f32 v0 = At<f32>((void*)l0, 0x1C);
                f32 v1 = At<f32>((void*)l3, 0x1C);
                if (!(v1 < v0)) {
                    if ((u64)l3 + 0x2C != (u64)a1) {
                        u64 nl0 = l3;
                        u64 nl1 = (u64)((u64)l1 + 0x2C);
                        u64 nl3 = (u64)((u64)l3 + 0x2C);
                        l0 = nl0;
                        l1 = nl1;
                        l3 = nl3;
                        continue;
                    } else {
                        m11 = 1;
                        break;
                    }
                } else {
                    u64 v2 = At<u64>((void*)l3, 0);
                    u64 v3 = At<u64>((void*)l3, 0x8);
                    u64 v4 = At<u64>((void*)l3, 0x10);
                    At<u64>(frame, 0x10) = v2;
                    At<u64>(frame, 0x18) = v3;
                    u32 v5 = At<u32>((void*)l3, 0x18);
                    u64 v6 = At<u64>((void*)l3, 0x20);
                    u32 v7 = At<u32>((void*)l3, 0x28);
                    At<u64>(frame, 0x20) = v4;
                    At<u32>(frame, 0x28) = v5;
                    At<u64>(frame, 0) = v6;
                    At<u32>(frame, 0x8) = v7;
                    u64 m8;
                    f32 l4 = v0;
                    u64 l5 = l1;
                    for (;;) {
                        u64 t3 = (u64)((u64)self + l5);
                        RawMemcpy(t3 + 0x84ull, t3 + 0x58ull, 0x2B);
                        if ((u64)(l5 + 0x58ull) == 0) {
                            m8 = (u64)self;
                            break;
                        } else {
                            f32 v8 = At<f32>((void*)t3, 0x48);
                            if (v1 < v8) {
                                l4 = v8;
                                l5 = (u64)((u64)l5 - 0x2C);
                                continue;
                            } else {
                                u64 t6 = (u64)((u64)self + (u64)((u64)l5 - 0x2C));
                                m8 = t6 + 0x84ull;
                                break;
                            }
                        }
                    }
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>(frame, 0x18);
                    u32 t8 = (u32)((u32)l2 + 1);
                    u64 v11 = At<u64>(frame, 0x20);
                    At<f32>((void*)m8, 0x1C) = v1;
                    u32 v12 = At<u32>(frame, 0x28);
                    At<u64>((void*)m8, 0) = v9;
                    At<u64>((void*)m8, 0x8) = v10;
                    u64 v13 = At<u64>(frame, 0);
                    u32 v14 = At<u32>(frame, 0x7);
                    At<u64>((void*)m8, 0x10) = v11;
                    At<u32>((void*)m8, 0x18) = v12;
                    At<u64>((void*)m8, 0x20) = v13;
                    At<u32>((void*)m8, 0x27) = v14;
                    if (t8 == 8) {
                        u32 t9 = (u32)(((u64)((u64)l3 + 0x2C) == (u64)a1) ? 1 : 0);  // cold
                        m11 = t9;  // cold
                        break;
                    } else {
                        if ((u64)l3 + 0x2C != (u64)a1) {
                            u64 nl0 = l3;
                            u64 nl1 = (u64)((u64)l1 + 0x2C);
                            u64 nl3 = (u64)((u64)l3 + 0x2C);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = (u64)t8;
                            l3 = nl3;
                            continue;
                        } else {
                            m11 = 1;
                            break;
                        }
                    }
                }
            }
            m15 = m11;
        }
        m32 = m15;
    } else {
        switch ((u32)t2) {
        case 2:
            {
                if (!(!(At<f32>(a1, -0x10) < self->mUnk1C))) {
                    RawMemcpy((u64)(frame + 0x10), (u64)self, 0x2C);
                    RawMemcpy((u64)self, (u64)((u64)a1 - 0x2C), 0x2B);
                    RawMemcpy((u64)((u64)a1 - 0x2C), (u64)(frame + 0x10), 0x2B);
                }
            }
            break;
        case 3:
            {
                Fn_7100902030(self, (u8*)self + 0x2C, (u8*)a1 - 0x2C);
            }
            break;
        case 5:
            {
                Fn_7100901DB0(self, (u8*)self + 0x2C, (u8*)self + 0x58, (u8*)self + 0x84, (u8*)a1 - 0x2C);
            }
            break;
        case 4:
            {
                Fn_7100901F10(self, (u8*)self + 0x2C, (u8*)self + 0x58, (u8*)a1 - 0x2C);
            }
            break;
        case 0:
        case 1:
            break;
        }
        m32 = 1;
    }
    return m32;
}
