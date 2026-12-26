// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kReachC[] __asm__("g_71013BE8B0");
extern u8 kSteepC[] __asm__("g_71013BE978");
extern u8 kKindAC[] __asm__("g_71019C343C");
extern u32 G_71019C3464 __asm__("g_71019C3464");
u64 Fn_7100567C70(u64, u64) __asm__("Fn_7100567C70");
void Fn_7100567D34(void*) __asm__("Fn_7100567D34");
u64 ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj567AFC {
    u8 mPad00[0x100];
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
    u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x80))(a2);
    u64 m18;
    if (r0 == 0) {
        m18 = r0;
    } else {
        u64 v2 = (u64)(s32)At<u32>(a3, 0x48);
        u64 m13;
        if ((u32)v2 == 0) {
            m13 = r0;
        } else {
            u32 v3 = At<u32>((void*)r0, 0);
            u64 v4 = At<u64>(a3, 0x968);
            u64 t0 = (u64)(v2 + (v2 << 3));
            u32 v5 = G_71019C3464;
            u32 v6 = At<u32>(kKindAC, 0);
            u64 m8;
            u64 l0 = t0 << 4;
            u64 l1 = v4;
            for (;;) {
                u64 t2 = l1;
                if (!((At<u32>((void*)l1, 0x30) != v3)))  // cold
                    t2 = (u64)((u64)((u8*)l1 + 0x48));  // cold
                u32 v8 = At<u32>((void*)t2, 0x1C);
                if (v8 == v5) {
                    self->mUnk49C = 1;
                    Fn_7100567D34(self);
                    u64 r2 = Fn_7100567C70((u64)At<u32>((void*)t2, 0x30), a1);
                    if (r2 == 0) {
                        m8 = r2;
                        break;
                    } else {
                        u64 r3 = ParamUserUnk18(r2);
                        u64 v10 = (u64)(s32)self->mUnk100;
                        if ((u32)v10 == 0) {
                            self->mUnk49D = 0;
                            m8 = r3;
                            break;
                        } else {
                            u32 v11 = At<u32>((void*)r3, 0);
                            u64 t3 = (u64)((u64)((u8*)self + 0x104) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x1Cu);
                            u64 m0;
                            u64 l2 = (u64)(u8*)self + 0x104;
                            for (;;) {
                                if (At<u32>((void*)l2, 0) == v11) {
                                    self->mUnk49D = 1;
                                    u64 r4 = ParamUserUnk18(r2);
                                    self->mUnk4A0 = At<u32>((void*)r4, 0);
                                    m0 = r4;
                                    break;
                                } else {
                                    if (At<u32>((void*)l2, 0x4) == v11) {
                                        self->mUnk49D = 1;
                                        u64 r5 = ParamUserUnk18(r2);
                                        self->mUnk4A0 = At<u32>((void*)r5, 0);
                                        m0 = r5;
                                        break;
                                    } else {
                                        if ((u64)((u8*)l2 + 0x1C) != t3) {
                                            l2 = (u64)(u8*)l2 + 0x1C;
                                            continue;
                                        } else {
                                            self->mUnk49D = 0;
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
                        if (v8 == At<u32>(kKindAC, 0x14)) {
                            u64 t4 = l0 - 0x90ull;
                            if (l0 != 0x90ull) {
                                u64 nl0 = t4;
                                u64 nl1 = (u64)(u8*)l1 + 0x90;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m8 = r0;
                                break;
                            }
                        } else {
                            f32 v17 = At<f32>((void*)t2, 0xC);
                            if (!(v17 <= At<f32>(kSteepC, 0))) {
                                u64 t5 = l0 - 0x90ull;
                                if (l0 != 0x90ull) {
                                    u64 nl0 = t5;
                                    u64 nl1 = (u64)(u8*)l1 + 0x90;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m8 = r0;
                                    break;
                                }
                            } else {
                                if (!(v17 >= At<f32>(kReachC, 0))) {
                                    u64 t6 = l0 - 0x90ull;
                                    if (l0 != 0x90ull) {
                                        u64 nl0 = t6;
                                        u64 nl1 = (u64)(u8*)l1 + 0x90;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m8 = r0;
                                        break;
                                    }
                                } else {
                                    self->mUnk49C = 1;
                                    Fn_7100567D34(self);
                                    u64 r7 = Fn_7100567C70((u64)At<u32>((void*)t2, 0x30), a1);
                                    if (r7 == 0) {
                                        m8 = r7;
                                        break;
                                    } else {
                                        u64 r8 = ParamUserUnk18(r7);
                                        u64 v21 = (u64)(s32)self->mUnk100;
                                        if ((u32)v21 == 0) {
                                            self->mUnk49D = 0;
                                            m8 = r8;
                                            break;
                                        } else {
                                            u32 v22 = At<u32>((void*)r8, 0);
                                            u64 t7 = (u64)((u64)((u8*)self + 0x104) + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x1Cu);
                                            u64 m4;
                                            u64 l3 = (u64)(u8*)self + 0x104;
                                            for (;;) {
                                                if (At<u32>((void*)l3, 0) == v22) {
                                                    self->mUnk49D = 1;
                                                    u64 r9 = ParamUserUnk18(r7);
                                                    self->mUnk4A0 = At<u32>((void*)r9, 0);
                                                    m4 = r9;
                                                    break;
                                                } else {
                                                    if (At<u32>((void*)l3, 0x4) == v22) {
                                                        self->mUnk49D = 1;
                                                        u64 r10 = ParamUserUnk18(r7);
                                                        self->mUnk4A0 = At<u32>((void*)r10, 0);
                                                        m4 = r10;
                                                        break;
                                                    } else {
                                                        if ((u64)((u8*)l3 + 0x1C) != t7) {
                                                            l3 = (u64)(u8*)l3 + 0x1C;
                                                            continue;
                                                        } else {
                                                            self->mUnk49D = 0;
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
                        u64 t8 = l0 - 0x90ull;
                        if (l0 == 0x90ull) {
                            m8 = r0;
                            break;
                        }
                        u64 nl0 = t8;
                        u64 nl1 = (u64)(u8*)l1 + 0x90;
                        l0 = nl0;
                        l1 = nl1;
                    }
                }
            }
            m13 = m8;
        }
        m18 = m13;
    }
    return m18;
}
