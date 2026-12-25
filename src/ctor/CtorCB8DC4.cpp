// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002451F8(void*, void*, u64, u64) __asm__("Fn_71002451F8");

struct ObjCB8DC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x148];
    u32 mUnk1B4;  // 0x1B4
};

u64 GetCB8DC4(ObjCB8DC4* self, u8* a1);

// 0x7100CB8DC4
u64 GetCB8DC4(ObjCB8DC4* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;  // cold
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;  // cold
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;  // cold
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;  // cold
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        if ((u32)r1 != 0xE7D5ED8Bu) {
                            return r1;  // cold
                        } else {
                            u64 v14 = At<u64>((void*)v7, 0x208);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            Fn_71002451F8((u8*)self + 0x68, a1, v0, v16);
                            u64 v17 = At<u64>(a1, 0x6F02B8);
                            u64 m19;
                            if (v17 == 0) {
                                Fn_710017316C(a1);  // cold
                                u64 v18 = At<u64>(a1, 0x6F02B8);  // cold
                                m19 = v18;  // cold
                            } else {
                                m19 = v17;
                            }
                            u32 v19 = self->mUnk68;
                            if (!((u32)(v19 + 0x1u) == 0)) {
                                u64 t12 = (u64)((u64)v19 & 0x7FFull);
                                u64 t13 = (u64)&((u64*)(m19))[t12];
                                u64 v20 = At<u64>((void*)t13, 0x10);
                                if (!(v20 == 0)) {
                                    u32 v21 = At<u32>((void*)v20, 0x0);
                                    if (!(v21 != v19)) {
                                        Fn_7100092874(v20, (u8*)self + 0xE0, 0x0);
                                    }
                                }
                            }
                            u64 r5 = Fn_71002451F8((u8*)self + 0x1B4, a1, v0, v16);
                            u64 v22 = At<u64>(a1, 0x6F02B8);
                            u64 m42;
                            u64 m44;
                            if (v22 == 0) {
                                u64 r6 = Fn_710017316C(a1);  // cold
                                u64 v23 = At<u64>(a1, 0x6F02B8);  // cold
                                m42 = r6;  // cold
                                m44 = v23;  // cold
                            } else {
                                m42 = r5;
                                m44 = v22;
                            }
                            u32 v24 = self->mUnk1B4;
                            if ((u32)(v24 + 0x1u) == 0) {
                                return m42;  // cold
                            } else {
                                u64 t14 = (u64)((u64)v24 & 0x7FFull);
                                u64 t15 = (u64)&((u64*)(m44))[t14];
                                u64 v25 = At<u64>((void*)t15, 0x10);
                                if (v25 == 0) {
                                    return v25;  // cold
                                } else {
                                    u32 v26 = At<u32>((void*)v25, 0x0);
                                    if (v26 != v24) {
                                        return v25;  // cold
                                    } else {
                                        return Fn_7100092874(v25, (u8*)self + 0x22C, 0x0);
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
