// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013A2932[] __asm__("g_71013A2932");
extern u8 G_71013A9EE7[] __asm__("g_71013A9EE7");
extern u8 G_71013B0036[] __asm__("g_71013B0036");  // "N/A"
extern u8 G_71013BC674[] __asm__("g_71013BC674");
extern u8 G_71017865F8[] __asm__("g_71017865F8");
void NvnErrorLog(void*, ...) __asm__("_Z11NvnErrorLogPKcz");
void Initialize() __asm__("_ZN2nn2vi10InitializeEv");
u64 OpenDefaultDisplay(void*) __asm__("_ZN2nn2vi18OpenDefaultDisplayEPPNS0_7DisplayE");
u64 CreateLayer(void*, u64) __asm__("_ZN2nn2vi11CreateLayerEPPNS0_5LayerEPNS0_7DisplayE");
u64 GetNativeWindow(void*, u64) __asm__("_ZN2nn2vi15GetNativeWindowEPPvPNS0_5LayerE");

struct ObjA1D780 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Fn_7100A1D780(ObjA1D780* self) __asm__("Fn_7100A1D780");

// 0x7100A1D780
u32 Fn_7100A1D780(ObjA1D780* self) {
    Initialize();
    u64 r1 = OpenDefaultDisplay(self);
    u32 m7;
    if ((u32)r1 != 0) {
        u64 t1 = ((r1 >> 9) & 0x1FFF) - 1;
        u64 m0;
        if ((u32)t1 > 6) {
            m0 = (u64)G_71013B0036;
        } else {
            u64 t2 = (u64)(G_71017865F8) + (t1 << 3);
            m0 = At<u64>(t2, 0);
        }
        NvnErrorLog(G_71013A2932, m0);
        m7 = 0;
    } else {
        u64 r3 = CreateLayer((u8*)self + 0x8, self->mUnk00);
        u32 m5;
        if ((u32)r3 != 0) {
            u64 t4 = ((r3 >> 9) & 0x1FFF) - 1;
            u64 m1;
            if ((u32)t4 > 6) {
                m1 = (u64)G_71013B0036;
            } else {
                u64 t5 = (u64)(G_71017865F8) + (t4 << 3);
                m1 = At<u64>(t5, 0);
            }
            NvnErrorLog(G_71013A9EE7, m1);
            m5 = 0;
        } else {
            u64 r5 = GetNativeWindow((u8*)self + 0x10, self->mUnk08);
            u32 m3;
            if ((u32)r5 != 0) {
                u64 t7 = ((r5 >> 9) & 0x1FFF) - 1;
                u64 m2;
                if ((u32)t7 > 6) {
                    m2 = (u64)G_71013B0036;
                } else {
                    u64 t8 = (u64)(G_71017865F8) + (t7 << 3);
                    m2 = At<u64>(t8, 0);
                }
                NvnErrorLog(G_71013BC674, m2);
                m3 = 0;
            } else {
                m3 = 1;
            }
            m5 = m3;
        }
        m7 = m5;
    }
    return m7;
}
