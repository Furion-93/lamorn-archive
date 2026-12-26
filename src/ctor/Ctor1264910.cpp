// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_710067E69C(void*) __asm__("Fn_710067E69C");
void Fn_710075ADA0(void*, u64) __asm__("Fn_710075ADA0");
void Fn_710075B0C4(void*, u64) __asm__("Fn_710075B0C4");
u64 Fn_710075B250(u64) __asm__("Fn_710075B250");
void Fn_71007650DC(u64, u64, u64) __asm__("Fn_71007650DC");

struct Obj1264910 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF4];
    u32 mUnk12C;  // 0x12C
    u8 mPad130[0x50];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u8 mPad194[0x10];
    u32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0xE8];
    u32 mUnk290;  // 0x290
    u8 mPad294[0x4CF];
    u8 mUnk763;  // 0x763
    u8 mUnk764;  // 0x764
    u8 mPad765[0x2];
    u8 mUnk767;  // 0x767
    u8 mUnk768;  // 0x768
    u8 mUnk769;  // 0x769
};

u32 Init1264910(Obj1264910* self, u64 a1);

// 0x7101264910
u32 Init1264910(Obj1264910* self, u64 a1) {
    u32 v0 = self->mUnk12C;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0;  // cold
    } else {
        u64 m1 = (u64)ent0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_710075B250(m6);
    if (r0 != 0) {
        Fn_71007650DC(r0, a1, (u64)self->mUnk18);
        At<u64>(self, 0x12C) = 0xFFFFFFFFFFFFFFFF;
    }
    Fn_710067E69C(self);
    u64 v5 = self->mUnk30;
    self->mUnk763 = 0;
    u32 v6 = At<u8>(v5, 0x6D8);
    self->mUnk764 = 0;
    self->mUnk768 = (u8)v6;
    u32 v7 = At<u8>(v5, 0x6D7);
    self->mUnk769 = 0;
    self->mUnk290 = 0;
    self->mUnk767 = (u8)v7;
    u64 v8 = At<u64>(kNoRef, 0);
    u64 v9 = At<u64>(kNoRef, 0x8);
    self->mUnk180 = v8;
    self->mUnk188 = v9;
    self->mUnk190 = At<u32>(kNoRef, 0x10);
    if (At<u8>(v5, 0x6DB) == 0) {
        u64 v12 = At<u64>(kNoRef, 0);  // warm 10
        u64 v13 = At<u64>(kNoRef, 0x8);  // warm 10
        At<u64>(self, 0x194) = v12;  // warm 10
        At<u64>(self, 0x19C) = v13;  // warm 10
        self->mUnk1A4 = At<u32>(kNoRef, 0x10);  // warm 10
    } else {
        At<Copy4<20>>(self, 0x194) = At<Copy4<20>>(v5, 0x98);
    }
    Fn_710075ADA0(self, a1);
    if (At<u32>(self->mUnk30, 0x6BC) == 0) {
        Fn_710075B0C4(self, a1);
    }
    return 0;
}
