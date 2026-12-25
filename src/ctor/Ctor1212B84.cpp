// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003FE650(void*, u32, u32) __asm__("Fn_71003FE650");
u64 Fn_710043F3F0(void*) __asm__("Fn_710043F3F0");

struct Obj1212B84 {
    u8 mPad0[0x3D8];
    u8 mUnk3D8;  // 0x3D8
    u8 mUnk3D9;  // 0x3D9
};

u64 Init1212B84(Obj1212B84* self, u8* a1);

// 0x7101212B84
u64 Init1212B84(Obj1212B84* self, u8* a1) {
    u64 r0 = Fn_710043F3F0(a1);
    u32 v0 = (u32)self->mUnk3D9;
    u32 t0 = (u32)((u32)r0 & 0x1u);
    void* m6;
    u64 m4;
    if (v0 == t0) {
        m6 = a1;
        m4 = r0;
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)((u8*)v2) + 0x7F5D0ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x1A0);
        u64 m2;
        if (v4 == 0) {
            m2 = r0;
        } else {
            u32 v5 = (u32)At<u8>((void*)v4, 0x98);
            u64 m0;
            if (((v5 >> 6) & 1) != 0) {
                m0 = r0;
            } else {
                u32 v6 = (u32)self->mUnk3D8;
                u32 t2 = (u32)((v6 != 0x0u) ? 0x0u : t0);
                u64 r1 = Fn_71003FE650(a1, (u64)t0, (u64)t2);
                m0 = r1;
            }
            m2 = m0;
        }
        m6 = a1;
        m4 = m2;
    }
    self->mUnk3D9 = (u8)t0;
    u64 t3 = (u64)((u8*)m6) + 0x6F0268ull;
    u64 v7 = At<u64>((void*)t3, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x20);
    u64 m48;
    u64 m44;
    if (v8 == 0) {
        m48 = v8;
        m44 = m4;
    } else {
        u64 v9 = At<u64>((void*)v8, 0xF0);
        u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
        u64 m18;
        if ((u32)v10 == 0) {
            u64 t4 = (u64)(v9 + (v10 << 2));  // cold
            u64 m7;  // cold
            if (v9 == t4) {  // cold
                m7 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // cold
                u64 v11 = At<u64>((void*)v8, 0xB0);
                u64 t5 = (u64)(v9 - v9);
                u64 t6 = (u64)(v11 + t5);
                m7 = t6;
            }
            m18 = m7;  // cold
        } else {
            u64 t7 = (u64)(v10 << 2);
            u64 m11;
            u64 l0 = v9;
            u64 l1 = t7;
            for (;;) {
                u32 v12 = At<u32>((void*)l0, 0x0);
                if (v12 == 0x7BC4824Bu) {
                    u64 t8 = (u64)&((f32*)(v9))[v10];
                    if (l0 == t8) {
                        m11 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v13 = At<u64>((void*)v8, 0xB0);
                        u64 t9 = (u64)(l0 - v9);
                        u64 t10 = (u64)(v13 + t9);
                        m11 = t10;
                        break;
                    }
                } else {
                    u64 t11 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t11;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m11 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m18 = m11;
        }
        u32 v14 = At<u32>((void*)m18, 0x0);
        u32 m43;
        u64 m40;
        if ((u32)(v14 + 0x1u) == 0) {
            m43 = 0x0;
            m40 = m4;
        } else {
            u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t13 = (u64)((u64)(u64)m6 + (t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v15 = At<u64>((void*)t14, 0x0);
            u32 m39;
            u64 m37;
            if (v15 == 0) {
                m39 = 0x0;
                m37 = m4;
            } else {
                u32 v16 = At<u32>((void*)v15, 0x18);
                u32 m36;
                u64 m34;
                if (v16 != v14) {
                    m36 = 0x0;
                    m34 = m4;
                } else {
                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                    u32 t15 = (u32)(v17 & 0x6u);
                    u32 m33;
                    u64 m31;
                    if (t15 != 0x2u) {
                        m33 = 0x0;
                        m31 = m4;
                    } else {
                        u64 v18 = At<u64>((void*)v15, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x10);
                        u64 r2 = ((u64 (*)(u64))v19)(v15);
                        u32 m30;
                        u64 m28;
                        if ((u32)r2 != 0x7BC4824Bu) {
                            m30 = 0x0;
                            m28 = r2;
                        } else {
                            u64 v20 = At<u64>((void*)v15, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            u64 r3 = ((u64 (*)(u64))v21)(v15);
                            u32 m23;
                            if ((u32)r3 != 0x7BC4824Bu) {
                                m23 = 0x0;
                            } else {
                                u32 v22 = (u32)At<u8>((void*)v15, 0x664);
                                u32 m22;
                                if (v22 != 0) {
                                    m22 = 0x1;  // cold
                                } else {
                                    m22 = 0x0;
                                }
                                m23 = m22;
                            }
                            m30 = m23;
                            m28 = r3;
                        }
                        m33 = m30;
                        m31 = m28;
                    }
                    m36 = m33;
                    m34 = m31;
                }
                m39 = m36;
                m37 = m34;
            }
            m43 = m39;
            m40 = m37;
        }
        m48 = (u64)m43;
        m44 = m40;
    }
    self->mUnk3D8 = (u8)(u32)m48;
    return m44;
}
