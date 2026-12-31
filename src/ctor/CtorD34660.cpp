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
    s32 error = StartDetection(G_710182A104);
    if (error != 0) {
        At<u32>(G_710182A100, 0xE0) = 4;
        At<u32>(G_710182A100, 0xE4) = error;
        switch (At<u32>(G_710182A100, 0)) {
        case 5:
            StopDetection(G_710182A104);
            [[fallthrough]];
        case 3:
            DestroySystemEvent(G_710182A1B0);
            [[fallthrough]];
        case 2:
            DestroySystemEvent(G_710182A180);
            [[fallthrough]];
        case 1:
            DestroySystemEvent(G_710182A150);
            Finalize();
            break;
        }
        At<u32>(G_710182A100, 0) = 0;
    }
    return error == 0;
}
