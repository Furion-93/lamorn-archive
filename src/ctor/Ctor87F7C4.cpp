// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 SetLevel(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100067A8C");
u64 PlaceEntries(void*, u64, f32) __asm__("Fn_71000BC8FC");

struct Obj87F7C4 {
    u8 mPad00[0x170];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    f32 mUnk178;  // 0x178
    u8 mPad17C[0xA];
    u8 mUnk186;  // 0x186
    u8 mPad187[0x4];
    u8 mUnk18B;  // 0x18B
};

u64 Fn_710087F7C4(Obj87F7C4* self, u64 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710087F7C4");

// 0x710087F7C4
u64 Fn_710087F7C4(Obj87F7C4* self, u64 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = self->mUnk178;
    f32 v1 = self->mUnk170;
    u64 r0 = SetLevel(self, a1, 1, v0 * f0, v0, f2);
    if ((u32)a2 != 3) {
        if ((u32)a2 == 1) {  // cold
            self->mUnk186 = 0;  // cold
            __asm__ volatile("" ::: "memory");  // cold
        } else {
            if (!((u32)a2 != 0)) {  // warm 1
                self->mUnk186 = 1;  // cold
            }
        }
    } else {
        f32 v2 = self->mUnk170;
        if (!(__builtin_fabsf(v1 - v2) < At<f32>(kEpsilon, 0))) {
            self->mUnk186 = (u8)(v1 < v2);  // warm 2
        }
    }
    if ((u32)a3 == 1) {
        self->mUnk18B = 1;  // warm 3
        return PlaceEntries(self, a1, 0.0f);  // warm 3
    }
    return r0;
}
