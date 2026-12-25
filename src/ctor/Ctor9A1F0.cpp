// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710009A364(u64, void*, f32, f32, f32) __asm__("Fn_710009A364");

struct Obj9A1F0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void Get9A1F0(Obj9A1F0* self, u8* a1, f32 f0, f32 f1);

// 0x710009A1F0
void Get9A1F0(Obj9A1F0* self, u8* a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk48;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u32 v2 = (u32)At<u8>((void*)v1, 0x7AE);
    if (v2 == 0) {
        return;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>((void*)v3, 0xF0);
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m11;
        if ((u32)v5 == 0) {
            u64 t0 = (u64)(v4 + (v5 << 2));  // cold
            u64 m0;  // cold
            if (v4 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {  // cold
                u64 v6 = At<u64>((void*)v3, 0xB0);
                u64 t1 = (u64)(v4 - v4);
                u64 t2 = (u64)(v6 + t1);
                m0 = t2;
            }
            m11 = m0;  // cold
        } else {
            u64 t3 = (u64)(v5 << 2);
            u64 m4;
            u64 l0 = v4;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0xE7D5ED8Bu) {
                    u64 t4 = (u64)(v4 + (v5 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 2
                        break;
                    } else {
                        u64 v8 = At<u64>((void*)v3, 0xB0);
                        u64 t5 = (u64)(l0 - v4);
                        u64 t6 = (u64)(v8 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v9 = At<u32>((void*)m11, 0x0);
        void* m59;
        f32 m56;
        if ((u32)(v9 + 0x1u) == 0) {
            m59 = a1;
            m56 = f0;
        } else {
            u64 t8 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v10 = At<u64>((void*)t10, 0x0);
            void* m51;
            f32 m48;
            if (v10 == 0) {
                m51 = a1;
                m48 = f0;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x18);
                void* m43;
                f32 m40;
                if (v11 != v9) {
                    m43 = a1;
                    m40 = f0;
                } else {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t11 = (u32)(v12 & 0x6u);
                    void* m35;
                    f32 m32;
                    if (t11 != 0x2u) {
                        m35 = a1;
                        m32 = f0;
                    } else {
                        u64 v13 = At<u64>((void*)v10, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u32 r0 = ((u32 (*)(u64))v14)(v10);
                        void* m27;
                        f32 m24;
                        if ((u32)r0 != 0xE7D5ED8Bu) {
                            m27 = a1;
                            m24 = f0;
                        } else {
                            u64 v15 = At<u64>((void*)v10, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            u64 r1 = ((u64 (*)(u64))v16)(v10);
                            void* m19;
                            f32 m18;
                            if ((u32)r1 != 0xE7D5ED8Bu) {
                                m19 = a1;
                                m18 = f0;
                            } else {
                                u32 v17 = (u32)At<u8>((void*)v10, 0x495);
                                u64 v18 = At<u64>((void*)v10, 0x30);
                                u64 t12 = (u64)((v17 == 0x0u) ? (u64)((u64)v18 + 0x80) : (u64)((u64)v10 + 0x494));
                                u32 v19 = (u32)At<u8>((void*)t12, 0x0);
                                void* m16;
                                f32 m15;
                                if (v19 == 0) {
                                    u64 t13 = (u64)(a1) + 0x6F02E0ull;  // warm 3
                                    u64 v20 = At<u64>((void*)t13, 0x0);  // warm 3
                                    f32 v21 = At<f32>((void*)v20, 0x4);  // warm 3
                                    m16 = a1;  // warm 3
                                    m15 = v21;  // warm 3
                                } else {
                                    m16 = a1;
                                    m15 = f0;
                                }
                                m19 = m16;
                                m18 = m15;
                            }
                            m27 = m19;
                            m24 = m18;
                        }
                        m35 = m27;
                        m32 = m24;
                    }
                    m43 = m35;
                    m40 = m32;
                }
                m51 = m43;
                m48 = m40;
            }
            m59 = m51;
            m56 = m48;
        }
        u64 v22 = self->mUnk48;
        Fn_710009A364(v22, m59, m56, m56, f1);
        return;
    }
}
