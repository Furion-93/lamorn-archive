// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71001DB810(void*, void*) __asm__("Fn_71001DB810");
u32 Fn_7100270460(void*, void*) __asm__("Fn_7100270460");

struct Obj1DB260 {
    u8 mPad0[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

u64 Init1DB260(Obj1DB260* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71001DB260
u64 Init1DB260(Obj1DB260* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    if ((u32)a2 > 0x6u) {
        return 0xFFFFFFFF;
    } else {
        switch ((u32)a2) {
        case 0:
            {
                u64 v0 = At<u64>(a1, 0x0);
                u64 v1 = At<u64>((void*)v0, 0x38);
                return ((u64 (*)(void*, void*, u32, u64, u64, u64, u64, u64))v1)(a1, self, 0x0, a3, v1, a5, a6, a7);
            }
        case 2:
            {
                u64 v2 = self->mUnk6F0268;
                u64 v3 = At<u64>((void*)v2, 0x20);
                u32 m0;
                if (v3 != 0) {
                    u32 v4 = At<u32>((void*)v3, 0x18);  // cold
                    m0 = v4;  // cold
                } else {
                    m0 = 0xFFFFFFFF;
                }
                return (u64)m0;
            }
        case 3:
            {
                u64 v5 = self->mUnk6F0298;
                u64 v6 = At<u64>((void*)v5, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x188);
                u64 m2;
                if (v7 != 0) {
                    m2 = (u64)((u64)v7 + 0x18);
                } else {
                    u64 v8 = At<u64>((void*)v6, 0x190);
                    u64 t0 = (u64)((v8 == 0x0ull) ? (u64)((u64)v6 + 0x8) : (u64)((u64)v8 + 0x18));
                    m2 = t0;
                }
                u32 v9 = At<u32>((void*)m2, 0x0);
                return (u64)v9;
            }
        case 1:
            {
                u64 v10 = At<u64>(a1, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x38);
                return ((u64 (*)(void*, void*, u32, u64, u64, u64, u64, u64))v11)(a1, self, 0x1, a3, v11, a5, a6, a7);
            }
        case 4:
        case 5:
            {
                u64 v12 = At<u64>(a1, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x40);
                u64 r2 = ((u64 (*)(void*))v13)(a1);
                u64 v14 = At<u64>((void*)r2, 0x38);
                At<void*>(frame, 0x18) = self;
                u32 r3 = Fn_7100270460(self, (u8*)v14 + 0x3C);
                void* m9;
                if ((u32)(r3 + 0x1u) == 0) {
                    m9 = G_71013CE3C0;  // cold
                } else {
                    u64 v15 = At<u64>(frame, 0x18);
                    u32 t1 = (u32)(r3 & 0x1FFFFu);
                    u64 t2 = (u64)&((Stride<16>*)(v15))[(u64)(u32)t1];
                    u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                    u64 v16 = At<u64>((void*)t3, 0x0);
                    void* m7;
                    if (v16 == 0) {
                        m7 = G_71013CE3C0;  // cold
                    } else {
                        u32 v17 = At<u32>((void*)v16, 0x18);
                        void* m5;
                        if (v17 != r3) {
                            m5 = G_71013CE3C0;  // cold
                        } else {
                            u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                            u32 t4 = (u32)(v18 & 0x6u);
                            void* m4;
                            if (t4 != 0x2u) {
                                m4 = G_71013CE3C0;  // cold
                            } else {
                                u64 v19 = At<u64>((void*)v16, 0x20);
                                m4 = (u8*)v19 + 0x18;
                            }
                            m5 = m4;
                        }
                        m7 = m5;
                    }
                    m9 = m7;
                }
                u32 v20 = At<u32>((void*)m9, 0x0);
                return (u64)v20;
            }
        case 6:
            {
                u64 v21 = At<u64>(a1, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x40);
                u64 r4 = ((u64 (*)(void*))v22)(a1);
                u64 v23 = At<u64>((void*)r4, 0x38);
                At<void*>(frame, 0x18) = self;
                u32 r5 = Fn_71001DB810(self, (u8*)v23 + 0x3C);
                void* m15;
                if ((u32)(r5 + 0x1u) == 0) {
                    m15 = G_71013CE3C0;  // cold
                } else {
                    u64 v24 = At<u64>(frame, 0x18);
                    u32 t5 = (u32)(r5 & 0x1FFFFu);
                    u64 t6 = (u64)(v24 + ((u64)(u32)t5 << 4));
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v25 = At<u64>((void*)t7, 0x0);
                    void* m13;
                    if (v25 == 0) {
                        m13 = G_71013CE3C0;  // cold
                    } else {
                        u32 v26 = At<u32>((void*)v25, 0x18);
                        void* m11;
                        if (v26 != r5) {
                            m11 = G_71013CE3C0;  // cold
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                            u32 t8 = (u32)(v27 & 0x6u);
                            void* m10;
                            if (t8 != 0x2u) {
                                m10 = G_71013CE3C0;  // cold
                            } else {
                                u64 v28 = At<u64>((void*)v25, 0x20);
                                m10 = (u8*)v28 + 0x18;
                            }
                            m11 = m10;
                        }
                        m13 = m11;
                    }
                    m15 = m13;
                }
                u32 v29 = At<u32>((void*)m15, 0x0);
                return (u64)v29;
            }
        }
    }
}
