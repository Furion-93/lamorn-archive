// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
void Fn_710071F1BC(void*) __asm__("Fn_710071F1BC");
void Fn_710071F1F0(void*) __asm__("Fn_710071F1F0");
void Fn_710071F22C(void*) __asm__("Fn_710071F22C");
void ResetLists(void*) __asm__("Fn_710071F474");
void ConstructRecord5F88A0(void*) __asm__("_ZN12Record5F88A0C1Ev");
void RecordByteArrays4619F8_Reserve(void*, u64) __asm__("_ZN22RecordByteArrays4619F87ReserveEm");
void RecordIndexArrays_Reserve(void*, u64) __asm__("_ZN17RecordIndexArrays7ReserveEm");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj71F074 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x124];
    u64 mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u8 mUnk198;  // 0x198
    u8 mPad199[0x7];
    u64 mUnk1A0;  // 0x1A0
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x7];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x14];
    u16 mUnk1F4;  // 0x1F4
    u8 mPad1F6[0x2];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x4];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x70];
    u8 mUnk274;  // 0x274
    u8 mPad275[0x3];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u8 mUnk288;  // 0x288
    u8 mPad289[0x1CF];
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u64 mUnk478;  // 0x478
    u8 mPad480[0x28];
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u8 mPad4D0[0x28];
    u32 mUnk4F8;  // 0x4F8
    u8 mUnk4FC;  // 0x4FC
};

struct Arg1_71F074 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

struct Arg2_71F074 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u64 mUnk08;  // 0x08
};

void Fn_710071F074(Obj71F074* self, Arg1_71F074* a1, Arg2_71F074* a2) __asm__("Fn_710071F074");

// 0x710071F074
void Fn_710071F074(Obj71F074* self, Arg1_71F074* a1, Arg2_71F074* a2) {
    self->mUnk30 = 0;
    RawMemcpy(self, kIdentity, 0x30);
    self->mUnk38 = 0xFFFFFFFF;
    Fn_710071F22C((u8*)self + 0x40);
    self->mUnk168 = 0;
    self->mUnk160 = 0;
    self->mUnk190 = 0;
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
    self->mUnk198 = (u8)((u32)a1->mUnk00);
    self->mUnk1A0 = a1->mUnk08;
    a1->mUnk00 = 0;
    self->mUnk1A8 = (u8)((u32)a2->mUnk00);
    self->mUnk1B0 = a2->mUnk08;
    a2->mUnk00 = 0;
    self->mUnk1D0 = 0;
    self->mUnk1D8 = 0;
    self->mUnk1B8 = 0;
    self->mUnk1C0 = 0;
    self->mUnk1C8 = 0;
    ConstructRecord5F88A0((u8*)self + 0x1E0);
    self->mUnk1F4 = 0;
    self->mUnk1F8 = 0;
    self->mUnk200 = 0;
    self->mUnk274 = 0;
    self->mUnk278 = 0;
    self->mUnk280 = FloatPair(0.0f, 1.0f);
    self->mUnk288 = 0;
    RawMemset((u8*)self + 0x290, 0, 0x44);
    RawMemset((u8*)self + 0x2D8, 0, 0x60);
    ResetLists((u8*)self + 0x338);
    self->mUnk478 = 0;
    self->mUnk470 = 0;
    self->mUnk468 = 0;
    self->mUnk460 = 0;
    self->mUnk458 = 0;
    RecordByteArrays4619F8_Reserve((u8*)self + 0x458, 5);
    Fn_710071F1BC((u8*)self + 0x480);
    self->mUnk4C8 = 0;
    self->mUnk4C0 = 0;
    self->mUnk4B8 = 0;
    self->mUnk4B0 = 0;
    self->mUnk4A8 = 0;
    RecordIndexArrays_Reserve((u8*)self + 0x4A8, 5);
    Fn_710071F1F0((u8*)self + 0x4D0);
    self->mUnk4F8 = 0xFFFFFFFF;
    self->mUnk4FC = 1;
}
