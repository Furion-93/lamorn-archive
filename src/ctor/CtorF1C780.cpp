// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BD7C40[] __asm__("g_7100BD7C40");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018B4E60[] __asm__("g_71018B4E60") __attribute__((aligned(8)));
extern u8 G_71018B4E64[] __asm__("g_71018B4E64") __attribute__((aligned(4)));
extern u8 G_71018B4E68[] __asm__("g_71018B4E68") __attribute__((aligned(8)));
extern u8 G_71018B4E6C[] __asm__("g_71018B4E6C") __attribute__((aligned(4)));
extern u8 G_71018B4E70[] __asm__("g_71018B4E70") __attribute__((aligned(8)));
extern u8 G_71018B4E74[] __asm__("g_71018B4E74") __attribute__((aligned(4)));
extern u8 G_71018B4E78[] __asm__("g_71018B4E78") __attribute__((aligned(8)));
extern u8 G_71018B4E7C[] __asm__("g_71018B4E7C") __attribute__((aligned(4)));
extern u8 G_71018B4E80[] __asm__("g_71018B4E80") __attribute__((aligned(8)));
extern u8 G_71018B4E84[] __asm__("g_71018B4E84") __attribute__((aligned(4)));
extern u8 G_71018B4E88[] __asm__("g_71018B4E88") __attribute__((aligned(8)));
extern u8 G_71018B4E8C[] __asm__("g_71018B4E8C") __attribute__((aligned(4)));
extern u8 G_71018B4E90[] __asm__("g_71018B4E90") __attribute__((aligned(8)));
extern u8 G_71018B4E94[] __asm__("g_71018B4E94") __attribute__((aligned(4)));
extern u8 G_71018B4E98[] __asm__("g_71018B4E98") __attribute__((aligned(8)));
extern u8 G_71018B4E9C[] __asm__("g_71018B4E9C") __attribute__((aligned(4)));
extern u8 G_71018B4EB0[] __asm__("g_71018B4EB0") __attribute__((aligned(8)));
extern u8 G_71018B4EC4[] __asm__("g_71018B4EC4") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71018B4ED8[] __asm__("g_71018B4ED8") __attribute__((aligned(8)));
extern u8 G_71018B4EE0[] __asm__("g_71018B4EE0") __attribute__((aligned(8)));
extern u8 G_71018B4EF4[] __asm__("g_71018B4EF4") __attribute__((aligned(4)));
extern u32 G_71018B4EFC __asm__("g_71018B4EFC");
extern u8 G_71018B6B20[] __asm__("g_71018B6B20") __attribute__((aligned(8)));
extern u8 G_71018B6B24[] __asm__("g_71018B6B24") __attribute__((aligned(4)));
extern u8 G_71018B6B28[] __asm__("g_71018B6B28") __attribute__((aligned(8)));
extern u8 G_71018B6B2C[] __asm__("g_71018B6B2C") __attribute__((aligned(4)));
extern u8 G_71018B6B30[] __asm__("g_71018B6B30") __attribute__((aligned(8)));
extern u8 G_71018B6B34[] __asm__("g_71018B6B34") __attribute__((aligned(4)));
extern u8 G_71018B6B38[] __asm__("g_71018B6B38") __attribute__((aligned(8)));
extern u8 G_71018B6B3C[] __asm__("g_71018B6B3C") __attribute__((aligned(4)));
extern u8 G_71018B6B40[] __asm__("g_71018B6B40") __attribute__((aligned(8)));
extern u8 G_71018B6B48[] __asm__("g_71018B6B48") __attribute__((aligned(8)));
extern u8 G_71018B6B68[] __asm__("g_71018B6B68") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjF1C780 {
    u8 mData[1];
};

void InitF1C780(ObjF1C780* self);

// 0x7100F1C780
void InitF1C780(ObjF1C780* self) {
    At<u32>(G_71018B4E60, 0) = 0x0;
    At<u32>(G_71018B4E64, 0) = 0x54484B41;
    At<u32>(G_71018B4E68, 0) = 0x434F4D50;
    At<u32>(G_71018B4E6C, 0) = 0x54454D50;
    At<u32>(G_71018B4E70, 0) = 0x0;
    At<u32>(G_71018B4E74, 0) = 0x41435456;
    At<u32>(G_71018B4E78, 0) = 0x49435456;
    At<u32>(G_71018B4E7C, 0) = 0x0;
    At<u32>(G_71018B4E80, 0) = 0x41435456;
    At<u32>(G_71018B4E84, 0) = 0x49435456;
    At<u32>(G_71018B4E88, 0) = 0x5844454C;
    At<u32>(G_71018B4E8C, 0) = 0x4C414354;
    At<u32>(G_71018B4E90, 0) = 0x54414354;
    At<u32>(G_71018B4E94, 0) = 0x41434D50;
    At<u32>(G_71018B4E98, 0) = 0x49434D50;
    At<u64>(G_71018B4E9C, 0x4) = 0x0;
    At<u32>(G_71018B4E9C, 0) = 0xF1735348;
    At<u64>(G_71018B4E9C, 0xC) = 0x0;
    At<u32>(G_71018B4EB0, 0) = 0x8E3F9FA5;
    At<u64>(G_71018B4EB0, 0x4) = 0x0;
    At<u64>(G_71018B4EB0, 0xC) = 0x0;
    At<u32>(G_71018B4EC4, 0) = 0x12D934F4;
    At<u64>(G_71018B4EC4, 0x4) = 0x0;
    At<u64>(G_71018B4EC4, 0xC) = 0x0;
    At<u32>(G_71018B4ED8, 0) = 0x3E32B8C2;
    At<u32>(G_71018B4ED8, 0x4) = 0x3DB2B8C2;
    At<u32>(G_71018B4EE0, 0) = 0x69D08E75;
    At<u64>(G_71018B4EE0, 0x4) = 0x0;
    At<u64>(G_71018B4EE0, 0xC) = 0x0;
    At<u64>(G_71018B4EF4, 0) = 0xFFFFFFFFFFFFFFFF;
    G_71018B4EFC = 0x0;
    At<u32>(G_71018B6B20, 0) = 0x3C44F1E1;
    At<u32>(G_71018B6B24, 0) = 0x84DCAC0D;
    At<u32>(G_71018B6B28, 0) = 0x4C4B877F;
    At<u32>(G_71018B6B2C, 0) = 0xFD1A2AEE;
    At<u32>(G_71018B6B30, 0) = 0xBB1B4151;
    At<u32>(G_71018B6B34, 0) = 0xAA9FDCEF;
    At<u32>(G_71018B6B38, 0) = 0x153ED507;
    At<u32>(G_71018B6B3C, 0) = 0xFFA6A29D;
    At<u32>(G_71018B6B40, 0) = 0x4FFA2815;
    At<u8>(G_71018B6B48, 0x18) = 0x0;
    Fn_7100015B50(G_7100BD7C40, G_71018B6B48, G_71017725E0);
    At<u32>(G_71018B6B68, 0) = 0xBF3504F3;
}
