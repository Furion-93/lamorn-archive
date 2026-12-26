// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71017DEEC8[] __asm__("g_71017DEEC8");
extern u8 gEventVtA_CF[] __asm__("g_71017DF7C8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern ENGINE_API u8 gEventVtB_CF[] __asm__("g_71017E14B8");
extern u8 gEventVtC_CF[] __asm__("g_71017E1550");
void DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
void PostHudMessage(void*, void*) __asm__("Fn_7100241AD0");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj47D3F4;

void Init47D3F4(Obj47D3F4* self);

// 0x710047D3F4
void Init47D3F4(Obj47D3F4* self) {
    alignas(16) u8 frame[0x110];
    u64 t0 = (u64)(frame) | 4;
    At<u8>(frame, 0x34) = 1;
    RawMemcpy(t0, kIdentity, 0x30);
    At<u16>(frame, 0xA8) = 0;
    At<u64>(frame, 0xA0) = 0;
    At<void*>(frame, 0x38) = gEventVtA_CF;
    At<void*>(frame, 0x40) = kEmptyText;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u64 v2 = At<u64>(kNoRef, 0);
    At<void*>(frame, 0xD0) = gEventVtC_CF;
    At<u64>(frame, 0x88) = v0;
    At<u64>(frame, 0x90) = v1;
    At<void*>(frame, 0xB0) = gEventVtB_CF;
    At<u64>(frame, 0xB8) = v2;
    u64 v3 = At<u64>(kNoRef, 0x8);
    u32 v4 = At<u32>(kNoRef, 0x10);
    u32 v5 = At<u32>(kNoRef, 0x10);
    At<u64>(frame, 0x48) = 0;
    At<u64>(frame, 0x50) = 0;
    At<u32>(frame, 0xD8) = 0;
    At<u64>(frame, 0xC0) = v3;
    At<u64>(frame, 0xF0) = v3;
    At<u32>(frame, 0xC8) = v5;
    At<u32>(frame, 0xF8) = v5;
    At<void*>(frame, 0x100) = gEventVtE_CF;
    At<u32>(frame, 0x108) = 0;
    At<u32>(frame, 0) = 1;
    At<u32>(frame, 0x98) = v4;
    At<u32>(frame, 0x9C) = 1;
    At<u64>(frame, 0x58) = 0;
    At<u64>(frame, 0x60) = 0;
    At<u64>(frame, 0x68) = 0;
    At<u64>(frame, 0x70) = 0;
    At<u64>(frame, 0x78) = 0;
    At<u64>(frame, 0x80) = 0;
    At<void*>(frame, 0xE0) = (G_71017DEEC8 + 0x10);
    At<u64>(frame, 0xE8) = v2;
    PostHudMessage(self, frame);
    At<u32>(frame, 0x9C) = 9;
    PostHudMessage(self, frame);
    DestroyEventCF(frame + 0x38);
}
