// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A2932[] __asm__("g_71013A2932");
extern u8 G_71013A9EE7[] __asm__("g_71013A9EE7");
extern u8 G_71013B0036[] __asm__("g_71013B0036");  // "N/A"
extern u8 G_71013BC674[] __asm__("g_71013BC674");
extern u8 G_71017865F8[] __asm__("g_71017865F8");
void Fn_NvnErrorLog(void*, ...) __asm__("_Z11NvnErrorLogPKcz");
void Fn_nn_vi() __asm__("_ZN2nn2vi10InitializeEv");
u64 Fn_nn_vi_1(void*) __asm__("_ZN2nn2vi18OpenDefaultDisplayEPPNS0_7DisplayE");
u64 Fn_nn_vi_3(void*, u64) __asm__("_ZN2nn2vi11CreateLayerEPPNS0_5LayerEPNS0_7DisplayE");
u64 Fn_nn_vi_4(void*, u64) __asm__("_ZN2nn2vi15GetNativeWindowEPPvPNS0_5LayerE");

struct ObjA1D780 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Fn_7100A1D780(ObjA1D780* self) __asm__("Fn_7100A1D780");

// 0x7100A1D780
u32 Fn_7100A1D780(ObjA1D780* self) {
    Fn_nn_vi();
    u64 r1 = Fn_nn_vi_1(self);
    u32 m7;
    if ((u32)r1 != 0) {
        u64 t0 = (u64)((r1 >> 9) & 0x1FFF);
        u64 t1 = (u64)(t0 - 0x1ull);
        u64 m0;
        if ((u32)t1 > 0x6u) {
            m0 = (u64)(u64)G_71013B0036;
        } else {
            u64 t2 = (u64)(G_71017865F8) + (t1 << 3);
            u64 v0 = At<u64>((void*)t2, 0x0);
            m0 = v0;
        }
        Fn_NvnErrorLog(G_71013A2932, m0);
        m7 = 0x0;
    } else {
        u64 v1 = self->mUnk00;
        u64 r3 = Fn_nn_vi_3((u8*)self + 0x8, v1);
        u32 m5;
        if ((u32)r3 != 0) {
            u64 t3 = (u64)((r3 >> 9) & 0x1FFF);
            u64 t4 = (u64)(t3 - 0x1ull);
            u64 m1;
            if ((u32)t4 > 0x6u) {
                m1 = (u64)(u64)G_71013B0036;
            } else {
                u64 t5 = (u64)(G_71017865F8) + (t4 << 3);
                u64 v2 = At<u64>((void*)t5, 0x0);
                m1 = v2;
            }
            Fn_NvnErrorLog(G_71013A9EE7, m1);
            m5 = 0x0;
        } else {
            u64 v3 = self->mUnk08;
            u64 r5 = Fn_nn_vi_4((u8*)self + 0x10, v3);
            u32 m3;
            if ((u32)r5 != 0) {
                u64 t6 = (u64)((r5 >> 9) & 0x1FFF);
                u64 t7 = (u64)(t6 - 0x1ull);
                u64 m2;
                if ((u32)t7 > 0x6u) {
                    m2 = (u64)(u64)G_71013B0036;
                } else {
                    u64 t8 = (u64)(G_71017865F8) + (t7 << 3);
                    u64 v4 = At<u64>((void*)t8, 0x0);
                    m2 = v4;
                }
                Fn_NvnErrorLog(G_71013BC674, m2);
                m3 = 0x0;
            } else {
                m3 = 0x1;
            }
            m5 = m3;
        }
        m7 = m5;
    }
    return m7;
}
