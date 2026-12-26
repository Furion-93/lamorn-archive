// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101822AF0[] __asm__("g_7101822AF0");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
u64 InitEmptyParams(void*, u64, u64) __asm__("Fn_7100139D9C");
void Init830ED0(void*, u64, u64, u64, u64, u64, f32, f32) __asm__("_Z10Init830ED0fP9Obj830ED0mPhS1_S1_fS1_");

struct Obj830DF0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x4F8];
    u8 mUnk500;  // 0x500
    u8 mPad501[0x87];
    u8 mUnk588;  // 0x588
    u8 mPad589[0x87];
    u8 mUnk610;  // 0x610
    u8 mPad611[0x67];
    u8 mUnk678;  // 0x678
    u8 mPad679[0x47];
    u8 mUnk6C0;  // 0x6C0
    u8 mPad6C1[0x47];
    u8 mUnk708;  // 0x708
    u8 mPad709[0x47];
    u8 mUnk750;  // 0x750
    u8 mPad751[0x47];
    u8 mUnk798;  // 0x798
    u8 mPad799[0x47];
    u8 mUnk7E0;  // 0x7E0
    u8 mPad7E1[0x3F];
    u8 mUnk820;  // 0x820
    u8 mPad821[0x27];
    u8 mUnk848;  // 0x848
    u8 mPad849[0x47];
    u8 mUnk890;  // 0x890
};

u64 Init830DF0(f32 f0, Obj830DF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f1, f32 f2, f32 f3,
               u64 a7, u64 a8, u64 a9, u64 a10);

// 0x7100830DF0
u64 Init830DF0(f32 f0, Obj830DF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f1, f32 f2, f32 f3,
               u64 a7, u64 a8, u64 a9, u64 a10) {
    self->mVtable = Vtable_7101822AF0;
    Init830ED0((u8*)self + 0x8, a3, a1, a2, a7, a8, f0, f2);
    Init830ED0((u8*)self + 0x258, a6, a4, a5, a9, a10, f1, f3);
    self->mUnk500 = 0;
    self->mUnk588 = 0;
    self->mUnk610 = 0;
    self->mUnk678 = 0;
    self->mUnk6C0 = 0;
    self->mUnk708 = 0;
    self->mUnk750 = 0;
    self->mUnk798 = 0;
    self->mUnk7E0 = 0;
    self->mUnk848 = 1;
    self->mUnk820 = 0;
    self->mUnk890 = 0;
    return InitEmptyParams((u8*)self + 0x828, (u64)Got_71018231E8, 0x200000);
}
