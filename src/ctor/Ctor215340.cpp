// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_7100120820(u64, u64, void*) __asm__("Fn_7100120820") NOCAPTURE;
u64 Fn_71002157F0(void*, u64, u32) __asm__("Fn_71002157F0");
u64 Fn_71002159C0(u64, u64) __asm__("Fn_71002159C0");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_ChannelUser_FindLinkedChannel(void*, u64) __asm__("_ZN11ChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj215340 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
};

u64 Init215340(Obj215340* self, u64 a1, f32 f0);

// 0x7100215340
u64 Init215340(Obj215340* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x3449A5DFu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m48;
    if ((u32)(v5 + 0x1u) == 0) {
        m48 = (u64)(u64)self;
        goto tail2;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m48 = (u64)(u64)self;
            goto tail2;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            if (v7 != v5) {
                m48 = (u64)(u64)self;
                goto tail2;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                if (t8 != 0x2u) {
                    m48 = (u64)(u64)self;
                    goto tail2;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    if ((u32)r0 != 0x3449A5DFu) {
                        m48 = r0;
                        goto tail2;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v6);
                        if ((u32)r1 != 0x3449A5DFu) {
                            m48 = r1;
                            goto tail2;
                        } else {
                            u64 v13 = At<u64>((void*)v6, 0x20);
                            u32 v14 = At<u32>((void*)v6, 0xD0);
                            At<u8>(frame, 0xC) = 0x0;
                            u64 v15 = At<u64>((void*)v13, 0x38);
                            f32 v16 = At<f32>((void*)v15, 0x1C);
                            u32 r2 = Fn_7100120820(v6, a1, (frame + 0x0));
                            f32 v17 = At<f32>(frame, 0x4);
                            f32 t9 = v17 - v16;
                            f32 t10 = t9;
                            if (!(((u32)(r2 & 0x1u) != 0)))  // cold
                                t10 = 0.0f;  // cold
                            u64 r3 = Fn_ChannelUser_FindLinkedChannel(self, a1);
                            f32 m16;
                            if (r3 != 0) {
                                f32 v18 = At<f32>((void*)r3, 0x28);
                                m16 = v18;
                            } else {
                                m16 = 3.4028234663852886e+38f;
                            }
                            u32 v19 = self->mUnkC0;
                            if (v19 != 0) {
                                u32 m37;
                                if (v19 != 0x1u) {
                                    if (v19 != 0x2u) {
                                        m48 = r3;
                                        goto tail2;
                                    } else {
                                        f32 v20 = At<f32>(self, 0xC4);
                                        f32 t11 = v20 + f0;
                                        At<f32>(self, 0xC4) = t11;
                                        if (v14 == 0) {
                                            goto tail9;
                                        } else {
                                            if (t10 < m16) {
                                                goto tail9;
                                            } else {
                                                if (r3 == 0) {
                                                    m48 = r3;
                                                    goto tail2;
                                                } else {
                                                    u32 v21 = (u32)At<u8>((void*)r3, 0x79);
                                                    if (v21 != 0) {
                                                        u64 v22 = self->mUnk20;
                                                        u64 r4 = Fn_71002159C0(a1, v22);
                                                        u64 t12 = (u64)(((u32)((u32)r4 & 0x1u) != 0) ? 0x60ull : 0x5Cull);
                                                        u64 t13 = (u64)((u8*)r3) + t12;
                                                        f32 v23 = At<f32>((void*)t13, 0x0);
                                                        if (v23 <= t10) {
                                                            m48 = r4;
                                                            goto tail2;
                                                        } else {
                                                            goto tail11;
                                                        }
                                                    } else {
                                                        goto tail11;
                                                    }
                                                    tail11:;
                                                    {
                                                        Fn_71002157F0(self, a1, 0x1);
                                                        goto tail10;
                                                    }
                                                }
                                            }
                                            tail10:;
                                            {
                                                m37 = 0x31D0758B;
                                                goto tail8;
                                            }
                                        }
                                        tail9:;
                                        {
                                            Fn_71002157F0(self, a1, 0x0);
                                            At<u32>(self, 0xC4) = 0x0;
                                            m37 = 0x31D0758B;
                                            goto tail8;
                                        }
                                    }
                                } else {
                                    f32 v24 = At<f32>(self, 0xC4);
                                    f32 t14 = v24 + f0;
                                    At<f32>(self, 0xC4) = t14;
                                    if (v14 == 0) {
                                        goto tail15;
                                    } else {
                                        if (t10 < m16) {
                                            goto tail15;
                                        } else {
                                            if (r3 == 0) {
                                                m48 = r3;
                                                goto tail2;
                                            } else {
                                                u32 v25 = (u32)At<u8>((void*)r3, 0x79);
                                                if (v25 == 0) {
                                                    m48 = r3;
                                                    goto tail2;
                                                } else {
                                                    u64 v26 = self->mUnk20;
                                                    u64 r7 = Fn_71002159C0(a1, v26);
                                                    u64 t15 = (u64)(0x60ull);
                                                    if (!(((u32)((u32)r7 & 0x1u) != 0)))  // cold
                                                        t15 = (u64)(0x5Cull);  // cold
                                                    u64 t16 = (u64)((u8*)r3) + t15;
                                                    f32 v27 = At<f32>((void*)t16, 0x0);
                                                    if (!(v27 <= t10)) {
                                                        m48 = r7;
                                                        goto tail2;
                                                    } else {
                                                        Fn_71002157F0(self, a1, 0x2);
                                                        m37 = 0x1590DA42;
                                                        goto tail8;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail15:;
                                    {
                                        u64 r9 = Fn_71002157F0(self, a1, 0x0);
                                        At<u32>(self, 0xC4) = 0x0;
                                        m48 = r9;
                                        goto tail2;
                                    }
                                }
                                tail8:;
                                {
                                    return Fn_CEntityComponent_SendState(self, (u64)m37, a1);
                                }
                            } else {
                                if (v14 != 0) {
                                    if (!(t10 >= m16)) {
                                        m48 = r3;
                                        goto tail2;
                                    } else {
                                        return Fn_71002157F0(self, a1, 0x1);
                                    }
                                } else {
                                    m48 = r3;
                                    goto tail2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        return m48;
    }
}
