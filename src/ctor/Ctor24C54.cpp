// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710002A55C(u64, void*, u64, void*, u64, void*) __asm__("Fn_710002A55C");
u64 Fn_710002B3E8(u64, void*, void*, u64) __asm__("Fn_710002B3E8");

struct Obj24C54 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7100024C54(Obj24C54* self, u8* a1, f32 f0) __asm__("Fn_7100024C54");

// 0x7100024C54
void Fn_7100024C54(Obj24C54* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    if (!((u8*)v1 == (u8*)v0)) {
        u64 t0 = (u64)(a1) + 0x6F02E0ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        f32 v3 = At<f32>((void*)v2, 0x0);
        f32 t1 = v3 * f0;
        u64 l2 = v0;
        for (;;) {
            u64 v4 = At<u64>((void*)l2, 0x10);
            u64 t2 = (u64)(v4 + 0x3ECFull);
            u32 v5 = (u32)At<u8>((void*)t2, 0x0);
            u32 v6 = (u32)At<u8>((void*)t2, 0x1);
            u32 v7 = (u32)At<u8>((void*)t2, 0x2);
            if ((v5 != 0x0u) ? v6 == 0x0u : 0) {
                if (!(v7 == 0)) {
                    u64 v8 = (u64)(s32)At<u32>((void*)v4, 0x3C68);
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = 0x0;
                    u64 v9 = At<u64>((void*)v4, 0x3C70);
                    u64 t4 = (u64)(v8 << 4);
                    u8* e6 = (u8*)((u64)((u8*)v9 + (t4)));
                    if ((u8*)v9 == e6) {
                        At<u32>((void*)v4, 0x3ED4) = 0x0;
                        At<u8>((void*)t2, 0x2) = 0x0;
                    } else {
                        u64 t3 = (u64)(v4 + 0x1AE8ull);
                        u8* l5 = (u8*)(v9);
                        for (;;) {
                            u64 v10 = At<u64>(l5, 0x0);
                            if (v10 == 0) {
                                u32 v11 = (u32)At<u8>(l5, 0x8);
                                if (!(v11 == 0)) {
                                    u32 v12 = (u32)At<u8>(l5, 0x9);
                                    if (!(v12 == 0)) {
                                        Fn_710002A55C(t3, a1, v4, (u8*)v10 + 0x18, 0x1, (frame + 0x0));
                                    }
                                }
                                At<u8>(l5, 0x9) = 0x0;
                            } else {
                                u32 v13 = (u32)At<u8>((void*)v10, 0x11);
                                if (v13 != 0) {
                                    u32 v14 = (u32)At<u8>(l5, 0x8);
                                    if (!(v14 == 0)) {
                                        u32 v15 = (u32)At<u8>(l5, 0x9);
                                        if (!(v15 == 0)) {
                                            Fn_710002A55C(t3, a1, v4, (u8*)v10 + 0x18, 0x1, (frame + 0x0));
                                        }
                                    }
                                    At<u8>(l5, 0x9) = 0x0;
                                }
                            }
                            u8* nl5 = l5 + 0x10;
                            if ((u8*)e6 != (u8*)nl5) {
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v16 = At<u64>(frame, 0x8);
                        At<u32>((void*)v4, 0x3ED4) = 0x0;
                        At<u8>((void*)t2, 0x2) = 0x0;
                        if (!(v16 == 0)) {
                            HeapFree((void*)v16);
                        }
                    }
                }
            } else {
                if (!(v7 != 0)) {
                    f32 v23 = At<f32>((void*)v4, 0x3ED4);
                    f32 t11 = t1 + v23;
                    At<f32>((void*)v4, 0x3ED4) = t11;
                    if (!(!(t11 >= 3.0f))) {
                        u64 v24 = (u64)(s32)At<u32>((void*)v4, 0x3C68);
                        if (!((u32)v24 == 0)) {
                            u64 v25 = At<u64>((void*)v4, 0x3C70);
                            u64 t12 = (u64)(v4 + 0x1AE8ull);
                            u64 t13 = (u64)(v24 << 4);
                            u64 l9 = t13;
                            u64 l10 = (u64)((u64)v25 + 0x9);
                            for (;;) {
                                u64 v26 = At<u64>((void*)l10, -0x9);
                                if (v26 == 0) {
                                    u32 v27 = (u32)At<u8>((void*)l10, -0x1);
                                    if (!(v27 == 0)) {
                                        u32 v28 = (u32)At<u8>((void*)l10, 0x0);
                                        if (!(v28 != 0)) {
                                            Fn_710002B3E8(t12, a1, (u8*)v26 + 0x18, 0x1);
                                        }
                                    }
                                    At<u8>((void*)l10, 0x0) = 0x1;
                                } else {
                                    u32 v29 = (u32)At<u8>((void*)v26, 0x11);
                                    if (v29 != 0) {
                                        u32 v30 = (u32)At<u8>((void*)l10, -0x1);
                                        if (!(v30 == 0)) {
                                            u32 v31 = (u32)At<u8>((void*)l10, 0x0);
                                            if (!(v31 != 0)) {
                                                Fn_710002B3E8(t12, a1, (u8*)v26 + 0x18, 0x1);
                                            }
                                        }
                                        At<u8>((void*)l10, 0x0) = 0x1;
                                    }
                                }
                                u64 t14 = (u64)(l9 - 0x10ull);
                                if (l9 != 0x10ull) {
                                    u64 nl9 = t14;
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u8>((void*)t2, 0x2) = 0x1;
                    }
                }
            }
            u64 v32 = At<u64>((void*)l2, 0x8);
            if ((u8*)v1 != (u8*)v32) {
                u64 nl2 = v32;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
