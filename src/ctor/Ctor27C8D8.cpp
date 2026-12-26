// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
extern u8 G_71013D0A34[] __asm__("g_71013D0A34");
void Fn_710019E638(void*) __asm__("Fn_710019E638");
void Fn_710019E67C(void*, void*) __asm__("Fn_710019E67C");
void Release(u64) __asm__("Fn_71001F3B80");
void Fn_710067FBD4(void*) __asm__("Fn_710067FBD4");
void Fn_710067FCDC(void*, void*) __asm__("Fn_710067FCDC");
void MaybeOwnedPtr_MoveAssign(void*, void*) __asm__("_ZN13MaybeOwnedPtr10MoveAssignEOS_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj27C8D8 {
    u8 mPad00[0x910];
    u64 mUnk910;  // 0x910
    u8 mPad918[0x53C];
    u8 mUnkE54;  // 0xE54
};

void Fn_710027C8D8(Obj27C8D8* self) __asm__("Fn_710027C8D8");

// 0x710027C8D8
void Fn_710027C8D8(Obj27C8D8* self) {
    alignas(16) u8 frame[0x3C0];
    u64 v0 = self->mUnk910;
    if (v0 != 0) {
        self->mUnk910 = 0;
        Release(v0);
    }
    RawMemset(frame + 0x8, 0, 0x1B0);
    u64 v1 = At<u64>(G_71013D0A2C, 0);
    u64 v2 = At<u64>(G_71013D0A34, 0);
    At<u32>(frame, 0x20) = FloatBits(1.0f);
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x28) = FloatPair(0.0f, 65535.0f);
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    RawMemset(frame + 0x6C, 0, 0x100);
    At<u8>(frame, 0x1B0) = 0;
    At<u64>(frame, 0x16C) = FloatPair(1.0f, 1.0f);
    RawMemcpy((u8*)self + 0xC98, frame + 0x8, 0x16C);
    Fn_710019E67C((u8*)self + 0xE08, frame + 0x178);
    Fn_710019E638(frame + 0x8);
    At<u8>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 0;
    MaybeOwnedPtr_MoveAssign((u8*)self + 0x920, frame + 0x8);
    if (At<u8>(frame, 0x8) != 0) {
        u64 v4 = At<u64>(frame, 0x10);
        if (v4 != 0) {
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
        }
    }
    RawMemset(frame + 0x8, 0, 0x368);
    At<u32>(frame, 0x20) = FloatBits(1.0f);
    At<u64>(frame, 0x28) = FloatPair(0.0f, 65535.0f);
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    RawMemset(frame + 0x6C, 0, 0x100);
    At<u8>(frame, 0x1B0) = 0;
    At<u64>(frame, 0x16C) = FloatPair(1.0f, 1.0f);
    At<u64>(frame, 0x1B8) = 0;
    At<u64>(frame, 0x1C0) = 0;
    At<u64>(frame, 0x1C8) = 0;
    At<u32>(frame, 0x1D0) = FloatBits(1.0f);
    At<u64>(frame, 0x208) = v1;
    At<u64>(frame, 0x210) = v2;
    At<u64>(frame, 0x1D8) = FloatPair(0.0f, 65535.0f);
    At<u64>(frame, 0x1E0) = 0;
    At<u64>(frame, 0x1E8) = 0;
    At<u64>(frame, 0x1F0) = 0;
    At<u64>(frame, 0x1F8) = v1;
    At<u64>(frame, 0x200) = v2;
    RawMemset(frame + 0x21C, 0, 0x100);
    At<u8>(frame, 0x360) = 0;
    At<u64>(frame, 0x31C) = FloatPair(1.0f, 1.0f);
    Fn_710067FCDC((u8*)self + 0x930, frame + 0x8);
    Fn_710067FBD4(frame + 0x8);
    self->mUnkE54 = 1;
}
