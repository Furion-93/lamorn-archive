// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
extern u8 gEventVtA_CF[] __asm__("g_71017DF7C8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern u8 gEventVtB_CF[] __asm__("g_71017E14B8");
extern u8 gEventVtC_CF[] __asm__("g_71017E1550");
u64 DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
void PostHudMessage(u64, void*) __asm__("Fn_7100241AD0");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjBF072C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 InitBF072C(ObjBF072C* self, u64 a1);

// 0x7100BF072C
u64 InitBF072C(ObjBF072C* self, u64 a1) {
    alignas(16) u8 frame[0x110];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m4;
    if (t0 != 0xD8u) {
        m4 = (u64)self;
    } else {
        u64 t1 = (u64)(frame) | 4;
        At<u8>(frame, 0x34) = 1;
        RawMemcpy(t1, kIdentity, 0x30);
        At<u64>(frame, 0xA2) = 0;
        At<u64>(frame, 0x9C) = 0;
        At<void*>(frame, 0x38) = gEventVtA_CF;
        At<void*>(frame, 0x40) = kEmptyText;
        u64 v1 = At<u64>(kNoRef, 0);
        u64 v2 = At<u64>(G_71013CB29C, 0);
        u64 v3 = At<u64>(kNoRef, 0);
        At<u64>(frame, 0x48) = 0;
        At<u64>(frame, 0x50) = 0;
        At<u64>(frame, 0x88) = v1;
        At<u64>(frame, 0x90) = v2;
        u32 v4 = At<u32>(kNoRef, 0x10);
        At<void*>(frame, 0xD0) = gEventVtC_CF;
        At<u32>(frame, 0xD8) = 0;
        At<u32>(frame, 0x108) = 0;
        At<u32>(frame, 0x98) = v4;
        At<u64>(frame, 0x58) = 0;
        At<u64>(frame, 0x60) = 0;
        At<void*>(frame, 0xB0) = gEventVtB_CF;
        At<u64>(frame, 0xB8) = v3;
        u64 v5 = At<u64>(kNoRef, 0x8);
        u32 v6 = At<u32>(kNoRef, 0x10);
        At<u32>(frame, 0xC8) = v6;
        At<u32>(frame, 0xF8) = v6;
        At<u64>(frame, 0xC0) = v5;
        At<u64>(frame, 0xF0) = v5;
        At<void*>(frame, 0x100) = gEventVtE_CF;
        At<u32>(frame, 0) = 0x10;
        At<u64>(frame, 0x68) = 0;
        At<u64>(frame, 0x70) = 0;
        At<u64>(frame, 0x78) = 0;
        At<u64>(frame, 0x80) = 0;
        At<void*>(frame, 0xE0) = gEventVtD_CF;
        At<u64>(frame, 0xE8) = v3;
        PostHudMessage(a1, frame);
        u64 r2 = DestroyEventCF(frame + 0x38);
        m4 = r2;
    }
    return m4;
}
