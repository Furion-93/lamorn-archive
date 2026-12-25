// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710042FD18() __asm__("Fn_710042FD18");
f32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
f32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
f32 Fn_7100AB41D0(void*, u64, u64) __asm__("Fn_7100AB41D0");
f32 Fn_7100AB4220(void*) __asm__("Fn_7100AB4220");
f32 Fn_7100AB4260(void*, u64, u64) __asm__("Fn_7100AB4260");
f32 Fn_7100AB4594(void*) __asm__("Fn_7100AB4594");
f32 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
f32 Fn_InitAB43C4(void*, u64, void*, u64) __asm__("_Z10InitAB43C4P9ObjAB43C4mPhS1_");
f32 Fn_InitAB4644(void*, u64) __asm__("_Z10InitAB4644P9ObjAB4644m");
f32 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
f32 Fn_ToggleAB415C_Set(void*, u64, u64) __asm__("_ZN12ToggleAB415C3SetEPvb");

struct ObjAB3DDC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x64];
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x1C9];
    u8 mUnk269;  // 0x269
    u8 mPad26A[0x5E];
    u32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x398];
    u32 mUnk664;  // 0x664
};

f32 InitAB3DDC(ObjAB3DDC* self, u64 a1, u8* a2, f32 f0);

// 0x7100AB3DDC
f32 InitAB3DDC(ObjAB3DDC* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x325C0BF9u) {
        f32 m14;
        void* m15;
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if ((s32)v0 > (s32)0x65087FB4u) {
                if (v0 == 0x65087FB5u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        m14 = f0;
                        m15 = self;
                        goto tail1;
                    } else {
                        f32 v2 = self->mUnk9C;
                        At<u32>(self, 0x23C) = 0x0;
                        self->mUnk269 = 0x1;
                        At<f32>(self, 0x240) = v2;
                        return v2;
                    }
                } else {
                    if (v0 != 0x7300DA51u) {
                        if (v0 != 0x77AFAD13u) {
                            goto tail0;
                        } else {
                            u64 v3 = At<u64>(a2, 0x48);
                            f32 v4 = At<f32>((void*)v3, 0x8);
                            void* m3;
                            if (!(v4 > 0.0f)) {
                                m3 = self;
                            } else {
                                u64 v5 = (u64)(s32)self->mUnk2C8;
                                if (!((u32)v5 == 0)) {
                                    u64 t1 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x68u);
                                    u64 l0 = t1;
                                    u64 l1 = (u64)((u64)self + 0x328);
                                    for (;;) {
                                        At<u32>((void*)l1, -0x18) = 0x0;
                                        u64 t2 = (u64)(l0 - 0x68ull);
                                        At<f32>((void*)l1, 0x0) = v4;
                                        if (l0 != 0x68ull) {
                                            u64 nl0 = t2;
                                            u64 nl1 = (u64)((u64)l1 + 0x68);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m3 = self;
                            }
                            m14 = v4;
                            m15 = m3;
                            goto tail1;
                        }
                    } else {
                        u32 v6 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v6 & 0xF8u);
                        if (t3 != 0xD8u) {
                            m14 = f0;
                            m15 = self;
                            goto tail1;
                        } else {
                            self->mUnk269 = 0x0;
                            At<u64>(self, 0x23C) = 0x0;
                            return f0;
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self, a1, a2);
                    } else {
                        if (v0 != 0x49435456u) {
                            goto tail0;
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                } else {
                    return Fn_7100AB4594(self);
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 != 0x3B378CA6u) {
                    if (v0 == 0x325C0BFAu) {
                        u64 v7 = (u64)(s32)self->mUnk2C8;
                        f32 m7;
                        if ((u32)v7 == 0) {
                            m7 = f0;
                        } else {
                            u64 v8 = self->mUnk30;
                            f32 v9 = At<f32>((void*)v8, 0x3C8);
                            u64 t4 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x68u);
                            u64 l2 = t4;
                            u64 l3 = (u64)((u64)self + 0x328);
                            for (;;) {
                                At<u32>((void*)l3, -0x18) = 0x0;
                                u64 t5 = (u64)(l2 - 0x68ull);
                                At<f32>((void*)l3, 0x0) = v9;
                                if (l2 != 0x68ull) {
                                    u64 nl2 = t5;
                                    u64 nl3 = (u64)((u64)l3 + 0x68);
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m7 = v9;
                        }
                        m14 = m7;
                        m15 = self;
                        goto tail1;
                    } else {
                        if (v0 != 0x41434D50u) {
                            goto tail0;
                        } else {
                            return Fn_ActivateObject3C29A0(self, a1, a2);
                        }
                    }
                } else {
                    return Fn_7100AB4220(self);
                }
            } else {
                if (v0 != 0x48C57DF0u) {
                    if (v0 != 0x41435456u) {
                        goto tail0;
                    } else {
                        return Fn_7100507A34(self);
                    }
                } else {
                    u64 v10 = At<u64>(a2, 0x48);
                    u64 v11 = (u64)(s32)self->mUnk2C8;
                    u32 v12 = (u32)At<u8>((void*)v10, 0x8);
                    u32 t6 = (u32)((v12 != 0x0u) ? 0x1u + 1 : 0x1u);
                    if (!((u32)v11 == 0)) {
                        u64 t7 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x68u);
                        u64 l4 = t7;
                        u64 l5 = (u64)((u64)self + 0x328);
                        for (;;) {
                            At<u32>((void*)l5, -0x18) = t6;
                            u64 t8 = (u64)(l4 - 0x68ull);
                            At<u32>((void*)l5, 0x0) = 0x0;
                            if (l4 != 0x68ull) {
                                u64 nl4 = t8;
                                u64 nl5 = (u64)((u64)l5 + 0x68);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m14 = f0;
                    m15 = self;
                    goto tail1;
                }
            }
        }
        tail1:;
        {
            return m14;
        }
    } else {
        u32 m31;
        if ((s32)v0 > (s32)0xF7129D4Fu) {
            if ((s32)v0 <= (s32)0x14FD3007u) {
                if (v0 != 0xF7129D50u) {
                    if (v0 != 0xAD9159Au) {
                        goto tail0;
                    } else {
                        return Fn_InitAB4644(self, a1);
                    }
                } else {
                    u64 v13 = At<u64>(a2, 0x48);
                    u32 v14 = self->mUnk664;
                    u32 t9 = (u32)(v14 & 0xFFFFFFF7u);
                    u32 v15 = (u32)At<u8>((void*)v13, 0x8);
                    u32 t10 = (u32)(t9 | (v15 << 3));
                    self->mUnk664 = t10;
                    u32 v16 = (u32)At<u8>((void*)v13, 0x8);
                    if (!(v16 == 0)) {
                        u32 t11 = (u32)(t10 | 0x2u);
                        m31 = t11;
                        goto tail3;
                    }
                    goto tail4;
                }
            } else {
                if (v0 != 0x14FD3008u) {
                    if (v0 != 0x16EFFC33u) {
                        if (v0 != 0x15885D05u) {
                            goto tail0;
                        } else {
                            u64 v17 = (u64)(s32)self->mUnk2C8;
                            if (!((u32)v17 == 0)) {
                                u64 t12 = (u64)((u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x68u);
                                u64 l6 = t12;
                                u64 l7 = (u64)((u64)self + 0x328);
                                for (;;) {
                                    At<u32>((void*)l7, -0x18) = 0x1;
                                    u64 t13 = (u64)(l6 - 0x68ull);
                                    At<u32>((void*)l7, 0x0) = 0x0;
                                    if (l6 != 0x68ull) {
                                        u64 nl6 = t13;
                                        u64 nl7 = (u64)((u64)l7 + 0x68);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            goto tail4;
                        }
                    } else {
                        u32 v18 = (u32)self->mUnk1C;
                        u32 t14 = (u32)(v18 & 0xF8u);
                        if (t14 != 0xD8u) {
                            goto tail4;
                        } else {
                            return Fn_ToggleAB415C_Set((u8*)self + 0x38, a1, 0x0);
                        }
                    }
                } else {
                    u64 v19 = At<u64>(a2, 0x48);
                    return Fn_7100AB41D0(self, a1, v19);
                }
            }
            tail4:;
            {
                return f0;
            }
        } else {
            if ((s32)v0 > (s32)0xBF7B6A92u) {
                if (v0 != 0xBF7B6A93u) {
                    goto tail0;
                } else {
                    u64 v20 = At<u64>(a2, 0x48);
                    u32 v21 = self->mUnk664;
                    u32 t15 = (u32)(v21 & 0xFFFFFF7Fu);
                    u32 v22 = (u32)At<u8>((void*)v20, 0x8);
                    u32 t16 = (u32)(t15 | (v22 << 7));
                    m31 = t16;
                    goto tail3;
                }
            } else {
                if (v0 != 0xAEE25089u) {
                    u32 m28;
                    u32 m27;
                    if (v0 == 0x8F0AC52Cu) {
                        u32 v23 = self->mUnk664;
                        u32 t17 = (u32)(v23 & 0xFFFFFBFFu);
                        m28 = t17;
                        m27 = 0x0;
                        goto tail6;
                    } else {
                        if (v0 != 0xA30D1F3Au) {
                            goto tail0;
                        } else {
                            u32 v24 = self->mUnk664;
                            u32 t18 = (u32)(v24 | 0x400u);
                            m28 = t18;
                            m27 = 0x1;
                            goto tail6;
                        }
                    }
                    tail6:;
                    {
                        self->mUnk664 = m28;
                        return Fn_7100AB4260(self, a1, (u64)m27);
                    }
                } else {
                    u64 v25 = At<u64>(a2, 0x48);
                    return Fn_InitAB43C4(self, a1, a2, v25);
                }
            }
        }
        tail3:;
        {
            self->mUnk664 = m31;
            return f0;
        }
    }
    tail0:;
    {
        return Fn_710042FD18();
    }
}
