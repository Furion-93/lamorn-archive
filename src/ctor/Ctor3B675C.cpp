// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE978[] __asm__("g_71013BE978");
extern u32 G_7101827610 __asm__("g_7101827610");
extern u8 G_71019C343C[] __asm__("g_71019C343C");
u64 Fn_71005CA140(void*, u64, void*) __asm__("Fn_71005CA140");

struct Obj3B675C {
    u8 mPad0[0x140];
    u32 mUnk140;  // 0x140
};

u32 Fn_71003B675C(Obj3B675C* self, u8* a1, f32 f0) __asm__("Fn_71003B675C");

// 0x71003B675C
u32 Fn_71003B675C(Obj3B675C* self, u8* a1, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u32 v1 = self->mUnk140;
        if ((u32)(v1 + 0x1u) == 0) {
            return 0x0;  // warm 1
        } else {
            u64 t1 = (u64)((u64)v1 & 0x7FFull);
            u64 t2 = (u64)(v0 + (t1 << 3));
            u64 v2 = At<u64>((void*)t2, 0x10);
            u32 m6;
            if (v2 == 0) {
                m6 = 0x0;  // warm 2
            } else {
                u32 v3 = At<u32>((void*)v2, 0x0);
                u32 m5;
                if (v3 != v1) {
                    m5 = 0x0;  // warm 3
                } else {
                    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x220);
                    u32 m4;
                    if ((u32)v4 == 0) {
                        m4 = 0x0;  // warm 4
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0xB40);
                        u64 t3 = (u64)(v4 + (v4 << 3));
                        u64 t4 = (u64)(t3 << 4);
                        f32 v6 = At<f32>(G_71013BE978, 0);
                        u32 m0;
                        f32 l0 = f0;
                        u64 l1 = (u64)(u64)self;
                        u64 l2 = v5;
                        u64 l3 = t4;
                        for (;;) {
                            u32 v7 = At<u32>((void*)l2, 0x30);
                            u32 v8 = self->mUnk140;
                            u64 t5 = (u64)((v7 != v8) ? l2 : (u64)((u64)l2 + 0x48));
                            u32 v9 = (u32)At<u8>((void*)t5, 0x44);
                            u64 t6 = (u64)(t5 + 0x38ull);
                            u64 t7 = (u64)(t5 + 0x8ull);
                            u32 v10 = At<u32>((void*)t5, 0x1C);
                            u64 t8 = (u64)((v9 == 0x0u) ? t7 : t6);
                            u32 v11 = At<u32>(G_71019C343C, 0);
                            if (v10 != v11) {
                                u32 v12 = At<u32>(G_71019C343C, 0x28);  // warm 5
                                if (v10 == v12) {  // warm 5
                                    u64 t9 = (u64)(l3 - 0x90ull);  // warm 5
                                    if (l3 != 0x90ull) {  // warm 5
                                        u64 nl1 = 0x0;  // warm 5
                                        u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 5
                                        u64 nl3 = t9;  // warm 5
                                        l1 = nl1;  // warm 5
                                        l2 = nl2;  // warm 5
                                        l3 = nl3;  // warm 5
                                        continue;
                                    } else {
                                        m0 = 0x0;  // warm 6
                                        break;
                                    }
                                } else {
                                    u32 v13 = At<u32>(G_71019C343C, 0x14);  // warm 7
                                    if (v10 == v13) {  // warm 7
                                        u64 t10 = (u64)(l3 - 0x90ull);  // warm 7
                                        if (l3 != 0x90ull) {  // warm 7
                                            u64 nl1 = 0x0;  // warm 7
                                            u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 7
                                            u64 nl3 = t10;  // warm 7
                                            l1 = nl1;  // warm 7
                                            l2 = nl2;  // warm 7
                                            l3 = nl3;  // warm 7
                                            continue;
                                        } else {
                                            m0 = 0x0;  // warm 8
                                            break;
                                        }
                                    } else {
                                        f32 v14 = At<f32>((void*)t8, 0x4);  // warm 9
                                        if (v14 > v6) {  // warm 9
                                            u64 r0 = Fn_71005CA140((u8*)self + 0x140, t5, (u8*)v2 + 0x1D8);  // warm 9
                                            if ((((u32)r0 >> 0) & 1) != 0) {  // warm 9
                                                u64 t11 = (u64)(l3 - 0x90ull);  // warm 9
                                                if (l3 != 0x90ull) {  // warm 9
                                                    u64 nl1 = 0x0;  // warm 9
                                                    u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 9
                                                    u64 nl3 = t11;  // warm 9
                                                    l1 = nl1;  // warm 9
                                                    l2 = nl2;  // warm 9
                                                    l3 = nl3;  // warm 9
                                                    continue;
                                                } else {
                                                    m0 = 0x0;  // warm 10
                                                    break;
                                                }
                                            } else {
                                                u32 v15 = G_7101827610;  // warm 11
                                                u32 v16 = At<u32>((void*)t5, 0x2C);  // warm 11
                                                if ((u32)(v16 & v15) != 0) {  // warm 11
                                                    u64 t12 = (u64)(l3 - 0x90ull);  // warm 11
                                                    if (l3 != 0x90ull) {  // warm 11
                                                        u64 nl1 = 0x0;  // warm 11
                                                        u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 11
                                                        u64 nl3 = t12;  // warm 11
                                                        l1 = nl1;  // warm 11
                                                        l2 = nl2;  // warm 11
                                                        l3 = nl3;  // warm 11
                                                        continue;
                                                    } else {
                                                        m0 = 0x0;  // warm 12
                                                        break;
                                                    }
                                                } else {
                                                    m0 = 0x1;  // warm 13
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 t13 = (u64)(l3 - 0x90ull);  // warm 14
                                            if (l3 != 0x90ull) {  // warm 14
                                                f32 nl0 = v14;  // warm 14
                                                u64 nl1 = 0x0;  // warm 14
                                                u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 14
                                                u64 nl3 = t13;  // warm 14
                                                l0 = nl0;  // warm 14
                                                l1 = nl1;  // warm 14
                                                l2 = nl2;  // warm 14
                                                l3 = nl3;  // warm 14
                                                continue;
                                            } else {
                                                m0 = 0x0;  // warm 15
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 r1 = Fn_71005CA140((u8*)self + 0x140, t5, (u8*)v2 + 0x1D8);
                                if ((((u32)r1 >> 0) & 1) != 0) {
                                    u64 t14 = (u64)(l3 - 0x90ull);  // warm 16
                                    if (l3 != 0x90ull) {  // warm 16
                                        u64 nl1 = 0x0;  // warm 16
                                        u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 16
                                        u64 nl3 = t14;  // warm 16
                                        l1 = nl1;  // warm 16
                                        l2 = nl2;  // warm 16
                                        l3 = nl3;  // warm 16
                                        continue;
                                    } else {
                                        m0 = 0x0;  // warm 17
                                        break;
                                    }
                                } else {
                                    u32 v17 = G_7101827610;
                                    u32 v18 = At<u32>((void*)t5, 0x2C);
                                    if ((u32)(v18 & v17) != 0) {
                                        u64 t15 = (u64)(l3 - 0x90ull);  // warm 18
                                        if (l3 != 0x90ull) {  // warm 18
                                            u64 nl1 = 0x0;  // warm 18
                                            u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 18
                                            u64 nl3 = t15;  // warm 18
                                            l1 = nl1;  // warm 18
                                            l2 = nl2;  // warm 18
                                            l3 = nl3;  // warm 18
                                            continue;
                                        } else {
                                            m0 = 0x0;  // warm 19
                                            break;
                                        }
                                    } else {
                                        m0 = 0x1;
                                        break;
                                    }
                                }
                            }
                        }
                        m4 = m0;
                    }
                    m5 = m4;
                }
                m6 = m5;
            }
            return m6;
        }
    }
}
