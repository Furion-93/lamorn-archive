// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjF8A990 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x134];
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u8 mPad194[0x1];
    u8 mUnk195;  // 0x195
};

void InitF8A990(ObjF8A990* self);

// 0x7100F8A990
void InitF8A990(ObjF8A990* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk40 = 0;
    self->mUnk195 = 0;
    self->mUnk17C = 0;
    self->mUnk190 = v0;
    self->mUnk180 = v1;
    self->mUnk188 = v2;
}
