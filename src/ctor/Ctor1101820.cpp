// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 kSegmentBase[] __asm__("g_71013BFD50");
extern u8 Vtable_71017F1768[] __asm__("g_71017F1768");
void Fn_71008683AC(void*, u64) __asm__("Fn_71008683AC");
void ConstructObj1101F38(void*, void*, void*, void*, void*, f32, f32,
                         f32) __asm__("_Z19ConstructObj1101F38P10Obj1101F38PK10Key1101F38PK12Vec3F1101F38S6_S6_fff");

struct Obj1101820 {
    void* mVtable;  // 0x00
};

void Fn_7101101820(Obj1101820* self, u64 a1) __asm__("Fn_7101101820");

// 0x7101101820
void Fn_7101101820(Obj1101820* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_71008683AC(self, a1);
    asm volatile("" : : : "memory");
    u8* copy = (u8*)G_71013BFA88;
    asm volatile("" : "+r"(copy));
    f32 made = 1.0f;
    asm volatile("" : "+w"(made));
    u8* copy2 = (u8*)Vtable_71017F1768;
    asm volatile("" : "+r"(copy2));
    asm volatile("" : : : "memory");
    f32 made2 = 0.0f;
    asm volatile("" : "+w"(made2));
    At<u64>(self, 0) = (u64)copy2;
    u8* inner = (u8*)self + 24;
    u64 first = At<u64>(copy, 0);
    f32 made3 = 0.0f;
    asm volatile("" : : : "memory");
    At<u64>(frame, 0) = first;
    At<u32>(frame, 8) = At<u32>(copy, 8);
    At<u32>(frame, 0xC) = 0;
    ConstructObj1101F38(inner, frame, (u8*)G_71013BFAAC, (u8*)kSegmentBase, (u8*)G_71013BFA7C, made2, made3, made);
}
