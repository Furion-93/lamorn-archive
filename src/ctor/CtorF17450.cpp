// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710026D6C8[] __asm__("g_710026D6C8");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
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
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void ConstructHitHalf(void*, u64, void*, u64, void*, u64, u64, void*,
                      void*) __asm__("_ZN7HitHalfC2E12EntityHandleRK9HitDamagemRK15GameVariableRefS0_S0_RK13OptionalPlaceRK13OptionalValueINS_8PositionEE");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
Pair2 DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjF17450;

void InitF17450(ObjF17450* self);

// 0x7100F17450
void InitF17450(ObjF17450* self) {
    alignas(16) u8 frame[0xC30];
    At<u32>(G_71018B05E8, 0) = 0;
    At<u32>(G_71018B05EC, 0) = 0x54484B41;
    At<u32>(G_71018B05F0, 0) = 0x434F4D50;
    At<u32>(G_71018B05F4, 0) = 0x54454D50;
    At<u32>(G_71018B05F8, 0) = 0;
    At<u32>(G_71018B05FC, 0) = 0x41435456;
    At<u32>(G_71018B0600, 0) = 0x49435456;
    At<u32>(G_71018B0604, 0) = 0;
    At<u32>(G_71018B0608, 0) = 0x41435456;
    At<u32>(G_71018B060C, 0) = 0x49435456;
    At<u32>(G_71018B0610, 0) = 0x5844454C;
    At<u32>(G_71018B0614, 0) = 0x4C414354;
    At<u32>(G_71018B0618, 0) = 0x54414354;
    At<u32>(G_71018B061C, 0) = 0x41434D50;
    At<u32>(G_71018B0620, 0) = 0x49434D50;
    At<u64>(G_71018B0624, 0x4) = 0;
    At<u32>(G_71018B0624, 0) = 0xF1735348;
    At<u64>(G_71018B0624, 0xC) = 0;
    At<u32>(G_71018B0638, 0) = 0x8E3F9FA5;
    At<u64>(G_71018B0638, 0x4) = 0;
    At<u64>(G_71018B0638, 0xC) = 0;
    At<u32>(G_71018B064C, 0) = 0x12D934F4;
    At<u64>(G_71018B064C, 0x4) = 0;
    At<u64>(G_71018B064C, 0xC) = 0;
    _ZN10DamageInfoC2Ev(frame + 0x58);
    At<u8>(frame, 0x9A8) = 0;
    At<u64>(frame, 0x9CD) = 0;
    At<u32>(frame, 0x9D8) = 0;
    At<u64>(frame, 0xA60) = 0;
    At<u64>(frame, 0xA68) = 0;
    At<u64>(frame, 0x9B0) = 0;
    At<u64>(frame, 0x9B8) = 0;
    At<u64>(frame, 0x9C0) = 0;
    At<u64>(frame, 0x9C8) = 0;
    At<void*>(frame, 0xA70) = (frame + 0x9DC);
    At<u32>(frame, 0xA78) = 0;
    At<u8>(frame, 0xA7C) = 0;
    At<u32>(frame, 0xA80) = 0;
    At<u64>(frame, 0xB88) = 0;
    At<u64>(frame, 0xB90) = 0;
    At<void*>(frame, 0xB98) = (frame + 0xA84);
    At<u32>(frame, 0xBA0) = 0;
    RawMemset(frame + 0xBA8, 0, 0x61);
    At<u8>(frame, 0x54) = 0;
    At<u8>(frame, 0xC09) = 1;
    At<u8>(frame, 0x20) = 0;
    ConstructHitHalf(G_71018B0660, 0xFFFFFFFF, frame + 0x58, 1, kNoRef, 0xFFFFFFFF, 0xFFFFFFFF, frame + 0x24, frame + 0x14);
    u8* v0 = At<u8*>(frame, 0xB90);
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u8* v7 = At<u8*>(frame, 0xA68);
    if (v7 != 0) {
        HeapFree(v7);  // cold
    }
    if (At<u8>(frame, 0x9A8) != 0) {
        Pair2 p5 = DestroyObject301C94(frame + 0x500);  // cold
        u64 y5 = p5.y;  // cold
    }
    DestroyObject301C94(frame + 0x58);
    RegisterExitHandler(G_710026D6C8, G_71018B0660, gDsoHandle);
}
