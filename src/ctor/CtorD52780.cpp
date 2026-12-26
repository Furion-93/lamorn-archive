// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D51F3C[] __asm__("g_7100D51F3C");
extern u8 G_7100D51F4C[] __asm__("g_7100D51F4C");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_710182C9B8[] __asm__("g_710182C9B8");
extern u8 G_710182C9C8[] __asm__("g_710182C9C8");
extern u8 G_710182C9CA[] __asm__("g_710182C9CA");
u64 RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjD52780;

u64 InitD52780(ObjD52780* self);

// 0x7100D52780
u64 InitD52780(ObjD52780* self) {
    At<u32>(G_710182C9B8, 0) = 0x3E32B8C2;
    At<u32>(G_710182C9B8, 0x4) = 0x3DB2B8C2;
    At<u64>(G_710182C9B8, 0x8) = 0xFFFFFFFFFFFFFFFF;
    At<u8>(G_710182C9C8, 0x1) = 0;
    RegisterExitHandler(G_7100D51F3C, G_710182C9C8, gDsoHandle);
    At<u8>(G_710182C9CA, 0x1) = 0;
    return RegisterExitHandler(G_7100D51F4C, G_710182C9CA, gDsoHandle);
}
