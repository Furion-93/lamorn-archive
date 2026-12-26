// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182A100[] __asm__("g_710182A100") __attribute__((aligned(8)));
extern u8 G_710182A104[] __asm__("g_710182A104");
extern u8 G_710182A150[] __asm__("g_710182A150");
extern u8 G_710182A180[] __asm__("g_710182A180");
extern u8 G_710182A1B0[] __asm__("g_710182A1B0");
u32 StartDetection(void*) __asm__("_ZN2nn3nfp14StartDetectionERKNS0_12DeviceHandleE");
void StopDetection(void*) __asm__("_ZN2nn3nfp13StopDetectionERKNS0_12DeviceHandleE");
void Finalize() __asm__("_ZN2nn3nfp8FinalizeEv");
void DestroySystemEvent(void*) __asm__("_ZN2nn2os18DestroySystemEventEPNS0_15SystemEventTypeE");

struct ObjD34660;

u32 InitD34660(ObjD34660* self);

// 0x7100D34660
u32 InitD34660(ObjD34660* self) {
    u32 r0 = StartDetection(G_710182A104);
    if (r0 != 0) {
        At<u32>(G_710182A100, 0xE0) = 4;
        At<u32>(G_710182A100, 0xE4) = r0;
        u32 t0 = At<u32>(G_710182A100, 0) - 1;
        if (!(t0 > 4)) {
            switch (t0) {
            case 4:
                {
                    StopDetection(G_710182A104);
                    DestroySystemEvent(G_710182A1B0);
                    DestroySystemEvent(G_710182A180);
                    DestroySystemEvent(G_710182A150);
                    Finalize();
                }
                break;
            case 2:
                {
                    DestroySystemEvent(G_710182A1B0);
                    DestroySystemEvent(G_710182A180);
                    DestroySystemEvent(G_710182A150);
                    Finalize();
                }
                break;
            case 1:
                {
                    DestroySystemEvent(G_710182A180);
                    DestroySystemEvent(G_710182A150);
                    Finalize();
                }
                break;
            case 0:
                {
                    DestroySystemEvent(G_710182A150);
                    Finalize();
                }
                break;
            case 3:
                break;
            }
        }
        At<u32>(G_710182A100, 0) = 0;
    }
    return r0 == 0;
}
