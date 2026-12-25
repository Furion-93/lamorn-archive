// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A100[] __asm__("g_710182A100") __attribute__((aligned(8)));
extern u8 G_710182A104[] __asm__("g_710182A104");
extern u8 G_710182A150[] __asm__("g_710182A150");
extern u8 G_710182A180[] __asm__("g_710182A180");
extern u8 G_710182A1B0[] __asm__("g_710182A1B0");
u32 Fn_nn_nfp(void*) __asm__("_ZN2nn3nfp14StartDetectionERKNS0_12DeviceHandleE");
void Fn_nn_nfp_1(void*) __asm__("_ZN2nn3nfp13StopDetectionERKNS0_12DeviceHandleE");
void Fn_nn_nfp_3() __asm__("_ZN2nn3nfp8FinalizeEv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os18DestroySystemEventEPNS0_15SystemEventTypeE");

struct ObjD34660 {
    u8 mData[1];
};

u32 InitD34660(ObjD34660* self);

// 0x7100D34660
u32 InitD34660(ObjD34660* self) {
    u32 r0 = Fn_nn_nfp(G_710182A104);
    if (!(r0 == 0)) {
        At<u32>(G_710182A100, 0xE0) = 0x4;
        At<u32>(G_710182A100, 0xE4) = r0;
        u32 v0 = At<u32>(G_710182A100, 0);
        u32 t0 = (u32)(v0 - 0x1u);
        if (!(t0 > 0x4u)) {
            switch (t0) {
            case 4:
                {
                    Fn_nn_nfp_1(G_710182A104);
                    Fn_nn_os(G_710182A1B0);
                    Fn_nn_os(G_710182A180);
                    Fn_nn_os(G_710182A150);
                    Fn_nn_nfp_3();
                }
                break;
            case 2:
                {
                    Fn_nn_os(G_710182A1B0);
                    Fn_nn_os(G_710182A180);
                    Fn_nn_os(G_710182A150);
                    Fn_nn_nfp_3();
                }
                break;
            case 1:
                {
                    Fn_nn_os(G_710182A180);
                    Fn_nn_os(G_710182A150);
                    Fn_nn_nfp_3();
                }
                break;
            case 0:
                {
                    Fn_nn_os(G_710182A150);
                    Fn_nn_nfp_3();
                }
                break;
            case 3:
                break;
            }
        }
        At<u32>(G_710182A100, 0) = 0x0;
    }
    u32 t1 = (u32)((r0 == 0x0u) ? 1 : 0);
    return t1;
}
