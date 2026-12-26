// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 2 to Fn_7100572CA0; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 FindLinkedEntity(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100572CA0(void*, void*, void*, void*, u64, void*, u64, void*, void*, u64) __asm__("Fn_7100572CA0");
u64 ReportLoaded(void*, u64, u64, u32) __asm__("Fn_71006878C0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj572B78 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u64 Init572B78(Obj572B78* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6);

// 0x7100572B78
u64 Init572B78(Obj572B78* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnk1C;
    At<u32>(frame, 0x88) = (u32)a4;
    At<u32>(frame, 0x8C) = (u32)a2;
    u64 m16;
    if ((v0 & 0xF8u) != 0xD8u) {
        m16 = (u64)self;
    } else {
        At<void*>(frame, 0x30) = G_7101809EB8;
        u64 r0 = FindLinkedEntity(self, (u8*)a1 + 0x38, 0x29A2873D, frame + 0x30);
        u32 v1 = self->mUnk18;
        u32 t1 = (u32)(((u32)((u32)r0 + 1) == 0) ? v1 : (u32)r0);
        At<u32>(frame, 0x84) = t1;
        u32 v2 = At<u8>(a6, 0x30);
        At<u8>(frame, 0x80) = (u8)v2;
        if (v2 != 0) {
            RawMemcpy(frame + 0x50, a6, 0x30);
        }
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100C2866C;
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_710046BF6C;
        At<u64>(frame, 0x40) = 0;
        At<u64>(frame, 0x48) = 0;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        At<void*>(frame, 0x8) = (frame + 0x10);
        u64 r2 = Fn_7100572CA0((u8*)self + 0x88, a1, frame + 0x84, frame + 0x8C, a3, frame + 0x88, a5, frame + 0x50, frame + 0x30, (u64)At<void*>(frame, 0x8));
        u32 v4 = At<u8>(self->mUnk30, 0xDD2);
        u64 m10;
        if (v4 != 0) {
            u64 r3 = ReportLoaded((u8*)a1 + 0x38, (u64)self->mUnk18, 0, 0);
            m10 = r3;
        } else {
            m10 = r2;
        }
        m16 = m10;
    }
    return m16;
}
