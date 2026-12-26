// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71000235F0(void*, u64, u64, u64) __asm__("Fn_71000235F0");
u64 Fn_710007A404(void*) __asm__("Fn_710007A404");
void EmplaceGpuScope(void*, u64, u64, void*) __asm__("Fn_71000E2C9C");
void Fn_7100DB9F3C(void*, u64, u64, u64, u64) __asm__("Fn_7100DB9F3C");

struct Obj1001B14 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x280];
    f32 mUnk288;  // 0x288
};

u64 Init1001B14(Obj1001B14* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7101001B14
u64 Init1001B14(Obj1001B14* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x50];
    f32 v0 = self->mUnk288;
    At<u8>(frame, 0x48) = 0;
    if (!(v0 == 0.0f)) {
        u64 r0 = ((u64 (*)(void*, f32))At<u64>(self->mUnk00, 0xA8))(self, v0);
        EmplaceGpuScope(frame, a2, r0, (u8*)self + 0x288);
    }
    Fn_7100DB9F3C(self, a1, a2, a3, a4);
    u64 r3 = Fn_71000235F0((u8*)self + 0x60, a2, a3, 0);
    u32 v3 = At<u8>(frame, 0x48);
    u64 m6;
    if (v3 != 0) {
        u64 r4 = Fn_710007A404(frame);  // cold
        m6 = r4;  // cold
    } else {
        m6 = r3;
    }
    return m6;
}
