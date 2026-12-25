// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6A9B54 {
    u8 mPad0[0x90028];
    u64 mUnk90028;  // 0x90028
    u8 mPad90030[0x420018];
    u32 mUnk4B0048;  // 0x4B0048
};

struct Ret6A9B54 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret6A9B54 Fn_71006A9B54(Obj6A9B54* self, u8* a1) __asm__("Fn_71006A9B54");

// 0x71006A9B54
Ret6A9B54 Fn_71006A9B54(Obj6A9B54* self, u8* a1) {
    Ret6A9B54 ret;
    u32 v0 = At<u32>(a1, 0x10);
    u32 m34;
    u64 m39;
    u64 m35;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v1 = At<u64>(a1, 0x0);
        u64 m33;
        u64 m29;
        if (v1 == 0) {
            u64 v2 = At<u64>(a1, 0x8);
            u64 m16;
            u64 m12;
            if (v2 != 0) {
                u64 t0 = (u64)(s32)(u32)v1;
                u64 v3 = (u64)(s32)self->mUnk4B0048;
                u64 t1 = (u64)((u64)(u64)((u8*)v3 - 0x1) == 0 ? 0 : t0 / (u64)(u64)((u8*)v3 - 0x1));
                u64 t2 = (u64)(t0 - t1 * (u64)(u64)((u8*)v3 - 0x1));
                u64 t3 = (u64)((u64)(u64)self + (t2 << 3));
                u64 t4 = (u64)(t3 + (0x4B0ull << 12));
                u64 t5 = (u64)(t4 + 0x50ull);
                u64 v4 = At<u64>((void*)t5, 0x0);
                u64 v5 = At<u64>((void*)t5, 0x8);
                u64 m11;
                u64 m7;
                if ((u8*)v5 == (u8*)v4) {
                    u64 v6 = self->mUnk90028;
                    m11 = v6;
                    m7 = v6;
                } else {
                    u64 m6;
                    u64 m2;
                    u64 l0 = v4;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l0, 0x10);
                        if ((u8*)v1 == (u8*)v7) {
                            u64 v8 = At<u64>(a1, 0x8);
                            u64 v9 = At<u64>((void*)l0, 0x18);
                            if ((u8*)v8 != (u8*)v9) {
                                u64 v10 = At<u64>((void*)l0, 0x8);
                                if ((u8*)v10 != (u8*)v5) {
                                    l0 = v10;
                                    continue;
                                } else {
                                    u64 v11 = self->mUnk90028;
                                    m6 = v11;
                                    m2 = v11;
                                    break;
                                }
                            } else {
                                u64 v12 = self->mUnk90028;
                                if ((u8*)l0 == (u8*)v12) {
                                    m6 = l0;
                                    m2 = l0;
                                    break;
                                } else {
                                    u64 m0;
                                    u64 l1 = l0;
                                    for (;;) {
                                        u64 v13 = At<u64>((void*)l1, 0x10);
                                        if ((u8*)v13 != (u8*)v1) {
                                            m0 = l1;
                                            break;
                                        } else {
                                            u64 v14 = At<u64>((void*)l1, 0x18);
                                            if ((u8*)v14 != (u8*)v8) {
                                                m0 = l1;
                                                break;
                                            } else {
                                                u64 v15 = At<u64>((void*)l1, 0x8);
                                                if ((u8*)v15 != (u8*)v12) {
                                                    l1 = v15;
                                                    continue;
                                                } else {
                                                    m0 = v12;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m6 = l0;
                                    m2 = m0;
                                    break;
                                }
                            }
                        } else {
                            u64 v16 = At<u64>((void*)l0, 0x8);
                            if ((u8*)v16 != (u8*)v5) {
                                l0 = v16;
                                continue;
                            } else {
                                u64 v17 = self->mUnk90028;
                                m6 = v17;
                                m2 = v17;
                                break;
                            }
                        }
                    }
                    m11 = m6;
                    m7 = m2;
                }
                m16 = m11;
                m12 = m7;
            } else {
                u64 v18 = self->mUnk90028;
                m16 = v18;
                m12 = v18;
            }
            m33 = m16;
            m29 = m12;
        } else {
            u64 t6 = (u64)(s32)(u32)v1;
            u64 v19 = (u64)(s32)self->mUnk4B0048;
            u64 t7 = (u64)((u64)(u64)((u8*)v19 - 0x1) == 0 ? 0 : t6 / (u64)(u64)((u8*)v19 - 0x1));
            u64 t8 = (u64)(t6 - t7 * (u64)(u64)((u8*)v19 - 0x1));
            u64 t9 = (u64)((u64)(u64)self + (t8 << 3));
            u64 t10 = (u64)(t9 + (0x4B0ull << 12));
            u64 t11 = (u64)(t10 + 0x50ull);
            u64 v20 = At<u64>((void*)t11, 0x0);
            u64 v21 = At<u64>((void*)t11, 0x8);
            u64 m28;
            u64 m24;
            if ((u8*)v21 == (u8*)v20) {
                u64 v22 = self->mUnk90028;
                m28 = v22;
                m24 = v22;
            } else {
                u64 m23;
                u64 m19;
                u64 l2 = v20;
                for (;;) {
                    u64 v23 = At<u64>((void*)l2, 0x10);
                    if ((u8*)v1 == (u8*)v23) {
                        u64 v24 = At<u64>(a1, 0x8);
                        u64 v25 = At<u64>((void*)l2, 0x18);
                        if ((u8*)v24 != (u8*)v25) {
                            u64 v26 = At<u64>((void*)l2, 0x8);
                            if ((u8*)v26 != (u8*)v21) {
                                l2 = v26;
                                continue;
                            } else {
                                u64 v27 = self->mUnk90028;
                                m23 = v27;
                                m19 = v27;
                                break;
                            }
                        } else {
                            u64 v28 = self->mUnk90028;
                            if ((u8*)l2 == (u8*)v28) {
                                m23 = l2;
                                m19 = l2;
                                break;
                            } else {
                                u64 m17;
                                u64 l3 = l2;
                                for (;;) {
                                    u64 v29 = At<u64>((void*)l3, 0x10);
                                    if ((u8*)v29 != (u8*)v1) {
                                        m17 = l3;
                                        break;
                                    } else {
                                        u64 v30 = At<u64>((void*)l3, 0x18);
                                        if ((u8*)v30 != (u8*)v24) {
                                            m17 = l3;
                                            break;
                                        } else {
                                            u64 v31 = At<u64>((void*)l3, 0x8);
                                            if ((u8*)v31 != (u8*)v28) {
                                                l3 = v31;
                                                continue;
                                            } else {
                                                m17 = v28;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m23 = l2;
                                m19 = m17;
                                break;
                            }
                        }
                    } else {
                        u64 v32 = At<u64>((void*)l2, 0x8);
                        if ((u8*)v32 != (u8*)v21) {
                            l2 = v32;
                            continue;
                        } else {
                            u64 v33 = self->mUnk90028;
                            m23 = v33;
                            m19 = v33;
                            break;
                        }
                    }
                }
                m28 = m23;
                m24 = m19;
            }
            m33 = m28;
            m29 = m24;
        }
        m34 = 0xFFFFFFFF;
        m39 = m33;
        m35 = m29;
    } else {
        u64 v34 = self->mUnk90028;
        m34 = v0;
        m39 = v34;
        m35 = v34;
    }
    ret.mUnk00 = m34;
    ret.mUnk08 = m39;
    ret.mUnk10 = m35;
    return ret;
}
