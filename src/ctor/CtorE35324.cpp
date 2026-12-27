// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE734 __asm__("g_71013BE734");
u64 Fn_71000AD608(void*, u64) __asm__("Fn_71000AD608");
void Fn_7100E34DB8(void*) __asm__("Fn_7100E34DB8");
Floats3f Fn_7100E35460(void*, void*) __asm__("Fn_7100E35460");
u32 Fn_7100E35584(void*, u64, void*) __asm__("Fn_7100E35584");
u64 Fn_7100E36D90(void*, void*, void*) __asm__("Fn_7100E36D90") NOCAPTURE;
u64 UpdateDeltaE36DDC(void*, f32) __asm__("_Z17UpdateDeltaE36DDCP18DeltaTrackerE36DDCf");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE35324 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x15];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x10A];
    f32 mUnk140;  // 0x140
    u8 mPad144[0x394];
    u64 mUnk4D8;  // 0x4D8
};

u64 InitE35324(ObjE35324* self, u64 a1);

// 0x7100E35324
[[gnu::cold]] u64 InitE35324(ObjE35324* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 r0 = Fn_71000AD608(self, a1);
    u32 v0 = self->mUnk35;
    u64 m8;
    if (((v0 >> 0) & 1) != 0) {
        if (self->mUnk4D8 == 0) {  // cold
            Fn_7100E34DB8(self);  // cold
        }
        u8* v2 = (u8*)self->mUnk18;  // cold
        RawMemcpy((u8*)self + 0x40, v2 + 0x8, 0x30);  // cold
        f32 v3 = At<f32>(v2, 0x44);  // cold
        self->mUnk140 = v3;  // cold
        u64 r3 = UpdateDeltaE36DDC((u8*)self + 0x148, v3);  // cold
        f32 v4 = At<f32>(v2, 0x58);  // cold
        u64 m2;  // cold
        if (!(v4 > 0.0f)) {  // cold
            m2 = r3;
        } else {
            At<u64>(loc10, 0x0) = At<u64>(v2, 0x5C);  // cold
            At<u32>(loc10, 0x8) = At<u32>(v2, 0x64);  // cold
            At<f32>(loc10, 0xC) = __builtin_elementwise_fma(v4, G_71013BE734, 0.0f);  // cold
            Floats3f r4 = Fn_7100E35460(self, v2 + 0x4C);  // cold
            At<f32>(loc0, 0x0) = r4.f0;  // cold
            At<u32>(loc0, 0x4) = 0;  // cold
            At<f32>(loc0, 0x8) = r4.f1;  // cold
            At<f32>(loc0, 0xC) = r4.f2;  // cold
            u64 r5 = Fn_7100E36D90((u8*)self + 0x148, loc0, loc10);  // cold
            m2 = r5;  // cold
        }
        f32 v8 = At<f32>(v2, 0x78);  // cold
        u64 m4;  // cold
        if (!(v8 > 0.0f)) {  // cold
            m4 = m2;
        } else {
            At<u64>(loc10, 0x0) = At<u64>(v2, 0x7C);  // cold
            At<u32>(loc10, 0x8) = At<u32>(v2, 0x84);  // cold
            At<f32>(loc10, 0xC) = __builtin_elementwise_fma(v8, G_71013BE734, 0.0f);  // cold
            Floats3f r6 = Fn_7100E35460(self, v2 + 0x6C);  // cold
            At<f32>(loc0, 0x0) = r6.f0;  // cold
            At<u32>(loc0, 0x4) = 0;  // cold
            At<f32>(loc0, 0x8) = r6.f1;  // cold
            At<f32>(loc0, 0xC) = r6.f2;  // cold
            u64 r7 = Fn_7100E36D90((u8*)self + 0x148, loc0, loc10);  // cold
            m4 = r7;  // cold
        }
        u64 v12 = self->mUnk4D8;  // cold
        u64 m6;  // cold
        if (v12 == 0) {  // cold
            m6 = m4;
        } else {
            Fn_7100E35584(self, v12, v2 + 0x44);
            m6 = ({ register u64 j_ __asm__("x0"); __asm__ volatile("" : "=r"(j_)); j_; });
        }
        m8 = m6;
    } else {
        m8 = r0;
    }
    return m8;
}
