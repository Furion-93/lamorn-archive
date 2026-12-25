// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");

struct Obj105E58 {
    u8 mData[1];
};

Floats3f Fn_7100105E58(Obj105E58* self, u64 a1, u64 a2) __asm__("Fn_7100105E58");

// 0x7100105E58
Floats3f Fn_7100105E58(Obj105E58* self, u64 a1, u64 a2) {
    void* m14;
    void* m16;
    void* m15;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m14 = (G_71013BFA7C + 0x8);
        m16 = (G_71013BFA7C + 0x4);
        m15 = G_71013BFA7C;
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        void* m10;
        void* m13;
        void* m12;
        if (v0 == 0) {
            m10 = (G_71013BFA7C + 0x8);
            m13 = (G_71013BFA7C + 0x4);
            m12 = G_71013BFA7C;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            void* m6;
            void* m9;
            void* m8;
            if (v1 != (u32)a2) {
                m6 = (G_71013BFA7C + 0x8);
                m9 = (G_71013BFA7C + 0x4);
                m8 = G_71013BFA7C;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                void* m3;
                void* m5;
                void* m4;
                if (t3 != 0x2u) {
                    m3 = (G_71013BFA7C + 0x8);
                    m5 = (G_71013BFA7C + 0x4);
                    m4 = G_71013BFA7C;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    void* m0;
                    void* m2;
                    void* m1;
                    if (v3 == 0) {
                        m0 = (G_71013BFA7C + 0x8);  // cold
                        m2 = (G_71013BFA7C + 0x4);  // cold
                        m1 = G_71013BFA7C;  // cold
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0x38);
                        m0 = (u8*)v4 + 0x44;
                        m2 = (u8*)v4 + 0x40;
                        m1 = (u8*)v4 + 0x3C;
                    }
                    m3 = m0;
                    m5 = m2;
                    m4 = m1;
                }
                m6 = m3;
                m9 = m5;
                m8 = m4;
            }
            m10 = m6;
            m13 = m9;
            m12 = m8;
        }
        m14 = m10;
        m16 = m13;
        m15 = m12;
    }
    f32 v5 = At<f32>((void*)m14, 0x0);
    f32 v6 = At<f32>((void*)m16, 0x0);
    f32 v7 = At<f32>((void*)m15, 0x0);
    return {v7, v6, v5};
}
