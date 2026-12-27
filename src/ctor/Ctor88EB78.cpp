// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710088E2E0(void*, void*, void*, void*, u64, void*, void*, void*, u64, u64) __asm__("Fn_710088E2E0");
u64 Free(u64) __asm__("_Z4FreePv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj88EB78 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Arg2_88EB78 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x30];
    u8 mUnk3C;  // 0x3C
};

void Fn_710088EB78(Obj88EB78* self, u8* a1, Arg2_88EB78* a2) __asm__("Fn_710088EB78");

// 0x710088EB78
void Fn_710088EB78(Obj88EB78* self, u8* a1, Arg2_88EB78* a2) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x88];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u32 v1 = a2->mUnk08;
        u32 v2 = a2->mUnk3C;
        At<u32>(loc18, 0x20) = v1;
        At<u8>(loc18, 0x54) = (u8)v2;
        if (v2 != 0) {
            RawMemcpy(loc18 + 0x24, (u64)a2 + 0xC, 0x30);
        }
        if (!((u32)(v1 + 1) != 0)) {
            u32 v4 = self->mUnk18;
            u64 v5 = At<u64>(self->mUnk20, 0x38);
            RawMemcpy(loc18 + 0x24, v5, 0x30);
            At<u32>(loc18, 0x20) = v4;
            if (v2 == 0) {
                At<u8>(loc18, 0x54) = 1;
            }
        }
        At<u64>(loc18, 0x10) = 0;
        At<u64>(loc18, 0x18) = 0;
        FindLinksOfType(self, (u8*)a1 + 0x38, 0x357370EB, 0xCFE5C5DF, loc18 + 0x10);
        u64 v6 = self->mUnk30;
        u64 v7 = At<u64>(v6, 0x8);
        u64 v8 = At<u64>(v6, 0x10);
        At<u64>(loc18, 0) = v7;
        At<u64>(loc18, 0x8) = v8;
        if ((v7 | v8) == 0) {
            u64 v9 = At<u64>(v6, 0x1C);  // cold
            u64 v10 = At<u64>(v6, 0x24);  // cold
            At<u64>(loc18, 0) = v9;  // cold
            At<u64>(loc18, 0x8) = v10;  // cold
        }
        u32 v11 = At<u8>(v6, 0x50);
        u64 v12 = self->mUnk20;
        u32 m15;
        if (v11 == 0) {
            m15 = 0xFFFFFFFF;
        } else {
            u64 v13 = At<u64>(v12, 0x90);
            m15 = At<u32>(v13, 0xC);
        }
        u64 v15 = At<u64>(v12, 0x38);
        At<void*>(loc0, 0) = (loc18 + 0x10);
        At<u64>(loc0, 0x8) = (u64)m15;
        Fn_710088E2E0(a1, loc18, (u8*)v6 + 0x18, (u8*)self + 0x80, v15, (u8*)v15 + 0x30, self, loc18 + 0x20, (u64)At<void*>(loc0, 0), (u64)At<u64>(loc0, 0x8));
        Free(At<u64>(loc18, 0x18));
    }
}
