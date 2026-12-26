// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710088E2E0(void*, void*, void*, void*, u64, void*, void*, void*, u64, u64) __asm__("Fn_710088E2E0");
void Free(u64) __asm__("_Z4FreePv");

struct ObjFBD5C4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_7100FBD5C4(ObjFBD5C4* self, u8* a1) __asm__("Fn_7100FBD5C4");

// 0x7100FBD5C4
void Fn_7100FBD5C4(ObjFBD5C4* self, u8* a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x40];
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, 0x357370EB, 0xCFE5C5DF, loc10 + 0x10);
    u64 v0 = self->mUnk30;
    u32 v1 = At<u8>(v0, 0x50);
    u32 m0 = v1 == 0 ? 0xFFFFFFFF : At<u32>(At<u64>(self->mUnk20, 0x90), 0xC);
    u64 v5 = At<u64>(v0, 0x8);
    u64 v6 = At<u64>(v0, 0x10);
    At<u64>(loc10, 0) = v5;
    At<u64>(loc10, 0x8) = v6;
    if ((v5 | v6) == 0) {
        u64 v7 = At<u64>(v0, 0x1C);  // cold
        u64 v8 = At<u64>(v0, 0x24);  // cold
        At<u64>(loc10, 0) = v7;  // cold
        At<u64>(loc10, 0x8) = v8;  // cold
    }
    u64 v10 = At<u64>(self->mUnk20, 0x38);
    At<void*>(loc0, 0) = (loc10 + 0x10);
    At<u64>(loc0, 0x8) = (u64)m0;
    Fn_710088E2E0(a1, loc10, (u8*)self + 0xD4, (u8*)self + 0x80, v10, (u8*)v10 + 0x30, self, (u8*)self + 0xE8, (u64)At<void*>(loc0, 0), (u64)At<u64>(loc0, 0x8));
    Free(At<u64>(loc10, 0x18));
}
