// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100268CC8(u64, u64, u64, u64, u64, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u32 GetWorldId(u64) __asm__("Fn_710057828C");

struct Obj779E0C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_7100779E0C(Obj779E0C* self, u64 a1) __asm__("Fn_7100779E0C");

// 0x7100779E0C
void Fn_7100779E0C(Obj779E0C* self, u64 a1) {
    alignas(16) u8 frame[0xC80];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u32 r0 = GetWorldId(v0);
    u64 r1 = ContextOf(v0);
    u64 v2 = At<u64>(v0, 0x38);
    u8* v3 = (u8*)self->mUnk30;
    u32 v4 = At<u32>(v0, 0x18);
    At<u8>(frame, 0xC3C) = 0;
    At<u8>(frame, 0xC28) = 0;
    At<u8>(frame, 0x68) = 0;
    At<void*>(frame, 0x10) = (frame + 0x70);
    At<void*>(frame, 0x18) = (frame + 0x38);
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0xFFFFFFFF;
    At<u8>(frame, 0x8) = 0;
    At<u64>(frame, 0) = (u64)v4;
    Fn_7100268CC8(a1, (u64)v1, (u64)r0, r1, v2, (u8*)v2 + 0x30, v3 + 0x48, frame + 0xC34, (u64)At<u64>(frame, 0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
    if (At<u8>(frame, 0x68) != 0) {
        DestroySoundSmallBuffer(frame + 0x38);
    }
    Fn_71002FFFD4(frame + 0x70);
}
