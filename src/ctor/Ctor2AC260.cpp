// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj2AC260 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

u64 Fn_71002AC260(Obj2AC260* self, u8* a1, u8* a2) __asm__("Fn_71002AC260");

// 0x71002AC260
u64 Fn_71002AC260(Obj2AC260* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk20;
    void* m73;
    u64 m71;
    if (v0 == (u64)a2) {
        void* m25;  // cold
        u64 m23;  // cold
        if ((u64)a2 != 0) {  // cold
            m25 = a1;  // cold
            m23 = v0;  // cold
        } else {
            u32 v1 = (u32)At<u16>(a1, 0x14);  // cold
            u64 t0 = (u64)(a1) + (u64)v1;  // cold
            u64 v2 = At<u64>((void*)t0, 0x0);  // cold
            u64 m16;  // cold
            if ((v2 != 0x0ull) ? v2 == (u64)(u64)self : 1) {  // cold
                u64 v3 = self->mUnk10;  // cold
                u64 t1 = (u64)(a1) + (u64)v1;  // cold
                At<u64>((void*)t1, 0x0) = v3;  // cold
                m16 = v0;  // cold
            } else {
                u64 m10;  // cold
                u64 l0 = v2;  // cold
                for (;;) {  // cold
                    u64 v4 = At<u64>((void*)l0, 0x10);  // cold
                    if (v4 == 0) {  // cold
                        u64 v5 = self->mUnk10;  // cold
                        u64 t2 = (u64)(a1) + (u64)v1;  // cold
                        At<u64>((void*)t2, 0x0) = v5;  // cold
                        m10 = v0;  // cold
                        break;
                    } else {
                        if (v4 != (u64)(u64)self) {  // cold
                            l0 = v4;  // cold
                            continue;
                        } else {
                            u64 v6 = self->mUnk10;  // cold
                            if (v6 == (u64)(u64)self) {  // cold
                                m10 = v0;  // cold
                                break;
                            } else {
                                u32 v7 = self->mUnk08;  // cold
                                u32 t3 = (u32)(v7 - 0x1u);  // cold
                                self->mUnk08 = t3;  // cold
                                u64 m4;  // cold
                                if ((s32)v7 <= (s32)0x1u) {  // cold
                                    u64 v8 = self->mUnk00;  // cold
                                    u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                                    u64 r0 = ((u64 (*)(void*))v9)(self);  // cold
                                    m4 = r0;  // cold
                                } else {
                                    m4 = v0;  // cold
                                }
                                At<u64>((void*)l0, 0x10) = v6;  // cold
                                if (v6 == 0) {  // cold
                                    m10 = m4;  // cold
                                    break;
                                } else {
                                    u32 v10 = At<u32>((void*)v6, 0x8);  // cold
                                    u32 t4 = (u32)(v10 + 0x1u);  // cold
                                    At<u32>((void*)v6, 0x8) = t4;  // cold
                                    m10 = m4;  // cold
                                    break;
                                }
                            }
                        }
                    }
                }
                m16 = m10;  // cold
            }
            self->mUnk29 = 0x0;  // cold
            u32 v11 = (u32)At<u16>(a1, 0x16);  // cold
            u64 t5 = (u64)((u64)(u64)a1 + (u64)v11);  // cold
            u32 v12 = At<u32>((void*)t5, 0x4);  // cold
            u32 v13 = At<u32>((void*)t5, 0x8);  // cold
            u32 t6 = (u32)(v13 & 0x3Eu);  // cold
            u32 t7 = (u32)(v12 | t6);  // cold
            At<u32>((void*)t5, 0x4) = t7;  // cold
            m25 = a1;  // cold
            m23 = m16;  // cold
        }
        m73 = m25;  // cold
        m71 = m23;  // cold
    } else {
        u64 m37;
        if (v0 == 0) {
            m37 = v0;
        } else {
            u32 v14 = At<u32>((void*)v0, 0x8);
            u32 t8 = (u32)(v14 - 0x1u);
            At<u32>((void*)v0, 0x8) = t8;
            u64 m31;
            if ((s32)v14 <= (s32)0x1u) {
                u64 v15 = At<u64>((void*)v0, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                u64 r1 = ((u64 (*)(u64))v16)(v0);  // cold
                m31 = r1;  // cold
            } else {
                m31 = v0;
            }
            m37 = m31;
        }
        self->mUnk20 = (u64)(u64)a2;
        void* m64;
        u64 m62;
        if ((u64)a2 != 0) {
            u32 v17 = At<u32>(a2, 0x8);
            u32 t9 = (u32)(v17 + 0x1u);
            At<u32>(a2, 0x8) = t9;
            m64 = a1;
            m62 = m37;
        } else {
            u32 v18 = (u32)At<u16>(a1, 0x14);
            u64 t10 = (u64)(a1) + (u64)v18;
            u64 v19 = At<u64>((void*)t10, 0x0);
            u64 m55;
            if ((v19 != 0x0ull) ? v19 == (u64)(u64)self : 1) {
                u64 v20 = self->mUnk10;  // cold
                u64 t11 = (u64)(a1) + (u64)v18;  // cold
                At<u64>((void*)t11, 0x0) = v20;  // cold
                m55 = m37;  // cold
            } else {
                u64 m49;
                u64 l1 = v19;
                for (;;) {
                    u64 v21 = At<u64>((void*)l1, 0x10);
                    if (v21 == 0) {
                        u64 v22 = self->mUnk10;  // cold
                        u64 t12 = (u64)(a1) + (u64)v18;  // cold
                        At<u64>((void*)t12, 0x0) = v22;  // cold
                        m49 = m37;  // cold
                        break;
                    } else {
                        if (v21 != (u64)(u64)self) {
                            l1 = v21;
                            continue;
                        } else {
                            u64 v23 = self->mUnk10;
                            if (v23 == (u64)(u64)self) {
                                m49 = m37;
                                break;
                            } else {
                                u32 v24 = self->mUnk08;
                                u32 t13 = (u32)(v24 - 0x1u);
                                self->mUnk08 = t13;
                                u64 m43;
                                if ((s32)v24 <= (s32)0x1u) {
                                    u64 v25 = self->mUnk00;  // cold
                                    u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                                    u64 r2 = ((u64 (*)(void*))v26)(self);  // cold
                                    m43 = r2;  // cold
                                } else {
                                    m43 = m37;
                                }
                                At<u64>((void*)l1, 0x10) = v23;
                                if (v23 == 0) {
                                    m49 = m43;
                                    break;
                                } else {
                                    u32 v27 = At<u32>((void*)v23, 0x8);
                                    u32 t14 = (u32)(v27 + 0x1u);
                                    At<u32>((void*)v23, 0x8) = t14;
                                    m49 = m43;
                                    break;
                                }
                            }
                        }
                    }
                }
                m55 = m49;
            }
            self->mUnk29 = 0x0;
            u32 v28 = (u32)At<u16>(a1, 0x16);
            u64 t15 = (u64)((u64)(u64)a1 + (u64)v28);
            u32 v29 = At<u32>((void*)t15, 0x4);
            u32 v30 = At<u32>((void*)t15, 0x8);
            u32 t16 = (u32)(v30 & 0x3Eu);
            u32 t17 = (u32)(v29 | t16);
            At<u32>((void*)t15, 0x4) = t17;
            m64 = a1;
            m62 = m55;
        }
        m73 = m64;
        m71 = m62;
    }
    u32 v31 = (u32)At<u16>((void*)m73, 0x16);
    u8* t18 = (u8*)m73 + v31;
    u32 v32 = At<u32>((void*)t18, 0x4);
    u32 v33 = At<u32>((void*)t18, 0x8);
    u32 t19 = (u32)(v33 & 0x3Eu);
    u32 t20 = (u32)(v32 | t19);
    At<u32>((void*)t18, 0x4) = t20;
    return m71;
}
