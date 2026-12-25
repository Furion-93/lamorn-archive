// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj9AECB8 {
    u8 mPad0[0xD8];
    u64 mUnkD8;  // 0xD8
};

void Fn_71009AECB8(Obj9AECB8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009AECB8");

// 0x71009AECB8
void Fn_71009AECB8(Obj9AECB8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkD8;
    if (!(v0 == 0)) {
        u64 l16 = v0;
        for (;;) {
        cont0:;
            u32 v1 = At<u32>((void*)l16, 0x1C);
            if (!((u32)(v1 + 0x1u) == 0)) {
                u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                u64 v2 = At<u64>((void*)t2, 0x0);
                if (!(v2 == 0)) {
                    u32 v3 = At<u32>((void*)v2, 0x18);
                    if (!(v3 != v1)) {
                        u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                        u32 t3 = (u32)(v4 & 0x6u);
                        if (!(t3 != 0x2u)) {
                            u64 v5 = At<u64>((void*)v2, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64))v6)(v2);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            if (!((u32)r0 != 0x5B5FB670u)) {
                                u32 v7 = At<u32>((void*)v2, 0x168);
                                u32 t4 = (u32)(v7 - 0x1u);
                                u32 t5 = (u32)((v7 < 0x1u) ? 0x0u : t4);
                                At<u32>((void*)v2, 0x168) = t5;
                            }
                        }
                    }
                }
            }
            u64 v8 = At<u64>((void*)l16, 0x8);
            if (v8 != 0) {
                u64 l17 = v8;  // cold
                for (;;) {  // cold
                    u64 v9 = At<u64>((void*)l17, 0x0);  // cold
                    if (v9 != 0) {  // cold
                        l17 = v9;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 nl16 = l17;  // cold
                l16 = nl16;  // cold
                continue;
            } else {
                u64 v10 = At<u64>((void*)l16, 0x10);
                if (v10 == 0) {
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    if (v11 == l16) {
                        u64 nl16 = v10;
                        l16 = nl16;
                        continue;
                    } else {
                        u64 l18 = l16;
                        for (;;) {
                            u64 v12 = At<u64>((void*)l18, 0x10);
                            if (v12 == 0) {
                                goto brk0;  // cold
                            } else {
                                u64 v13 = At<u64>((void*)v12, 0x8);
                                if (v13 == l18) {
                                    l18 = v12;
                                    continue;
                                } else {
                                    u64 nl16 = v12;
                                    l16 = nl16;
                                    goto cont0;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
    }
}
