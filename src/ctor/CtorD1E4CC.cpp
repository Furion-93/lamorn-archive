// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101AA7684[] __asm__("g_7101AA7684") __attribute__((aligned(4)));
Pair2 Fn_FindEntry50B01C(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void Fn_FireConnection(void*, u64, u64, u64, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjD1E4CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100D1E4CC(ObjD1E4CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D1E4CC");

// 0x7100D1E4CC
void Fn_7100D1E4CC(ObjD1E4CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk10;
    u64 t0 = (u64)((0x74775000000000ull & ~(u64)0xFFFFFFFF) | (((u64)a2 >> 0) & 0xFFFFFFFF));
    At<void*>(loc10, 0x0) = (u8*)v0 + 0x20;
    At<u64>(loc10, 0x8) = t0;
    Pair2 p0 = Fn_FindEntry50B01C((loc10 + 0x0), f0, f1, f2, f3, f4, f5, f6, f7);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = At<u64>(loc10, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x10);
    u64 t1 = (u64)(v2 + (v3 << 6));
    if (!((u8*)t1 == (u8*)y0)) {
        u64 l0 = y0;
        for (;;) {
            u64 v4 = At<u64>((void*)l0, 0x20);
            u32 v5 = At<u32>((void*)v4, 0x8);
            if (v5 == (u32)a3) {
                Fn_FireConnection(self, a1, l0, a4, a5);
            }
            u64 v6 = At<u64>((void*)r0, 0x0);
            u32 v7 = At<u32>(G_7101AA7684, 0);
            u64 v8 = At<u64>((void*)v6, 0x18);
            u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x10);
            u64 t2 = (u64)(v8 + (v9 << 6));
            u32 v10 = At<u32>((void*)r0, 0x8);
            u64 m8;
            if (v10 == v7) {
                At<u64>(loc8, 0x0) = t2;  // cold
                u64 m3;  // cold
                if ((u8*)((u64)l0 + 0x40) == (u8*)t2) {  // cold
                    m3 = (u64)((u64)l0 + 0x40);  // cold
                } else {
                    u32 v11 = At<u32>((void*)r0, 0xC);
                    u64 m2;
                    u64 l1 = (u64)((u64)l0 + 0x40);
                    for (;;) {
                        u64 v12 = At<u64>((void*)l1, 0x20);
                        u64 m0;
                        if (v12 == 0) {
                            m0 = v12;
                        } else {
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r2 = ((u64 (*)(u64))v14)(v12);
                            m0 = r2;
                        }
                        if (v11 == (u32)m0) {
                            m2 = l1;
                            break;
                        } else {
                            u64 v15 = At<u64>(loc8, 0x0);
                            if ((u8*)((u64)l1 + 0x40) != (u8*)v15) {
                                l1 = (u64)((u64)l1 + 0x40);
                                continue;
                            } else {
                                u64 v16 = At<u64>(loc8, 0x0);
                                m2 = v16;
                                break;
                            }
                        }
                    }
                    m3 = m2;
                }
                m8 = m3;
            } else {
                u64 m7;
                if ((u8*)((u64)l0 + 0x40) == (u8*)t2) {
                    m7 = (u64)((u64)l0 + 0x40);
                } else {
                    u64 m5;
                    u64 l2 = (u64)((u64)l0 + 0x40);
                    for (;;) {
                        u32 v17 = At<u32>((void*)l2, 0x0);
                        if (v10 == v17) {
                            m5 = l2;
                            break;
                        } else {
                            if ((u8*)((u64)l2 + 0x40) != (u8*)t2) {
                                l2 = (u64)((u64)l2 + 0x40);
                                continue;
                            } else {
                                m5 = t2;
                                break;
                            }
                        }
                    }
                    m7 = m5;
                }
                m8 = m7;
            }
            if ((u8*)m8 != (u8*)t1) {
                l0 = m8;
                continue;
            } else {
                break;
            }
        }
    }
}
