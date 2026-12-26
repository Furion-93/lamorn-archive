// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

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
Result Fn_7100242628(u64) __asm__("Fn_7100242628");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjF53B78 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 InitF53B78(ObjF53B78* self, u64 a1, u64 a2);

// 0x7100F53B78
u64 InitF53B78(ObjF53B78* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x130];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m4;
    if (t0 != 0xD8u) {
        m4 = (u64)self;
    } else {
        u64 t1 = (u64)(frame + 0x20) | 4;
        At<u8>(frame, 0x54) = 1;
        RawMemcpy(t1, kIdentity, 0x30);
        At<u64>(frame, 0xC2) = 0;
        At<u64>(frame, 0xBC) = 0;
        At<void*>(frame, 0x58) = gEventVtA_CF;
        At<void*>(frame, 0x60) = kEmptyText;
        u64 v1 = At<u64>(kNoRef, 0);
        u64 v2 = At<u64>(G_71013CB29C, 0);
        u64 v3 = At<u64>(kNoRef, 0);
        At<u64>(frame, 0x68) = 0;
        At<u64>(frame, 0x70) = 0;
        At<u32>(frame, 0xF8) = 0;
        At<u32>(frame, 0x128) = 0;
        At<u64>(frame, 0xA8) = v1;
        At<u64>(frame, 0xB0) = v2;
        u32 v4 = At<u32>(kNoRef, 0x10);
        At<void*>(frame, 0xF0) = gEventVtC_CF;
        At<u32>(frame, 0xB8) = v4;
        At<void*>(frame, 0xD0) = gEventVtB_CF;
        At<u64>(frame, 0x78) = 0;
        At<u64>(frame, 0x80) = 0;
        At<u64>(frame, 0x88) = 0;
        At<u64>(frame, 0x90) = 0;
        At<void*>(frame, 0x100) = gEventVtD_CF;
        At<u64>(frame, 0x108) = v3;
        u64 v5 = At<u64>(kNoRef, 0x8);
        At<u32>(frame, 0x118) = At<u32>(kNoRef, 0x10);
        At<u64>(frame, 0x110) = v5;
        At<void*>(frame, 0x120) = gEventVtE_CF;
        At<u32>(frame, 0x20) = 6;
        At<u64>(frame, 0x98) = 0;
        At<u64>(frame, 0xA0) = 0;
        new (frame) Result(Fn_7100242628(a2));
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = At<u64>(frame, 0x10);
        At<u64>(frame, 0xD8) = v7;
        At<u64>(frame, 0xE0) = v8;
        At<u32>(frame, 0xE8) = At<u32>(frame, 0x18);
        PostHudMessage(a1, frame + 0x20);
        u64 r3 = DestroyEventCF(frame + 0x58);
        m4 = r3;
    }
    return m4;
}
