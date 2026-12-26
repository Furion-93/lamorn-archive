// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71001C1310[] __asm__("g_71001C1310");
extern u8 G_7100D53EEC[] __asm__("g_7100D53EEC");
extern u8 G_7100D53F90[] __asm__("g_7100D53F90");
extern u8 G_7100D53FC4[] __asm__("g_7100D53FC4");
extern u8 G_7100D53FF8[] __asm__("g_7100D53FF8");
extern u8 G_7100D5402C[] __asm__("g_7100D5402C");
extern u8 G_7100D54060[] __asm__("g_7100D54060");
extern u8 G_7100D54070[] __asm__("g_7100D54070");
extern u8 G_7100D540AC[] __asm__("g_7100D540AC");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 gArenas[] __asm__("g_710182D6A0") __attribute__((aligned(8)));
extern u8 G_710182E4B0[] __asm__("g_710182E4B0") __attribute__((aligned(8)));
extern u8 gPoseSwitch[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182E4E4[] __asm__("g_710182E4E4") __attribute__((aligned(4)));
extern u8 gRegistry[] __asm__("g_710182E4F0");
extern u64 G_710182E4F8 __asm__("g_710182E4F8");
extern u8 G_710182E500[] __asm__("g_710182E500");
extern u64 G_710182E508 __asm__("g_710182E508");
extern u8 G_710182E510[] __asm__("g_710182E510");
extern u64 G_710182E518 __asm__("g_710182E518");
extern u8 G_710182E520[] __asm__("g_710182E520");
extern u64 G_710182E528 __asm__("g_710182E528");
extern u8 G_710182E530[] __asm__("g_710182E530") __attribute__((aligned(8)));
extern u8 G_710182E538[] __asm__("g_710182E538");
extern u64 G_710182E540 __asm__("g_710182E540");
extern u8 G_710182E548[] __asm__("g_710182E548");
u64 RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjD54C90;

u64 InitD54C90(ObjD54C90* self);

// 0x7100D54C90
u64 InitD54C90(ObjD54C90* self) {
    At<u8>(gArenas, 0xE08) = 0;
    RegisterExitHandler(G_7100D53EEC, gArenas, gDsoHandle);
    At<u64>(G_710182E4B0, 0) = 0;
    At<u64>(G_710182E4B0, 0x8) = 0;
    At<void*>(G_710182E4B0, 0x10) = G_71001C1310;
    At<u64>(gPoseSwitch, 0xC) = FloatPair(1.0f, 1.0f);
    At<u8>(gPoseSwitch, 0) = 1;
    At<u64>(gPoseSwitch, 0x4) = 0;
    At<u64>(gPoseSwitch, 0x14) = 0;
    At<u64>(G_710182E4E4, 0) = 0;
    u64 v0 = (u64)Got_7101822E08;
    At<u32>(G_710182E4E4, 0x8) = 0;
    At<u64>(gRegistry, 0) = 0;
    G_710182E4F8 = v0;
    ADD_REF_COUNT(v0);
    RegisterExitHandler(G_7100D53F90, gRegistry, gDsoHandle);
    At<u64>(G_710182E500, 0) = 0;
    G_710182E508 = v0;
    ADD_REF_COUNT(v0);
    RegisterExitHandler(G_7100D53FC4, G_710182E500, gDsoHandle);
    At<u64>(G_710182E510, 0) = 0;
    G_710182E518 = v0;
    ADD_REF_COUNT(v0);
    RegisterExitHandler(G_7100D53FF8, G_710182E510, gDsoHandle);
    At<u64>(G_710182E520, 0) = 0;
    G_710182E528 = v0;
    ADD_REF_COUNT(v0);
    RegisterExitHandler(G_7100D5402C, G_710182E520, gDsoHandle);
    At<u8>(G_710182E530, 0x1) = 0;
    RegisterExitHandler(G_7100D54060, G_710182E530, gDsoHandle);
    At<u64>(G_710182E538, 0) = 0;
    G_710182E540 = v0;
    ADD_REF_COUNT(v0);
    RegisterExitHandler(G_7100D54070, G_710182E538, gDsoHandle);
    At<u32>(G_710182E548, 0) = 0;
    return RegisterExitHandler(G_7100D540AC, G_710182E548, gDsoHandle);
}
