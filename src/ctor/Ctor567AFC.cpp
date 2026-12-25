// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0");
extern u8 G_71013BE978[] __asm__("g_71013BE978");
extern u8 G_71019C343C[] __asm__("g_71019C343C");
extern u32 G_71019C3464 __asm__("g_71019C3464");
u64 Fn_7100567C70(u64, u64) __asm__("Fn_7100567C70");
void Fn_7100567D34(void*) __asm__("Fn_7100567D34");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj567AFC {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x398];
    u8 mUnk49C;  // 0x49C
    u8 mUnk49D;  // 0x49D
    u8 mPad49E[0x2];
    u32 mUnk4A0;  // 0x4A0
};

u64 Init567AFC(Obj567AFC* self, u64 a1, u8* a2, u8* a3);

// 0x7100567AFC
u64 Init567AFC(Obj567AFC* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x80);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m18;
    if (r0 == 0) {
        m18 = r0;
    } else {
        u64 v2 = (u64)(s32)At<u32>(a3, 0x48);
        u64 m13;
        if ((u32)v2 == 0) {
            m13 = r0;
        } else {
            u32 v3 = At<u32>((void*)r0, 0x0);
            u64 v4 = At<u64>(a3, 0x968);
            u64 t0 = (u64)(v2 + (v2 << 3));
            u32 v5 = G_71019C3464;
            u64 t1 = (u64)(t0 << 4);
            u32 v6 = At<u32>(G_71019C343C, 0);
            u64 m8;
            u64 l0 = t1;
            u64 l1 = v4;
            for (;;) {
                u32 v7 = At<u32>((void*)l1, 0x30);
                u64 t2 = (u64)(l1);
                if (!((v7 != v3)))  // cold
                    t2 = (u64)((u64)(u64)((u8*)l1 + 0x48));  // cold
                u32 v8 = At<u32>((void*)t2, 0x1C);
                if (v8 == v5) {
                    self->mUnk49C = 0x1;
                    Fn_7100567D34(self);
                    u32 v9 = At<u32>((void*)t2, 0x30);
                    u64 r2 = Fn_7100567C70((u64)v9, a1);
                    if (r2 == 0) {
                        m8 = r2;
                        break;
                    } else {
                        u64 r3 = Fn_ParamUserUnk18(r2);
                        u64 v10 = (u64)(s32)self->mUnk100;
                        if ((u32)v10 == 0) {
                            self->mUnk49D = 0x0;
                            m8 = r3;
                            break;
                        } else {
                            u32 v11 = At<u32>((void*)r3, 0x0);
                            u64 t3 = (u64)((u64)(u64)((u8*)self + 0x104) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x1Cu);
                            u64 m0;
                            u64 l2 = (u64)(u64)(u8*)self + 0x104;
                            for (;;) {
                                u32 v12 = At<u32>((void*)l2, 0x0);
                                if (v12 == v11) {
                                    self->mUnk49D = 0x1;
                                    u64 r4 = Fn_ParamUserUnk18(r2);
                                    u32 v13 = At<u32>((void*)r4, 0x0);
                                    self->mUnk4A0 = v13;
                                    m0 = r4;
                                    break;
                                } else {
                                    u32 v14 = At<u32>((void*)l2, 0x4);
                                    if (v14 == v11) {
                                        self->mUnk49D = 0x1;
                                        u64 r5 = Fn_ParamUserUnk18(r2);
                                        u32 v15 = At<u32>((void*)r5, 0x0);
                                        self->mUnk4A0 = v15;
                                        m0 = r5;
                                        break;
                                    } else {
                                        if ((u64)(u64)((u8*)l2 + 0x1C) != t3) {
                                            l2 = (u64)(u64)(u8*)l2 + 0x1C;
                                            continue;
                                        } else {
                                            self->mUnk49D = 0x0;
                                            m0 = r3;
                                            break;
                                        }
                                    }
                                }
                            }
                            m8 = m0;
                            break;
                        }
                    }
                } else {
                    if (v8 != v6) {
                        u32 v16 = At<u32>(G_71019C343C, 0x14);
                        if (v8 == v16) {
                            u64 t4 = (u64)(l0 - 0x90ull);
                            if (l0 != 0x90ull) {
                                u64 nl0 = t4;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m8 = r0;
                                break;
                            }
                        } else {
                            f32 v17 = At<f32>((void*)t2, 0xC);
                            f32 v18 = At<f32>(G_71013BE978, 0);
                            if (!(v17 <= v18)) {
                                u64 t5 = (u64)(l0 - 0x90ull);
                                if (l0 != 0x90ull) {
                                    u64 nl0 = t5;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m8 = r0;
                                    break;
                                }
                            } else {
                                f32 v19 = At<f32>(G_71013BE8B0, 0);
                                if (!(v17 >= v19)) {
                                    u64 t6 = (u64)(l0 - 0x90ull);
                                    if (l0 != 0x90ull) {
                                        u64 nl0 = t6;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m8 = r0;
                                        break;
                                    }
                                } else {
                                    self->mUnk49C = 0x1;
                                    Fn_7100567D34(self);
                                    u32 v20 = At<u32>((void*)t2, 0x30);
                                    u64 r7 = Fn_7100567C70((u64)v20, a1);
                                    if (r7 == 0) {
                                        m8 = r7;
                                        break;
                                    } else {
                                        u64 r8 = Fn_ParamUserUnk18(r7);
                                        u64 v21 = (u64)(s32)self->mUnk100;
                                        if ((u32)v21 == 0) {
                                            self->mUnk49D = 0x0;
                                            m8 = r8;
                                            break;
                                        } else {
                                            u32 v22 = At<u32>((void*)r8, 0x0);
                                            u64 t7 = (u64)((u64)(u64)((u8*)self + 0x104) + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x1Cu);
                                            u64 m4;
                                            u64 l3 = (u64)(u64)(u8*)self + 0x104;
                                            for (;;) {
                                                u32 v23 = At<u32>((void*)l3, 0x0);
                                                if (v23 == v22) {
                                                    self->mUnk49D = 0x1;
                                                    u64 r9 = Fn_ParamUserUnk18(r7);
                                                    u32 v24 = At<u32>((void*)r9, 0x0);
                                                    self->mUnk4A0 = v24;
                                                    m4 = r9;
                                                    break;
                                                } else {
                                                    u32 v25 = At<u32>((void*)l3, 0x4);
                                                    if (v25 == v22) {
                                                        self->mUnk49D = 0x1;
                                                        u64 r10 = Fn_ParamUserUnk18(r7);
                                                        u32 v26 = At<u32>((void*)r10, 0x0);
                                                        self->mUnk4A0 = v26;
                                                        m4 = r10;
                                                        break;
                                                    } else {
                                                        if ((u64)(u64)((u8*)l3 + 0x1C) != t7) {
                                                            l3 = (u64)(u64)(u8*)l3 + 0x1C;
                                                            continue;
                                                        } else {
                                                            self->mUnk49D = 0x0;
                                                            m4 = r8;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m8 = m4;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t8 = (u64)(l0 - 0x90ull);
                        if (l0 != 0x90ull) {
                            u64 nl0 = t8;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m8 = r0;
                            break;
                        }
                    }
                }
            }
            m13 = m8;
        }
        m18 = m13;
    }
    return m18;
}
