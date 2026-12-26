// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D5131C[] __asm__("g_7100D5131C");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_710182C868[] __asm__("g_710182C868");
u64 RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void InitializeMutex(void*, u32, s32) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");

struct ObjD51380;

u64 InitD51380(ObjD51380* self);

// 0x7100D51380
u64 InitD51380(ObjD51380* self) {
    At<u64>(G_710182C868, 0x50) = 0;
    At<u64>(G_710182C868, 0) = 8;
    At<u64>(G_710182C868, 0x8) = 0x1000;
    At<u64>(G_710182C868, 0x30) = 3;
    At<u64>(G_710182C868, 0x38) = 0;
    At<u64>(G_710182C868, 0x10) = 0;
    At<u64>(G_710182C868, 0x18) = 0;
    At<u64>(G_710182C868, 0x20) = 0x3000;
    At<u64>(G_710182C868, 0x28) = 0x1000;
    At<u64>(G_710182C868, 0x40) = 0;
    At<u64>(G_710182C868, 0x48) = 0;
    InitializeMutex(G_710182C868 + 0x38, 1, 0);
    RegisterExitHandler(G_7100D5131C, G_710182C868, gDsoHandle);
    At<u64>(G_710182C868, 0x88) = 3;
    At<u64>(G_710182C868, 0xA8) = 0;
    At<u64>(G_710182C868, 0x90) = 0;
    At<u64>(G_710182C868, 0x58) = 8;
    At<u64>(G_710182C868, 0x60) = 0x176E8;
    At<u64>(G_710182C868, 0x68) = 0;
    At<u64>(G_710182C868, 0x70) = 0;
    At<u64>(G_710182C868, 0x78) = 0x464B8;
    At<u64>(G_710182C868, 0x80) = 0x176E8;
    At<u64>(G_710182C868, 0x98) = 0;
    At<u64>(G_710182C868, 0xA0) = 0;
    InitializeMutex(G_710182C868 + 0x90, 1, 0);
    RegisterExitHandler(G_7100D5131C, G_710182C868 + 0x58, gDsoHandle);
    At<u64>(G_710182C868, 0xE0) = 3;
    At<u64>(G_710182C868, 0x100) = 0;
    At<u64>(G_710182C868, 0xE8) = 0;
    At<u64>(G_710182C868, 0xB0) = 8;
    At<u64>(G_710182C868, 0xB8) = 0x80040;
    At<u64>(G_710182C868, 0xC0) = 0;
    At<u64>(G_710182C868, 0xC8) = 0;
    At<u64>(G_710182C868, 0xD0) = 0x1800C0;
    At<u64>(G_710182C868, 0xD8) = 0x80040;
    At<u64>(G_710182C868, 0xF0) = 0;
    At<u64>(G_710182C868, 0xF8) = 0;
    InitializeMutex(G_710182C868 + 0xE8, 1, 0);
    return RegisterExitHandler(G_7100D5131C, G_710182C868 + 0xB0, gDsoHandle);
}
