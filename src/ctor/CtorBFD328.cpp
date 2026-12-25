// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_ResolveTarget29C0D4(u64, void*, u64, void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBFD328 {
    u8 mPad0[0xE0];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x50];
    u32 mUnk134;  // 0x134
};

void Fn_7100BFD328(ObjBFD328* self, u8* a1) __asm__("Fn_7100BFD328");

// 0x7100BFD328
void Fn_7100BFD328(ObjBFD328* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 0x1u) == 0) {
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x931B692Fu) {
                    } else {
                        Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
                        u32 v6 = At<u32>((void*)v1, 0x258);
                        u64 r2 = Fn_ResolveTarget29C0D4(v1, a1, (u64)v6, (frame + 0x0));
                        if ((((u32)r2 >> 0) & 1) == 0) {
                        } else {
                            u32 v7 = self->mUnkE0;
                            if ((u32)(v7 + 0x1u) == 0) {
                            } else {
                                u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                u64 v8 = At<u64>((void*)t6, 0x0);
                                if (v8 == 0) {
                                } else {
                                    u32 v9 = At<u32>((void*)v8, 0x18);
                                    if (v9 != v7) {
                                    } else {
                                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                        u32 t7 = (u32)(v10 & 0x6u);
                                        if (t7 != 0x2u) {
                                        } else {
                                            u64 v11 = At<u64>((void*)v8, 0x0);
                                            u64 v12 = At<u64>((void*)v11, 0x10);
                                            u64 r3 = ((u64 (*)(u64))v12)(v8);
                                            if (!((u32)r3 != 0x228A335Du)) {
                                                f32 v13 = At<f32>(frame, 0xC);
                                                At<f32>((void*)v8, 0x3B0) = v13;
                                                f32 v14 = At<f32>(frame, 0x1C);
                                                f32 v15 = At<f32>(frame, 0x2C);
                                                u32 v16 = (u32)At<u8>((void*)v8, 0x3BC);
                                                At<f32>((void*)v8, 0x3B4) = v14;
                                                At<f32>((void*)v8, 0x3B8) = v15;
                                                if (!(v16 != 0)) {
                                                    At<u8>((void*)v8, 0x3BC) = 0x1;
                                                }
                                                f32 v17 = At<f32>((void*)v8, 0x218);
                                                f32 t8 = v13 - v17;
                                                f32 v18 = At<f32>((void*)v8, 0x21C);
                                                f32 t9 = v14 - v18;
                                                f32 v19 = At<f32>((void*)v8, 0x220);
                                                f32 t10 = v15 - v19;
                                                f32 t11 = t9 * t9;
                                                f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                                                f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                                                f32 v20 = At<f32>(G_71013BEBF0, 0);
                                                if (t13 > v20) {
                                                    At<u8>((void*)v8, 0x555) = 0x0;
                                                } else {
                                                    f32 t14 = __builtin_fabsf(v17);
                                                    f32 v21 = At<f32>(G_71013BEE0C, 0);
                                                    if (!(!(t14 < v21))) {
                                                        f32 t15 = __builtin_fabsf(v18);
                                                        if (!(!(t15 < v21))) {
                                                            f32 t16 = __builtin_fabsf(v19);
                                                            if (!(!(t16 < v21))) {
                                                                At<u8>((void*)v8, 0x555) = 0x0;
                                                            }
                                                        }
                                                    }
                                                }
                                                At<u32>((void*)v8, 0x408) = 0xFFFFFFFF;
                                                At<u64>((void*)v8, 0x484) = 0x3E80000000000000;
                                                At<u8>((void*)v8, 0x558) = 0x1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
