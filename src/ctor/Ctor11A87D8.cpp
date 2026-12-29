// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018031E8[] __asm__("g_71018031E8");
void Fn_71011A8854(void*) __asm__("Fn_71011A8854");
void Fn_71011AA750(void*, u64) __asm__("Fn_71011AA750");

struct Obj11A87D8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x188];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x7];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x28];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x1C];
    u32 mUnk1FC;  // 0x1FC
};

void Fn_71011A87D8(Obj11A87D8* self, u64 a1) __asm__("Fn_71011A87D8");

// 0x71011A87D8
void Fn_71011A87D8(Obj11A87D8* self, u64 a1) {
    Fn_71011AA750(self, a1);
    self->mVtable = Vtable_71018031E8;
    Fn_71011A8854((u8*)self + 0x18);
    u8* at190 = (u8*)self + 0x190;
    asm volatile("" : "+r"(at190));
    u64 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    self->mUnk190 = 0;
    u8* at1AC = (u8*)self + 0x1AC;
    asm volatile("" : "+r"(at1AC));
    At<u32>(at190, 0x2) = (u32)none;
    At<u32>(at1AC, 0x2) = (u32)none;
    self->mUnk1FC = 0;
    self->mUnk198 = 0;
    self->mUnk1A0 = 0;
    At<u64>(at190, 0x15) = 0;
    u8* at1C8 = (u8*)self + 0x1C8;
    asm volatile("" : "+r"(at1C8));
    At<u32>(at1C8, 0x2) = (u32)none;
    At<u64>(at1AC, 0x8) = 0;
    At<u64>(at1AC, 0x10) = 0;
    At<u64>(at1AC, 0x15) = 0;
    asm volatile("" : : : "memory");
    u8* at1E4 = (u8*)self + 0x1E4;
    asm volatile("" : "+r"(at1E4));
    At<u32>(at1E4, 0x2) = (u32)none;
    self->mUnk1D0 = 0;
    self->mUnk1D8 = 0;
    At<u64>(at1C8, 0x15) = 0;
    At<u64>(at1E4, 0x8) = 0;
    At<u64>(at1E4, 0x10) = 0;
}
