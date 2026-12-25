// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710026D6C8[] __asm__("g_710026D6C8");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018B05E8[] __asm__("g_71018B05E8") __attribute__((aligned(8)));
extern u8 G_71018B05EC[] __asm__("g_71018B05EC") __attribute__((aligned(4)));
extern u8 G_71018B05F0[] __asm__("g_71018B05F0") __attribute__((aligned(8)));
extern u8 G_71018B05F4[] __asm__("g_71018B05F4") __attribute__((aligned(4)));
extern u8 G_71018B05F8[] __asm__("g_71018B05F8") __attribute__((aligned(8)));
extern u8 G_71018B05FC[] __asm__("g_71018B05FC") __attribute__((aligned(4)));
extern u8 G_71018B0600[] __asm__("g_71018B0600") __attribute__((aligned(8)));
extern u8 G_71018B0604[] __asm__("g_71018B0604") __attribute__((aligned(4)));
extern u8 G_71018B0608[] __asm__("g_71018B0608") __attribute__((aligned(8)));
extern u8 G_71018B060C[] __asm__("g_71018B060C") __attribute__((aligned(4)));
extern u8 G_71018B0610[] __asm__("g_71018B0610") __attribute__((aligned(8)));
extern u8 G_71018B0614[] __asm__("g_71018B0614") __attribute__((aligned(4)));
extern u8 G_71018B0618[] __asm__("g_71018B0618") __attribute__((aligned(8)));
extern u8 G_71018B061C[] __asm__("g_71018B061C") __attribute__((aligned(4)));
extern u8 G_71018B0620[] __asm__("g_71018B0620") __attribute__((aligned(8)));
extern u8 G_71018B0624[] __asm__("g_71018B0624") __attribute__((aligned(4)));
extern u8 G_71018B0638[] __asm__("g_71018B0638") __attribute__((aligned(8)));
extern u8 G_71018B064C[] __asm__("g_71018B064C") __attribute__((aligned(4)));
extern u8 G_71018B0660[] __asm__("g_71018B0660");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100302DB0(void*, u64, void*, u64, void*, u64, u64, void*, void*) __asm__("_ZN7HitHalfC2E12EntityHandleRK9HitDamagemRK15GameVariableRefS0_S0_RK13OptionalPlaceRK13OptionalValueINS_8PositionEE");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
Pair2 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjF17450 {
    u8 mData[1];
};

void InitF17450(ObjF17450* self);

// 0x7100F17450
void InitF17450(ObjF17450* self) {
    alignas(16) u8 frame[0xC30];
    At<u32>(G_71018B05E8, 0) = 0x0;
    At<u32>(G_71018B05EC, 0) = 0x54484B41;
    At<u32>(G_71018B05F0, 0) = 0x434F4D50;
    At<u32>(G_71018B05F4, 0) = 0x54454D50;
    At<u32>(G_71018B05F8, 0) = 0x0;
    At<u32>(G_71018B05FC, 0) = 0x41435456;
    At<u32>(G_71018B0600, 0) = 0x49435456;
    At<u32>(G_71018B0604, 0) = 0x0;
    At<u32>(G_71018B0608, 0) = 0x41435456;
    At<u32>(G_71018B060C, 0) = 0x49435456;
    At<u32>(G_71018B0610, 0) = 0x5844454C;
    At<u32>(G_71018B0614, 0) = 0x4C414354;
    At<u32>(G_71018B0618, 0) = 0x54414354;
    At<u32>(G_71018B061C, 0) = 0x41434D50;
    At<u32>(G_71018B0620, 0) = 0x49434D50;
    At<u64>(G_71018B0624, 0x4) = 0x0;
    At<u32>(G_71018B0624, 0) = 0xF1735348;
    At<u64>(G_71018B0624, 0xC) = 0x0;
    At<u32>(G_71018B0638, 0) = 0x8E3F9FA5;
    At<u64>(G_71018B0638, 0x4) = 0x0;
    At<u64>(G_71018B0638, 0xC) = 0x0;
    At<u32>(G_71018B064C, 0) = 0x12D934F4;
    At<u64>(G_71018B064C, 0x4) = 0x0;
    At<u64>(G_71018B064C, 0xC) = 0x0;
    _ZN10DamageInfoC2Ev((frame + 0x58));
    At<u8>(frame, 0x9A8) = 0x0;
    At<u64>(frame, 0x9CD) = 0x0;
    At<u32>(frame, 0x9D8) = 0x0;
    At<u64>(frame, 0xA60) = 0x0;
    At<u64>(frame, 0xA68) = 0x0;
    At<u64>(frame, 0x9B0) = 0x0;
    At<u64>(frame, 0x9B8) = 0x0;
    At<u64>(frame, 0x9C0) = 0x0;
    At<u64>(frame, 0x9C8) = 0x0;
    At<void*>(frame, 0xA70) = (frame + 0x9DC);
    At<u32>(frame, 0xA78) = 0x0;
    At<u8>(frame, 0xA7C) = 0x0;
    At<u32>(frame, 0xA80) = 0x0;
    At<u64>(frame, 0xB88) = 0x0;
    At<u64>(frame, 0xB90) = 0x0;
    At<void*>(frame, 0xB98) = (frame + 0xA84);
    At<u32>(frame, 0xBA0) = 0x0;
    Fn_memset((frame + 0xBA8), 0x0, 0x61);
    At<u8>(frame, 0x54) = 0x0;
    At<u8>(frame, 0xC09) = 0x1;
    At<u8>(frame, 0x20) = 0x0;
    Fn_7100302DB0(G_71018B0660, 0xFFFFFFFF, (frame + 0x58), 0x1, G_71013CB294, 0xFFFFFFFF, 0xFFFFFFFF, (frame + 0x24), (frame + 0x14));
    u64 v0 = At<u64>(frame, 0xB90);
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u64 v7 = At<u64>(frame, 0xA68);
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    u32 v14 = (u32)At<u8>(frame, 0x9A8);
    if (v14 != 0) {
        Pair2 p5 = Fn_b5_Object301C94((frame + 0x500));  // cold
        u64 y5 = p5.y;  // cold
    }
    Fn_b5_Object301C94((frame + 0x58));
    Fn_7100015B50(G_710026D6C8, G_71018B0660, G_71017725E0);
}
