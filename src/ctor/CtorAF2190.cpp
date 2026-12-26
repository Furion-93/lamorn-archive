// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71009E6648[] __asm__("g_71009E6648");
extern u8 G_7100AB1A84[] __asm__("g_7100AB1A84");
extern u8 G_7100B00D6C[] __asm__("g_7100B00D6C");
extern u8 G_7100CDDBC4[] __asm__("g_7100CDDBC4");
extern u8 G_710126CBD4[] __asm__("g_710126CBD4");
Result Fn_7100AF22C0(void*, u64, void*) __asm__("Fn_7100AF22C0");

struct ObjAF2190 {
    u8 mPad00[0x60];
    u64 mUnk60;  // 0x60
};

void InitAF2190(ObjAF2190* self);

// 0x7100AF2190
void InitAF2190(ObjAF2190* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk60;
    At<u32>(frame, 0x18) = 4;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100CDDBC4;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    new (frame) Result(Fn_7100AF22C0((u8*)self + 0x38, v0, frame + 0x18));
    u64 v1 = self->mUnk60;
    At<u32>(frame, 0x18) = 8;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100B00D6C;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    new (frame) Result(Fn_7100AF22C0((u8*)self + 0x38, v1, frame + 0x18));
    u64 v2 = self->mUnk60;
    At<u32>(frame, 0x18) = 0xD;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710126CBD4;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    new (frame) Result(Fn_7100AF22C0((u8*)self + 0x38, v2, frame + 0x18));
    u64 v3 = self->mUnk60;
    At<u32>(frame, 0x18) = 0xF;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_71009E6648;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    new (frame) Result(Fn_7100AF22C0((u8*)self + 0x38, v3, frame + 0x18));
    u64 v4 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x15;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_7100AB1A84;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    new (frame) Result(Fn_7100AF22C0((u8*)self + 0x38, v4, frame + 0x18));
    u64 v5 = self->mUnk60;
    At<u32>(frame, 0x18) = 0x17;
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = (G_710126CBD4 + 0x1C);
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    new (frame) Result(Fn_7100AF22C0((u8*)self + 0x38, v5, frame + 0x18));
}
