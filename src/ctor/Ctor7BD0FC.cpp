// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007BD344(void*, u64) __asm__("Fn_71007BD344");
u64 Fn_71007BD3B4(void*, u64, u64) __asm__("Fn_71007BD3B4");

struct Obj7BD0FC {
    u8 mPad0[0xA0];
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x10C];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
};

u64 Fn_71007BD0FC(Obj7BD0FC* self, u8* a1, f32 f0) __asm__("Fn_71007BD0FC");

// 0x71007BD0FC
u64 Fn_71007BD0FC(Obj7BD0FC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnkA0;
    u64 t0 = (u64)(s32)v0;
    u64 v1 = self->mUnk1C0;
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>(a1, 0x8);
    u64 v4 = At<u64>(a1, 0x10);
    u64 v5 = At<u64>(a1, 0x18);
    u64 t1 = (u64)(v1 + (t0 << 5));
    At<u64>(frame, 0x0) = v2;
    At<u64>(frame, 0x8) = v3;
    At<u64>(frame, 0x10) = v4;
    At<u64>(frame, 0x18) = v5;
    u32 m34;
    u64 m33;
    u64 m32;
    u64 m30;
    if (v5 != 0) {
        At<void*>(frame, 0x0) = (frame + 0x0);
        u32 m14;
        u64 m13;
        u64 m12;
        u64 m10;
        if (v0 == 0) {
            m14 = v0;
            m13 = v1;
            m12 = t1;
            m10 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(t0 << 5);
            u32 m9;
            u64 m8;
            u64 m6;
            u64 m4;
            u64 l0 = 0x0;
            for (;;) {
                u64 t3 = (u64)(v1 + l0);
                u64 v6 = At<u64>((void*)t3, 0x8);
                u64 v7 = At<u64>((void*)t3, 0x10);
                u32 t4 = (u32)((u32)v7 | (u32)v4);
                u64 t5 = (u64)((u64)t4 & 0x1ull);
                u64 t6 = (u64)(t5 | v3);
                u32 t7 = (u32)((((u8*)v7 != (u8*)v4) ? t6 != 0x0ull : 0) ? 1 : 0);
                if ((u8*)v6 != (u8*)v3) {
                    if (t2 != (u64)((u64)l0 + 0x20)) {
                        l0 = (u64)((u64)l0 + 0x20);
                        continue;
                    } else {
                        m9 = v0;
                        m8 = v1;
                        m6 = t1;
                        m4 = (u64)(u64)self;
                        break;
                    }
                } else {
                    if (((t7 >> 0) & 1) == 0) {
                        u64 v8 = At<u64>((void*)t3, 0x18);
                        if ((u8*)v8 == (u8*)v5) {
                            if ((u8*)t1 == (u8*)t3) {
                                m9 = v0;
                                m8 = v1;
                                m6 = t3;
                                m4 = (u64)(u64)self;
                                break;
                            } else {
                                u64 t8 = (u64)(t3 + 0x20ull);
                                if ((u8*)t1 != (u8*)t8) {
                                    u64 m3;
                                    u64 m1;
                                    f32 l1 = f0;
                                    u64 l2 = (u64)(u64)self;
                                    u64 l3 = t8;
                                    u64 l4 = t3;
                                    for (;;) {
                                        u64 r0 = Fn_71007BD344((frame + 0x0), l3);
                                        u64 m0;
                                        if ((((u32)r0 >> 0) & 1) != 0) {
                                            m0 = l4;
                                        } else {
                                            if (!((u8*)l4 == (u8*)l3)) {
                                                u64 v9 = At<u64>((void*)l3, 0x0);
                                                At<u64>((void*)l4, 0x0) = v9;
                                                u64 v10 = At<u64>((void*)l3, 0x8);
                                                u64 v11 = At<u64>((void*)l3, 0x10);
                                                At<u64>((void*)l4, 0x8) = v10;
                                                At<u64>((void*)l4, 0x10) = v11;
                                                u64 v12 = At<u64>((void*)l3, 0x18);
                                                At<u64>((void*)l4, 0x18) = v12;
                                                if (v12 != 0) {
                                                    At<u64>((void*)l4, 0x0) = l4;
                                                }
                                            }
                                            m0 = (u64)((u64)l4 + 0x20);
                                        }
                                        if ((u8*)t1 != (u8*)((u64)l3 + 0x20)) {
                                            u64 nl2 = r0;
                                            u64 nl3 = (u64)((u64)l3 + 0x20);
                                            u64 nl4 = m0;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m3 = m0;
                                            m1 = r0;
                                            break;
                                        }
                                    }
                                    u64 v13 = self->mUnk1C0;
                                    u32 v14 = self->mUnkA0;
                                    m9 = v14;
                                    m8 = v13;
                                    m6 = m3;
                                    m4 = m1;
                                    break;
                                } else {
                                    m9 = v0;
                                    m8 = v1;
                                    m6 = t3;
                                    m4 = (u64)(u64)self;
                                    break;
                                }
                            }
                        } else {
                            if (t2 != (u64)((u64)l0 + 0x20)) {
                                l0 = (u64)((u64)l0 + 0x20);
                                continue;
                            } else {
                                m9 = v0;
                                m8 = v1;
                                m6 = t1;
                                m4 = (u64)(u64)self;
                                break;
                            }
                        }
                    } else {
                        if (t2 != (u64)((u64)l0 + 0x20)) {
                            l0 = (u64)((u64)l0 + 0x20);
                            continue;
                        } else {
                            m9 = v0;
                            m8 = v1;
                            m6 = t1;
                            m4 = (u64)(u64)self;
                            break;
                        }
                    }
                }
            }
            m14 = m9;
            m13 = m8;
            m12 = m6;
            m10 = m4;
        }
        m34 = m14;
        m33 = m13;
        m32 = m12;
        m30 = m10;
    } else {
        u32 m29;
        u64 m28;
        u64 m27;
        u64 m25;
        if (v0 == 0) {
            m29 = v0;
            m28 = v1;
            m27 = t1;
            m25 = (u64)(u64)self;
        } else {
            u64 t9 = (u64)(t0 << 5);
            u32 m24;
            u64 m23;
            u64 m21;
            u64 m19;
            u64 l5 = 0x0;
            for (;;) {
                u64 t10 = (u64)(v1 + l5);
                u64 v15 = At<u64>((void*)t10, 0x8);
                u64 v16 = At<u64>((void*)t10, 0x10);
                u32 t11 = (u32)((u32)v16 | (u32)v4);
                u64 t12 = (u64)((u64)t11 & 0x1ull);
                u64 t13 = (u64)(t12 | v3);
                u32 t14 = (u32)((((u8*)v16 != (u8*)v4) ? t13 != 0x0ull : 0) ? 1 : 0);
                if ((u8*)v15 != (u8*)v3) {
                    if (t9 != (u64)((u64)l5 + 0x20)) {
                        l5 = (u64)((u64)l5 + 0x20);
                        continue;
                    } else {
                        m24 = v0;
                        m23 = v1;
                        m21 = t1;
                        m19 = (u64)(u64)self;
                        break;
                    }
                } else {
                    if (((t14 >> 0) & 1) == 0) {
                        u64 v17 = At<u64>((void*)t10, 0x18);
                        if (v17 != 0) {
                            if (t9 != (u64)((u64)l5 + 0x20)) {
                                l5 = (u64)((u64)l5 + 0x20);
                                continue;
                            } else {
                                m24 = v0;
                                m23 = v1;
                                m21 = t1;
                                m19 = (u64)(u64)self;
                                break;
                            }
                        } else {
                            u64 v18 = At<u64>((void*)t10, 0x0);
                            if ((u8*)v18 != (u8*)v2) {
                                if (t9 != (u64)((u64)l5 + 0x20)) {
                                    l5 = (u64)((u64)l5 + 0x20);
                                    continue;
                                } else {
                                    m24 = v0;
                                    m23 = v1;
                                    m21 = t1;
                                    m19 = (u64)(u64)self;
                                    break;
                                }
                            } else {
                                if ((u8*)t1 == (u8*)t10) {
                                    m24 = v0;
                                    m23 = v1;
                                    m21 = t10;
                                    m19 = (u64)(u64)self;
                                    break;
                                } else {
                                    u64 t15 = (u64)(t10 + 0x20ull);
                                    if ((u8*)t1 != (u8*)t15) {
                                        u64 m18;
                                        u64 m16;
                                        f32 l6 = f0;
                                        u64 l7 = (u64)(u64)self;
                                        u64 l8 = t15;
                                        u64 l9 = t10;
                                        for (;;) {
                                            u64 r1 = Fn_71007BD344((frame + 0x0), l8);
                                            u64 m15;
                                            if ((((u32)r1 >> 0) & 1) != 0) {
                                                m15 = l9;
                                            } else {
                                                if (!((u8*)l9 == (u8*)l8)) {
                                                    u64 v19 = At<u64>((void*)l8, 0x0);
                                                    At<u64>((void*)l9, 0x0) = v19;
                                                    u64 v20 = At<u64>((void*)l8, 0x8);
                                                    u64 v21 = At<u64>((void*)l8, 0x10);
                                                    At<u64>((void*)l9, 0x8) = v20;
                                                    At<u64>((void*)l9, 0x10) = v21;
                                                    u64 v22 = At<u64>((void*)l8, 0x18);
                                                    At<u64>((void*)l9, 0x18) = v22;
                                                    if (v22 != 0) {
                                                        At<u64>((void*)l9, 0x0) = l9;
                                                    }
                                                }
                                                m15 = (u64)((u64)l9 + 0x20);
                                            }
                                            if ((u8*)t1 != (u8*)((u64)l8 + 0x20)) {
                                                u64 nl7 = r1;
                                                u64 nl8 = (u64)((u64)l8 + 0x20);
                                                u64 nl9 = m15;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m18 = m15;
                                                m16 = r1;
                                                break;
                                            }
                                        }
                                        u64 v23 = self->mUnk1C0;
                                        u32 v24 = self->mUnkA0;
                                        m24 = v24;
                                        m23 = v23;
                                        m21 = m18;
                                        m19 = m16;
                                        break;
                                    } else {
                                        m24 = v0;
                                        m23 = v1;
                                        m21 = t10;
                                        m19 = (u64)(u64)self;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if (t9 != (u64)((u64)l5 + 0x20)) {
                            l5 = (u64)((u64)l5 + 0x20);
                            continue;
                        } else {
                            m24 = v0;
                            m23 = v1;
                            m21 = t1;
                            m19 = (u64)(u64)self;
                            break;
                        }
                    }
                }
            }
            m29 = m24;
            m28 = m23;
            m27 = m21;
            m25 = m19;
        }
        m34 = m29;
        m33 = m28;
        m32 = m27;
        m30 = m25;
    }
    u64 t16 = (u64)(s32)m34;
    u64 t17 = (u64)(m33 + (t16 << 5));
    u64 m51;
    if ((u8*)t17 == (u8*)m32) {
        m51 = m30;
    } else {
        u32 v25 = (u32)self->mUnkA4;
        u64 t18 = (u64)(m32 - m33);
        u64 t19 = (u64)((s64)t18 >> 5);
        self->mUnkA0 = (u32)t19;
        u64 m48;
        if (v25 != 0) {
            u64 v26 = self->mUnk1B8;
            u64 t20 = (u64)(v26 + (t19 << 5));
            u64 t21 = (u64)(v26 + (t16 << 5));
            u64 r2 = Fn_71007BD3B4((u8*)self + 0x1B0, t20, t21);
            u64 v27 = self->mUnk1B8;
            self->mUnk1C0 = v27;
            m48 = r2;
        } else {
            if (!((u8*)t16 == (u8*)t19)) {
                u32 v28 = self->mUnkA8;
                u64 m42;
                if ((u32)t16 != v28) {
                    u64 t22 = (u64)(t19 << 5);
                    u64 t23 = (u64)(t18 >> 5);
                    u64 t24 = (u64)(t16 << 5);
                    u32 m39;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = t23;
                    for (;;) {
                        u64 t25 = (u64)(l10 + t22);
                        u64 t26 = (u64)(l10 + t24);
                        At<u64>((void*)t25, 0xB0) = 0x0;
                        At<u64>((void*)t25, 0xC0) = 0x0;
                        At<u64>((void*)t25, 0xC8) = 0x0;
                        At<u64>((void*)t25, 0xB8) = 0x0;
                        u64 v29 = At<u64>((void*)t26, 0xB0);
                        u64 v30 = At<u64>((void*)t26, 0xB8);
                        At<u64>((void*)t25, 0xB0) = v29;
                        At<u64>((void*)t25, 0xB8) = v30;
                        u64 v31 = At<u64>((void*)t26, 0xC0);
                        u64 v32 = At<u64>((void*)t26, 0xC8);
                        At<u64>((void*)t25, 0xC0) = v31;
                        At<u64>((void*)t25, 0xC8) = v32;
                        if (v32 != 0) {
                            At<void*>((void*)t25, 0xB0) = (u8*)t25 + 0xB0;
                        }
                        u64 v33 = (u64)(s32)self->mUnkA8;
                        u32 t27 = (u32)((u32)l11 + 0x1u);
                        u64 t28 = (u64)((u64)((u64)l10 + 0x20) + t24);
                        u64 t29 = (u64)(t28 + 0xB0ull);
                        u64 t30 = (u64)((u64)((u64)self + 0xB0) + (v33 << 5));
                        if ((u8*)t30 == (u8*)t29) {
                            m39 = t27;
                            break;
                        } else {
                            u64 nl10 = (u64)((u64)l10 + 0x20);
                            u64 nl11 = (u64)t27;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                    m42 = (u64)m39;
                } else {
                    m42 = t19;
                }
                self->mUnkA8 = (u32)m42;
            }
            m48 = m30;
        }
        m51 = m48;
    }
    return m51;
}
