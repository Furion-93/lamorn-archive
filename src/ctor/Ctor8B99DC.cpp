// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71019D02DC[] __asm__("g_71019D02DC");
u64 Fn_7100042650(void*, u64, void*) __asm__("Fn_7100042650");
u64 Fn_7100042B80(u64, u64, u32) __asm__("Fn_7100042B80");
u64 Fn_71008B9B44(u64, u32, void*, f32, f32, f32) __asm__("Fn_71008B9B44");
u64 Fn_71008BA27C(void*, u32, void*) __asm__("Fn_71008BA27C");

struct Obj8B99DC {
    u8 mPad0[0xB90];
    u32 mUnkB90;  // 0xB90
    u8 mPadB94[0x1BC];
    u64 mUnkD50;  // 0xD50
};

u64 Get8B99DC(Obj8B99DC* self, u64 a1, u8* a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2);

// 0x71008B99DC
u64 Get8B99DC(Obj8B99DC* self, u64 a1, u8* a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a3, 0x0);
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0xFFFFull);
        u64 t1 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x58u);
        u64 v1 = At<u64>((void*)t1, 0x90);
        if (v1 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x3C);
            if (v2 != v0) {
                return (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u16>((void*)v1, 0x0);
                if (v3 >= 0x2u) {
                    u32 v4 = At<u32>(a2, 0x18);
                    return Fn_71008BA27C((u8*)t1 + 0x90, (u64)v4, (u8*)t1 + 0x90);
                } else {
                    u64 t2 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x58u);
                    u32 v5 = At<u32>(G_71019D02DC, 0);
                    u32 v6 = At<u32>((void*)t2, 0x9C);
                    if (v6 == v5) {
                        return Fn_7100042650(self, a1, (u8*)t1 + 0x90);
                    } else {
                        u64 v7 = (u64)(s32)self->mUnkB90;
                        if ((u32)v7 == 0) {
                            return Fn_7100042650(self, a1, (u8*)t1 + 0x90);
                        } else {
                            u64 v8 = self->mUnkD50;
                            u64 t3 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x34u);
                            u64 l0 = t3;
                            u64 l1 = (u64)(u64)(u8*)v8 + 0x18;
                            for (;;) {
                                u32 v9 = At<u32>((void*)l1, -0x18);
                                if (v9 == v6) {
                                    if ((((u32)a4 >> 0) & 1) != 0) {
                                        u64 r3 = Fn_7100042650(self, a1, (u8*)t1 + 0x90);
                                        u32 v10 = At<u32>((void*)l1, 0x0);
                                        if (v10 == 0) {
                                            u32 v11 = At<u32>((void*)l1, -0x4);
                                            if ((u32)(v11 + 0x1u) == 0) {
                                                return r3;
                                            } else {
                                                u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
                                                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                                                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                                                u64 v12 = At<u64>((void*)t6, 0x0);
                                                if (v12 == 0) {
                                                    return r3;
                                                } else {
                                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                                    if (v13 != v11) {
                                                        return r3;
                                                    } else {
                                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                                        u32 t7 = (u32)(v14 & 0x6u);
                                                        if (t7 != 0x2u) {
                                                            return r3;
                                                        } else {
                                                            u64 v15 = At<u64>((void*)v12, 0x0);
                                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                                            u64 r4 = ((u64 (*)(u64))v16)(v12);
                                                            if ((u32)r4 != 0x4D02EBC2u) {
                                                                return r4;
                                                            } else {
                                                                return Fn_7100042B80(v12, a1, 0x1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            return r3;
                                        }
                                    } else {
                                        return Fn_71008B9B44(v1, 0x0, (u8*)t1 + 0x90, f0, f1, f2);
                                    }
                                } else {
                                    u64 t8 = (u64)(l0 - 0x34ull);
                                    if (l0 != 0x34ull) {
                                        u64 nl0 = t8;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x34;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        return Fn_7100042650(self, a1, (u8*)t1 + 0x90);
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
