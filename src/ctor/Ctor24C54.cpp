// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_710002A55C(u64, void*, u64, void*, u64, void*) __asm__("Fn_710002A55C");
u64 Fn_710002B3E8(u64, void*, void*, u64) __asm__("Fn_710002B3E8");

struct Obj24C54 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7100024C54(Obj24C54* self, u8* a1, f32 f0) __asm__("Fn_7100024C54");

// 0x7100024C54
void Fn_7100024C54(Obj24C54* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u8* v1 = (u8*)self->mUnk38;
    if (!(v1 == (u8*)v0)) {
        u8* t0 = (u8*)((u64)(a1) + 0x6F02E0ull);
        f32 t1 = At<f32>(At<u8*>(t0, 0), 0) * f0;
        u64 l2 = v0;
        for (;;) {
            u64 v4 = At<u64>(l2, 0x10);
            u8* t2 = (u8*)(v4 + 0x3ECFull);
            u32 v5 = At<u8>(t2, 0);
            u32 v6 = At<u8>(t2, 0x1);
            u32 v7 = At<u8>(t2, 0x2);
            if (v5 != 0 && v6 == 0) {
                if (v7 != 0) {
                    u64 v8 = (u64)(s32)At<u32>(v4, 0x3C68);
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = 0;
                    u64 v9 = At<u64>(v4, 0x3C70);
                    u8* e6 = (u8*)((u64)((u8*)v9 + (v8 << 4)));
                    if ((u8*)v9 == e6) {
                        At<u32>(v4, 0x3ED4) = 0;
                        At<u8>(t2, 0x2) = 0;
                    } else {
                        u64 t3 = v4 + 0x1AE8ull;
                        u8* l5 = (u8*)(v9);
                        for (;;) {
                            u8* v10 = At<u8*>(l5, 0);
                            if (v10 == 0) {
                                if (At<u8>(l5, 0x8) != 0) {
                                    if (At<u8>(l5, 0x9) != 0) {
                                        Fn_710002A55C(t3, a1, v4, v10 + 0x18, 1, frame);
                                    }
                                }
                                At<u8>(l5, 0x9) = 0;
                            } else {
                                if (At<u8>(v10, 0x11) != 0) {
                                    if (At<u8>(l5, 0x8) != 0) {
                                        if (At<u8>(l5, 0x9) != 0) {
                                            Fn_710002A55C(t3, a1, v4, v10 + 0x18, 1, frame);
                                        }
                                    }
                                    At<u8>(l5, 0x9) = 0;
                                }
                            }
                            u8* nl5 = l5 + 0x10;
                            if ((u8*)e6 != (u8*)nl5) {
                                l5 = nl5;
                                continue;
                            }
                            break;
                        }
                        u8* v16 = At<u8*>(frame, 0x8);
                        At<u32>(v4, 0x3ED4) = 0;
                        At<u8>(t2, 0x2) = 0;
                        if (v16 != 0) {
                            HeapFree(v16);
                        }
                    }
                }
            } else {
                if (v7 == 0) {
                    f32 t11 = t1 + At<f32>(v4, 0x3ED4);
                    At<f32>(v4, 0x3ED4) = t11;
                    if (!(!(t11 >= 3.0f))) {
                        u64 v24 = (u64)(s32)At<u32>(v4, 0x3C68);
                        if ((u32)v24 != 0) {
                            u64 v25 = At<u64>(v4, 0x3C70);
                            u64 t12 = v4 + 0x1AE8ull;
                            u64 t13 = v24 << 4;
                            u8 (*l10)[0x10] = (u8 (*)[0x10])((u64)((u64)v25 + 0x9));
                            u8 (*e10)[0x10] = l10 + v24;
                            for (; l10 != e10; ++l10) {
                                u8* v26 = At<u8*>(l10, -9);
                                if (v26 == 0) {
                                    if (At<u8>(l10, -1) != 0) {
                                        if (At<u8>(l10, 0) == 0) {
                                            Fn_710002B3E8(t12, a1, v26 + 0x18, 1);
                                        }
                                    }
                                    At<u8>(l10, 0) = 1;
                                } else {
                                    if (At<u8>(v26, 0x11) != 0) {
                                        if (At<u8>(l10, -1) != 0) {
                                            if (At<u8>(l10, 0) == 0) {
                                                Fn_710002B3E8(t12, a1, v26 + 0x18, 1);
                                            }
                                        }
                                        At<u8>(l10, 0) = 1;
                                    }
                                }
                            }
                        }
                        At<u8>(t2, 0x2) = 1;
                    }
                }
            }
            u64 v32 = At<u64>(l2, 0x8);
            if (v1 != (u8*)v32) {
                l2 = v32;
                continue;
            }
            break;
        }
    }
}
