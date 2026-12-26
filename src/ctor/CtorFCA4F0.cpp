// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFCA4F0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

void InitFCA4F0(ObjFCA4F0* self, u64 a1);

// 0x7100FCA4F0
void InitFCA4F0(ObjFCA4F0* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnkD0;
    u64 m0;
    if (v0 == 0) {
        m0 = (u64)self;
    } else {
        u8* v1 = (u8*)self->mUnk20;
        At<u32>(loc8, 0) = self->mUnk18;
        f32 v3 = self->mUnkB8;
        u64 v4 = At<u64>(v1, 0x38);
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v4, 0x30);
        u64 r1 = Fn_71000C3ED4(v0, a1, self, loc8, v3);
        m0 = r1;
    }
    u64 v5 = self->mUnkD8;
    if (v5 != 0) {
        u8* v6 = (u8*)self->mUnk20;
        At<u32>(loc8, 0) = self->mUnk18;
        f32 v8 = self->mUnkBC;
        u64 v9 = At<u64>(v6, 0x38);
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v9, 0x30);
        u64 r3 = Fn_71000C3ED4(v5, a1, self, loc8, v8);
    }
    u64 v10 = self->mUnkE0;
    if (v10 != 0) {
        u8* v11 = (u8*)self->mUnk20;
        At<u32>(loc8, 0) = self->mUnk18;
        f32 v13 = self->mUnkC0;
        u64 v14 = At<u64>(v11, 0x38);
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v14, 0x30);
        u64 r5 = Fn_71000C3ED4(v10, a1, self, loc8, v13);
    }

}
