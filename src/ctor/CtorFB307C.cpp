// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u64 G_71013CE3B0 __asm__("g_71013CE3B0");
extern u8 gNullGuidHi[] __asm__("g_71013CE3B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018F9E80[] __asm__("g_71018F9E80");
extern u8 G_710193D730[] __asm__("g_710193D730");
void ReserveTargets(u64, u64) __asm__("Fn_71001453D0");
u64 MakeOwned(u64) __asm__("Fn_710038927C");
void Fn_7100C274C0(u64, void*) __asm__("Fn_7100C274C0") NOCAPTURE;
void Fn_7100FB2FF4(void*) __asm__("Fn_7100FB2FF4") NOCAPTURE;
u64 Fn_7100FB37B8(void*, u64) __asm__("Fn_7100FB37B8");
u64 FindCastEntity7142E0(void*, u64) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");

struct ObjFB307C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8C];
    u32 mUnkA8;  // 0xA8
};

void InitFB307C(ObjFB307C* self, u64 a1, u8* a2);

// 0x7100FB307C
void InitFB307C(ObjFB307C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnkA8;
    if ((u32)(v0 + 1) == 0) {
        u64 r0 = FindCastEntity7142E0(a2, a1);
        if (r0 == 0) {
            return;
        }
        self->mUnkA8 = At<u32>(a2, 0x18);
        u64 r1 = MakeOwned(r0);
        u64 v2 = (u64)(s32)At<u32>(r1, 0x10);
        ReserveTargets(r1, (v2 + v2) + 1);
        u32 v3 = self->mUnk18;
        u32 v4 = At<u32>(G_710193D730, 0);
        At<u16>(frame, 0x1C) = 0;
        u64 v6 = At<u64>(gNullGuidHi, 0);
        At<u32>(frame, 0x18) = v3;
        At<u32>(frame, 0) = At<u32>(G_71018F9E80, 0);
        At<u32>(frame, 0x4) = v4;
        At<u64>(frame, 0x8) = G_71013CE3B0;
        At<u64>(frame, 0x10) = v6;
        u64 v8 = (u64)Got_7101822E08;
        At<u8>(frame, 0x1E) = 2;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = v8;
        ADD_REF_COUNT(v8);
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = v8;
        ADD_REF_COUNT(v8);
        Fn_7100C274C0(r1, frame);
        Fn_7100FB2FF4(frame);
        Fn_7100FB37B8(self, a1);
        return;
    }
}
