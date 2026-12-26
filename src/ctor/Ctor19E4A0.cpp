// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
void Fn_710019E60C(void*, void*) __asm__("Fn_710019E60C") NOCAPTURE;
void Fn_710019E638(void*) __asm__("Fn_710019E638") NOCAPTURE;
void Fn_710019E67C(void*, void*) __asm__("Fn_710019E67C") NOCAPTURE;
void Fn_71001C047C(void*) __asm__("Fn_71001C047C") NOCAPTURE;
void Release(u64) __asm__("Fn_71001F3B80");
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
u64 Fn_Init19E77C(u64, void*, void*, u64) __asm__("_Z10Init19E77CP9Obj19E77Cmmm") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
void Fn_memset(void*, int, u64) __asm__("memset") NOCAPTURE;

struct Obj19E4A0 {
    u8 mPad00[0x910];
    u64 mUnk910;  // 0x910
};

void Init19E4A0(Obj19E4A0* self, u8* a1);

// 0x710019E4A0
void Init19E4A0(Obj19E4A0* self, u8* a1) {
    alignas(16) u8 frame[0x1C0];
    u64 v0 = self->mUnk910;
    if (v0 != 0) {
        self->mUnk910 = 0;
        Release(v0);
    }
    Fn_memset(frame + 0x8, 0, 0x1B0);
    u64 v1 = At<u64>(G_71013D0A2C, 0);
    u64 v2 = At<u64>(G_71013D0A2C, 0x8);
    At<u32>(frame, 0x20) = FloatBits(1.0f);
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x28) = FloatPair(0.0f, 65535.0f);
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    Fn_memset(frame + 0x6C, 0, 0x100);
    At<u8>(frame, 0x1B0) = 0;
    At<u64>(frame, 0x16C) = FloatPair(1.0f, 1.0f);
    Fn_memcpy((u8*)self + 0xC98, frame + 0x8, 0x16C);
    Fn_710019E67C((u8*)self + 0xE08, frame + 0x178);
    Fn_710019E638(frame + 0x8);
    Fn_710019E60C(frame, kEmptyText);
    At<u8>(frame, 0x68) = 0;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0x20) = FloatBits(1.0f);
    At<u64>(frame, 0x28) = FloatPair(0.0f, 65535.0f);
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = v2;
    At<u64>(frame, 0x58) = v1;
    At<u64>(frame, 0x60) = v2;
    Fn_memset(frame + 0x6C, 0, 0x100);
    At<u64>(frame, 0x16C) = FloatPair(1.0f, 1.0f);
    u64 t0 = (u64)(a1) + 0x6F0280ull;
    u64 r8 = Fn_7100361788(At<u64>(t0, 0));
    u64 r9 = Fn_Init19E77C(r8, frame, frame + 0x8, 0);
    u64 v4 = self->mUnk910;
    if (v4 != r9) {
        self->mUnk910 = r9;
        if (v4 != 0) {
            Release(v4);
        }
    }
    Fn_71001C047C(frame);
}
