// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_710139F804[] __asm__("g_710139F804");  // "AimY"
extern u8 Vtable_71013A5B57[] __asm__("g_71013A5B57");  // "arm_r_stabilizer_bind"
extern u8 Vtable_71013ABFC7[] __asm__("g_71013ABFC7");  // "R_gun_LCTR"
extern u8 Vtable_71013B8662[] __asm__("g_71013B8662");  // "R_elbow"
extern u8 Vtable_71013BB62C[] __asm__("g_71013BB62C");  // "AimX"
extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 Vtable_71017B25E0[] __asm__("g_71017B25E0");
extern u8 G_7101874E30[] __asm__("g_7101874E30");
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
void ConstructRecordE58EEC(void*, void*) __asm__("_ZN12RecordE58EECC2EPK12SourceE58EEC");

struct ObjE48968 {
    void* mVtable;  // 0x00
    u8 mPad08[0x2B];
    u8 mUnk33;  // 0x33
    u8 mPad34[0xC];
    u16 mUnk40;  // 0x40
    u8 mPad42[0x62];
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
};

void Fn_7100E48968(ObjE48968* self) __asm__("Fn_7100E48968");

// 0x7100E48968
void Fn_7100E48968(ObjE48968* self) {
    alignas(16) u8 frame[0x20];
    ConstructRecordE58EEC(self, G_7101874E30);
    At<u64>(self, 0x44) = 0;
    self->mVtable = Vtable_71017B25E0;
    At<void*>(frame, 0) = Vtable_71013ABFC7;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 0xA;
    KEEP_STORE_ORDER();
    At<u32>(frame, 0x18) = 0x63647096;
    self->mUnk40 = 1;
    At<u64>(self, 0x4C) = 0;
    At<u64>(self, 0x54) = 0;
    At<u64>(self, 0x5C) = 0xFFFFFFFF63647096;
    At<u64>(self, 0x64) = 0xFFFFFFFFFFFFFFFF;
    DestroyHashedCStr(frame);
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 7;
    At<void*>(frame, 0) = Vtable_71013B8662;
    At<u32>(frame, 0x18) = 0x4EB50B75;
    At<u64>(self, 0x6C) = 0xFFFFFFFF4EB50B75;
    At<u64>(self, 0x74) = 0xFFFFFFFFFFFFFFFF;
    DestroyHashedCStr(frame);
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 0x15;
    At<void*>(frame, 0) = Vtable_71013A5B57;
    At<u32>(frame, 0x18) = 0xD5DACC0E;
    At<u64>(self, 0x7C) = 0xFFFFFFFFD5DACC0E;
    At<u64>(self, 0x84) = 0xFFFFFFFFFFFFFFFF;
    DestroyHashedCStr(frame);
    At<void*>(frame, 0) = Vtable_71013BB62C;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 4;
    At<u32>(frame, 0x18) = 0x65640F4A;
    At<u64>(self, 0x8C) = 0x7FFFFFFF65640F4A;
    DestroyHashedCStr(frame);
    At<void*>(frame, 0) = Vtable_710139F804;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 4;
    At<u32>(frame, 0x18) = 0x666410DD;
    At<u64>(self, 0x94) = 0x7FFFFFFF666410DD;
    DestroyHashedCStr(frame);
    self->mUnk33 = 1;
    At<Copy4<12>>(self, 0x9C) = At<Copy4<12>>(kSegmentBase, 0);
    self->mUnkA8 = 0;
    self->mUnkB0 = FloatPair(0.0f, 4.0f);
}
