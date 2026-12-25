// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u64 Fn_ActiveObject062A78_ResolveCurrent(u64, void*) __asm__("_ZNK18ActiveObject062A7814ResolveCurrentEP11ObjectTable");

struct Obj20C730 {
    u8 mData[1];
};

struct Ret20C730 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x80];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
};

Ret20C730 Init20C730(Obj20C730* self, u8* a1);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x710020C730
Ret20C730 Init20C730(Obj20C730* self, u8* a1) {
    Ret20C730 ret;
    if ((u32)((u32)(u64)(u64)self + 0x1u) == 0) {
        goto tail0;
    } else {
        u64 t0 = (u64)((u64)(u64)self & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (v0 == 0) {
            goto tail0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (v1 != (u32)(u64)(u64)self) {
                goto tail0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                if (t3 != 0x2u) {
                    goto tail0;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    u64 m48;
                    if (v3 == 0) {
                        goto tail0;
                    } else {
                        u32 v4 = (u32)At<u16>((void*)v3, 0x8C);
                        u64 m42;
                        if (((v4 >> 1) & 1) != 0) {
                            u64 v5 = At<u64>((void*)v3, 0xF0);
                            u64 v6 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                            u64 m2;
                            u64 m6;
                            if ((u32)v6 == 0) {
                                m2 = v5;
                                goto tail6;
                            }
                            {
                                u64 t4 = (u64)(v6 << 2);
                                u64 l0 = v5;
                                u64 l1 = t4;
                                for (;;) {
                                    u32 v7 = At<u32>((void*)l0, 0x0);
                                    if (v7 == 0x5E3F39EEu) {
                                        m2 = l0;
                                        goto tail6;
                                    } else {
                                        u64 t5 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t5;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m6 = (u64)(u64)G_71013CE3C0;
                                goto tail7;
                            }
                            tail6:;
                            {
                                u64 t6 = (u64)&((f32*)(v5))[v6];
                                u64 m3;
                                if (m2 == t6) {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v8 = At<u64>((void*)v3, 0xB0);
                                    u64 t7 = (u64)(m2 - v5);
                                    u64 t8 = (u64)(v8 + t7);
                                    m3 = t8;
                                }
                                m6 = m3;
                            }
                            tail7:;
                            u32 v9 = At<u32>((void*)m6, 0x0);
                            u64 m14;
                            if ((u32)(v9 + 0x1u) == 0) {
                                m14 = (u64)(u64)self;
                                goto tail8;
                            } else {
                                u64 t9 = (u64)((u64)v9 & 0x1FFFFull);
                                u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                                u64 v10 = At<u64>((void*)t11, 0x0);
                                if (v10 == 0) {
                                    m14 = v10;
                                    goto tail8;
                                } else {
                                    u32 v11 = At<u32>((void*)v10, 0x18);
                                    if (v11 != v9) {
                                        m14 = v10;
                                        goto tail8;
                                    } else {
                                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                        u32 t12 = (u32)(v12 & 0x6u);
                                        if (t12 != 0x2u) {
                                            m14 = v10;
                                            goto tail8;
                                        } else {
                                            u64 r0 = Fn_ActiveObject062A78_ResolveCurrent(v10, a1);
                                            if (r0 == 0) {
                                                m14 = r0;
                                                goto tail8;
                                            } else {
                                                ret.mUnk00 = 0x0;
                                                ret.mUnk04 = 0x0;
                                                ret.mUnk08 = 0x0;
                                                ret.mUnkA0 = (u8*)&ret + 0xC;
                                                ret.mUnk90 = 0x0;
                                                ret.mUnk98 = 0x0;
                                                Fn_710026E1E0(&ret, 0x1);
                                                Fn_710026DFF8(&ret, (u8*)r0 + 0x18);
                                                return ret;
                                            }
                                        }
                                    }
                                }
                            }
                            tail8:;
                            {
                                u64 v13 = At<u64>((void*)v3, 0xD0);
                                u64 v14 = (u64)(s32)At<u32>((void*)v3, 0xC8);
                                u64 m18;
                                u64 m22;
                                if ((u32)v14 == 0) {
                                    m18 = v13;
                                    goto tail13;
                                }
                                {
                                    u64 t13 = (u64)(v14 << 2);
                                    u64 l2 = v13;
                                    u64 l3 = t13;
                                    for (;;) {
                                        u32 v15 = At<u32>((void*)l2, 0x0);
                                        if (v15 == 0x5650B971u) {
                                            m18 = l2;
                                            goto tail13;
                                        } else {
                                            u64 t14 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                u64 nl3 = t14;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m22 = (u64)(u64)G_71013CE3C0;
                                    goto tail14;
                                }
                                tail13:;
                                {
                                    u64 t15 = (u64)&((f32*)(v13))[v14];
                                    u64 m19;
                                    if (m18 != t15) {
                                        u64 v16 = At<u64>((void*)v3, 0xB0);
                                        u64 t16 = (u64)(m18 - v13);
                                        u64 t17 = (u64)(v16 + t16);
                                        m19 = t17;
                                    } else {
                                        m19 = (u64)(u64)G_71013CE3C0;
                                    }
                                    m22 = m19;
                                }
                                tail14:;
                                u32 v17 = At<u32>((void*)m22, 0x0);
                                if ((u32)(v17 + 0x1u) == 0) {
                                    m42 = m14;
                                    goto tail5;
                                }
                                u64 t18 = (u64)((u64)v17 & 0x1FFFFull);
                                u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                                u64 v18 = At<u64>((void*)t20, 0x0);
                                if (v18 == 0) {
                                    m42 = v18;
                                    goto tail5;
                                }
                                u32 v19 = At<u32>((void*)v18, 0x18);
                                if (v19 != v17) {
                                    m42 = v18;
                                    goto tail5;
                                }
                                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                u32 t21 = (u32)(v20 & 0x6u);
                                if (t21 != 0x2u) {
                                    m42 = v18;
                                    goto tail5;
                                }
                                u64 v21 = At<u64>((void*)v18, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x78);
                                new ((void*)&ret) Result(((Result (*)(u64, void*))v22)(v18, a1)); u64 r3 = 0;   // builds into our own result (x8 = x19 = the incoming x8)
                                u32 v23 = ret.mUnk00;
                                if (!(v23 != 0)) {
                                    u64 v24 = ret.mUnk98;
                                    u64 m36;
                                    if (v24 == 0) {
                                        m36 = r3;
                                    } else {
                                        u64 v25 = At<u64>(G_710182C348, 0x10);
                                        u64 v26 = At<u64>(G_710182C348, 0);
                                        u64 t22 = (u64)(v24 - v26);
                                        u64 t23 = (u64)(t22 >> 17);
                                        u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                                        u64 t25 = (u64)((u8*)v25) + t24;
                                        u64 v27 = At<u64>((void*)t25, 0x0);
                                        u64 v28 = G_710182C368;
                                        u64 t26 = (u64)((v27 == 0x0ull) ? v28 : v27);
                                        u64 m30;
                                        if (t26 == 0) {
                                            m30 = t26;
                                        } else {
                                            u64 v29 = At<u64>((void*)t26, 0x0);
                                            u64 v30 = At<u64>((void*)v29, 0x30);
                                            u64 r4 = ((u64 (*)(u64, u64))v30)(t26, v24);
                                            m30 = r4;
                                        }
                                        m36 = m30;
                                    }
                                    m42 = m36;
                                    goto tail5;
                                }
                                m48 = r3;
                                goto tail4;
                            }
                        } else {
                            m42 = (u64)(u64)self;
                            goto tail5;
                        }
                        tail5:;
                        {
                            ret.mUnk00 = 0x0;
                            ret.mUnk04 = 0x0;
                            ret.mUnk08 = 0x0;
                            ret.mUnkA0 = (u8*)&ret + 0xC;
                            ret.mUnk90 = 0x0;
                            ret.mUnk98 = 0x0;
                            u32 v31 = At<u32>((void*)v3, 0x18);
                            ret.mUnk00 = 0x1;
                            ret.mUnk08 = 0x1;
                            ret.mUnk0C = v31;
                            m48 = m42;
                            goto tail4;
                        }
                    }
                    tail4:;
                    {
                        return ret;
                    }
                }
            }
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0x0;
        ret.mUnk04 = 0x0;
        ret.mUnk08 = 0x0;
        ret.mUnkA0 = (u8*)&ret + 0xC;
        ret.mUnk90 = 0x0;
        ret.mUnk98 = 0x0;
        return ret;
    }
}
