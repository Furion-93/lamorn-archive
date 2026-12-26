// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern ENGINE_API u8 Got_7101823F10[];  // GOT entry 0x7101823F10
extern u8 G_7101A963A0[] __asm__("g_7101A963A0") __attribute__((aligned(8)));
extern u8 G_7101A963A4[] __asm__("g_7101A963A4") __attribute__((aligned(4)));
extern u8 G_7101A963A8[] __asm__("g_7101A963A8") __attribute__((aligned(8)));
extern u8 G_7101A963AC[] __asm__("g_7101A963AC") __attribute__((aligned(4)));
extern u8 G_7101A963B0[] __asm__("g_7101A963B0") __attribute__((aligned(8)));
extern u8 G_7101A963B4[] __asm__("g_7101A963B4") __attribute__((aligned(4)));
extern u8 G_7101A963B8[] __asm__("g_7101A963B8") __attribute__((aligned(8)));
extern u8 G_7101A963BC[] __asm__("g_7101A963BC") __attribute__((aligned(4)));
extern u8 G_7101A963C0[] __asm__("g_7101A963C0") __attribute__((aligned(8)));
extern u8 G_7101A963C4[] __asm__("g_7101A963C4") __attribute__((aligned(4)));
extern u8 G_7101A963C8[] __asm__("g_7101A963C8") __attribute__((aligned(8)));
extern u8 G_7101A963CC[] __asm__("g_7101A963CC") __attribute__((aligned(4)));
extern u8 G_7101A963D0[] __asm__("g_7101A963D0") __attribute__((aligned(8)));
extern u8 G_7101A963D4[] __asm__("g_7101A963D4") __attribute__((aligned(4)));
extern u8 G_7101A963D8[] __asm__("g_7101A963D8") __attribute__((aligned(8)));
extern u8 G_7101A963DC[] __asm__("g_7101A963DC") __attribute__((aligned(4)));
extern u8 G_7101A963F0[] __asm__("g_7101A963F0");
extern u8 G_7101A963F8[] __asm__("g_7101A963F8") __attribute__((aligned(8)));
extern u8 G_7101A9640C[] __asm__("g_7101A9640C") __attribute__((aligned(4)));
extern u8 G_7101A96420[] __asm__("g_7101A96420") __attribute__((aligned(8)));
extern u8 G_7101A96434[] __asm__("g_7101A96434") __attribute__((aligned(4)));
extern u8 G_7101A96438[] __asm__("g_7101A96438");
u64 RegisterExitHandler(u64, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100A926D8(void*) __asm__("Fn_7100A926D8");

struct Obj1311810;

u64 Init1311810(Obj1311810* self);

// 0x7101311810
u64 Init1311810(Obj1311810* self) {
    At<u32>(G_7101A963A0, 0) = 0;
    At<u32>(G_7101A963A4, 0) = 0x54484B41;
    At<u32>(G_7101A963A8, 0) = 0x434F4D50;
    At<u32>(G_7101A963AC, 0) = 0x54454D50;
    At<u32>(G_7101A963B0, 0) = 0;
    At<u32>(G_7101A963B4, 0) = 0x41435456;
    At<u32>(G_7101A963B8, 0) = 0x49435456;
    At<u32>(G_7101A963BC, 0) = 0;
    At<u32>(G_7101A963C0, 0) = 0x41435456;
    At<u32>(G_7101A963C4, 0) = 0x49435456;
    At<u32>(G_7101A963C8, 0) = 0x5844454C;
    At<u32>(G_7101A963CC, 0) = 0x4C414354;
    At<u32>(G_7101A963D0, 0) = 0x54414354;
    At<u32>(G_7101A963D4, 0) = 0x41434D50;
    At<u32>(G_7101A963D8, 0) = 0x49434D50;
    At<u64>(G_7101A963DC, 0x4) = 0;
    At<u32>(G_7101A963DC, 0) = 0x69D08E75;
    At<u64>(G_7101A963DC, 0xC) = 0;
    At<u64>(G_7101A963F0, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(G_7101A963F8, 0xC) = 0;
    At<u64>(G_7101A963F8, 0x4) = 0;
    At<u32>(G_7101A963F8, 0) = 0xF1735348;
    At<u64>(G_7101A9640C, 0xC) = 0;
    At<u32>(G_7101A9640C, 0) = 0x8E3F9FA5;
    At<u64>(G_7101A9640C, 0x4) = 0;
    At<u32>(G_7101A96420, 0) = 0x12D934F4;
    At<u64>(G_7101A96420, 0xC) = 0;
    At<u64>(G_7101A96420, 0x4) = 0;
    At<u32>(G_7101A96434, 0) = 0x22E47AC1;
    Fn_7100A926D8(G_7101A96438);
    return RegisterExitHandler((u64)Got_7101823F10, G_7101A96438, gDsoHandle);
}
