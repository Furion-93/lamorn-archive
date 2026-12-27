// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71013B8C2F[] __asm__("g_71013B8C2F");  // "CWindManager"
extern u8 Vtable_7101809EE0[] __asm__("g_7101809EE0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
u64 AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Init904290(u64, void*, u32, u32) __asm__("_Z10Init904290P9Obj904290mjj");

struct Obj903BD0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Init903BD0(Obj903BD0* self, u8* a1);

// 0x7100903BD0
void Init903BD0(Obj903BD0* self, u8* a1) {
    self->mUnk10 = 0;
    self->mUnk18 = 0xFF7FFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF00000002;
    self->mUnk28 = 0xFFFFFFFFFF7FFFFF;
    self->mUnk30 = 0xFF7FFFFF;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk48 = 0;
    if (At<u32>(a1, 0x8) == 1) {
        u64 t4 = (u64)(a1) + 0x6F0280ull;  // warm 300
        u64 r0 = Fn_7100361788(At<u64>(t4, 0));  // warm 300
        u64 r1 = Init904290(r0, G_71013B8C2F, 1, 0);  // warm 300
        u64 m6;  // warm 300
        if (r1 == 0) {  // warm 300
            ADD_REF_COUNT(v0);  // cold
            m6 = v0;  // cold
        } else {  // warm 300
            u64 r2 = AllocGameMemory(0x18, 1, 6, 0);
            At<u32>(r2, 0x8) = 1;
            At<void*>(r2, 0) = Vtable_7101809EE0;
            At<u64>(r2, 0x10) = r1;
            m6 = Opaque(r2);
        }
        u64 v3 = self->mUnk38;  // warm 300
        u64 m16;  // warm 300
        if (v3 == r1) {  // warm 300
            m16 = m6;
        } else {  // warm 300
            ReleaseRefAtWarm1((u8*)self + 0x40);
            self->mUnk38 = r1;
            self->mUnk40 = m6;
            ADD_REF_COUNT(v0);
            m16 = v0;
        }
        if ((s32)DROP_REF_COUNT(m16) > 0) {  // warm 300
            return;
        }  // warm 300
        u64 v9 = At<u64>(At<u64>(m16, 0), 0x8);
        ((u64 (*)(u64, u64))v9)(m16, v9);
        return;
    }
}
