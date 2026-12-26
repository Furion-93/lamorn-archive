// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ConstructDamageInfo(void*, u64) __asm__("_ZN10DamageInfoC2ERKS_");
u64 Fn_71005A1680(void*) __asm__("Fn_71005A1680");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct ObjF4205C {
    u8 mPad00[0x3C0];
    u8 mUnk3C0;  // 0x3C0
    u8 mPad3C1[0xE7];
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u64 mUnk4E0;  // 0x4E0
    u8 mPad4E8[0xA0];
    void* mUnk588;  // 0x588
    u8 mPad590[0x30];
    u64 mUnk5C0;  // 0x5C0
    u64 mUnk5C8;  // 0x5C8
    void* mUnk5D0;  // 0x5D0
    u8 mPad5D8[0x8];
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    f32 mUnk600;  // 0x600
    u32 mUnk604;  // 0x604
    u32 mUnk608;  // 0x608
    u32 mUnk60C;  // 0x60C
};

struct Arg2_F4205C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

struct Arg3_F4205C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100F4205C(f32 f0, ObjF4205C* self, u64 a1, Arg2_F4205C* a2, Arg3_F4205C* a3, u64 a4,
                  u64 a5) __asm__("Fn_7100F4205C");

// 0x7100F4205C
u64 Fn_7100F4205C(f32 f0, ObjF4205C* self, u64 a1, Arg2_F4205C* a2, Arg3_F4205C* a3, u64 a4, u64 a5) {
    u8* early1 = (u8*)self + 0x4F4;
    ConstructDamageInfo(self, a1);
    u64 v0 = a2->mUnk00;
    u64 v1 = a2->mUnk08;
    u32 v2 = a2->mUnk10;
    self->mUnk4C0 = 0xFFFFFFFF00000000;
    self->mUnk4A8 = v0;
    self->mUnk4B8 = v2;
    self->mUnk4B0 = v1;
    self->mUnk4C8 = 0;
    self->mUnk4D0 = 0;
    self->mUnk4E0 = 0x100000000;
    self->mUnk4D8 = 0;
    u64 r1 = RawMemset((u8*)self + 0x4E8, 0, 0xF8);
    self->mUnk588 = early1;
    self->mUnk5C0 = 0;
    self->mUnk5C8 = 0;
    self->mUnk5D0 = (u8*)self + 0x59C;
    self->mUnk5E0 = 0;
    self->mUnk5E8 = 0;
    self->mUnk5F0 = a3->mUnk00;
    u64 v4 = a3->mUnk08;
    self->mUnk5F8 = v4;
    ADD_REF_COUNT(v4);
    u32 v5 = self->mUnk3C0;
    self->mUnk600 = f0;
    self->mUnk604 = (u32)a4;
    self->mUnk608 = (u32)a5;
    self->mUnk60C = 0;
    if (v5 == 0) {
        return r1;  // cold
    }
    return Fn_71005A1680((u8*)self + 0x1C8);
}
