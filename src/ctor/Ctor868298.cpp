// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 Vtable_71017F14E8[] __asm__("g_71017F14E8");
extern u8 G_71017F15A0[] __asm__("g_71017F15A0");
u64 Fn_71008683AC(u64, void*) __asm__("Fn_71008683AC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC");

struct Obj868298;

struct Ret868298 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret868298 Init868298(Obj868298* self, u8* a1);

// 0x7100868298
Ret868298 Init868298(Obj868298* self, u8* a1) {
    Ret868298 ret;
    alignas(16) u8 frame[0x10];
    u64 made = AllocTagged(0x60, (u8*)kAllocTag, 0);
    u64 first = At<u64>(a1, 0);
    u64 second = At<u64>(a1, 8);
    At<u64>(frame, 0) = first;
    At<u64>(frame, 8) = second;
    __atomic_fetch_add((u32*)(second + 8), 1, __ATOMIC_ACQ_REL);
    Fn_71008683AC(made, frame);
    u8* same = (u8*)Vtable_71017F14E8;
    asm volatile("" : "+r"(same));
    At<u32>(made, 0x58) = 0;
    u8* same2 = (u8*)G_71013BFA88;
    asm volatile("" : "+r"(same2));
    At<u64>(made, 0) = (u64)same;
    u64 first2 = At<u64>(same2, 0);
    u8* same3 = (u8*)G_71017F15A0;
    asm volatile("" : "+r"(same3));
    At<u64>(made, 0x48) = 0;
    At<u64>(made, 0x50) = 0;
    At<u64>((u8*)&ret, 8) = made;
    asm volatile("" : : : "memory");
    At<u64>(made, 0x18) = (u64)same3;
    At<u64>(made, 0x20) = first2;
    At<u32>(made, 0x28) = At<u32>(same2, 8);
    At<u32>(made, 0x2C) = 0;
    u8* same4 = (u8*)G_71013BFAAC;
    asm volatile("" : "+r"(same4));
    u64 first3 = At<u64>(same4, 0);
    asm volatile("" : "+r"(first3));
    At<u32>(made, 0x38) = At<u32>(same4, 8);
    u8* same5 = (u8*)kSegmentBase;
    asm volatile("" : "+r"(same5));
    At<u64>(made, 0x30) = first3;
    u64 first4 = At<u64>(same5, 0);
    At<u32>(made, 0x44) = At<u32>(same5, 8);
    u32 constant = 1;
    asm volatile("" : "+r"(constant));
    At<u64>(made, 0x3C) = first4;
    At<u8>((u8*)&ret, 0) = (u8)constant;
    u64 inner = At<u64>(frame, 8) + 8;
    asm volatile("" : "+r"(inner));
    u32 made2 = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);
    if ((s32)made2 <= 0) {
        u64 second2 = At<u64>(frame, 8);  // warm 1
        u64 method = At<u64>(At<u64>(second2, 0), 8);  // warm 1
        ((void (*)(u64))method)(second2);  // warm 1
    }
    return ret;
}
