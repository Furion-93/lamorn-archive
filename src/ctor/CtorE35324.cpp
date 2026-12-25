// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE734 __asm__("g_71013BE734");
u64 Fn_71000AD608(void*, u64) __asm__("Fn_71000AD608");
void Fn_7100E34DB8(void*) __asm__("Fn_7100E34DB8");
Floats3f Fn_7100E35460(void*, void*) __asm__("Fn_7100E35460");
u64 Fn_7100E35584(void*, u64, void*) __asm__("Fn_7100E35584");
u64 Fn_7100E36D90(void*, void*, void*) __asm__("Fn_7100E36D90") NOCAPTURE;
u64 Fn_UpdateDeltaE36DDC(void*, f32) __asm__("_Z17UpdateDeltaE36DDCP18DeltaTrackerE36DDCf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE35324 {
    u8 mPad0[0x18];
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
u64 InitE35324(ObjE35324* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_71000AD608(self, a1);
    u32 v0 = (u32)self->mUnk35;
    u64 m8;
    if (((v0 >> 0) & 1) != 0) {
        u64 v1 = self->mUnk4D8;
        if (!(v1 != 0)) {
            Fn_7100E34DB8(self);
        }
        u64 v2 = self->mUnk18;
        Fn_memcpy((u8*)self + 0x40, (u8*)v2 + 0x8, 0x30);
        f32 v3 = At<f32>((void*)v2, 0x44);
        self->mUnk140 = v3;
        u64 r3 = Fn_UpdateDeltaE36DDC((u8*)self + 0x148, v3);
        f32 v4 = At<f32>((void*)v2, 0x58);
        u64 m2;
        if (!(v4 > 0.0f)) {
            m2 = r3;
        } else {
            u64 v5 = At<u64>((void*)v2, 0x5C);
            At<u64>(frame, 0x10) = v5;
            u32 v6 = At<u32>((void*)v2, 0x64);
            At<u32>(frame, 0x18) = v6;
            f32 v7 = G_71013BE734;
            f32 t0 = __builtin_elementwise_fma(v4, v7, 0.0f);
            At<f32>(frame, 0x1C) = t0;
            Floats3f r4 = Fn_7100E35460(self, (u8*)v2 + 0x4C);
            At<f32>(frame, 0x0) = r4.f0;
            At<u32>(frame, 0x4) = 0x0;
            At<f32>(frame, 0x8) = r4.f1;
            At<f32>(frame, 0xC) = r4.f2;
            u64 r5 = Fn_7100E36D90((u8*)self + 0x148, (frame + 0x0), (frame + 0x10));
            m2 = r5;
        }
        f32 v8 = At<f32>((void*)v2, 0x78);
        u64 m4;
        if (!(v8 > 0.0f)) {
            m4 = m2;
        } else {
            u64 v9 = At<u64>((void*)v2, 0x7C);
            At<u64>(frame, 0x10) = v9;
            u32 v10 = At<u32>((void*)v2, 0x84);
            At<u32>(frame, 0x18) = v10;
            f32 v11 = G_71013BE734;
            f32 t1 = __builtin_elementwise_fma(v8, v11, 0.0f);
            At<f32>(frame, 0x1C) = t1;
            Floats3f r6 = Fn_7100E35460(self, (u8*)v2 + 0x6C);
            At<f32>(frame, 0x0) = r6.f0;
            At<u32>(frame, 0x4) = 0x0;
            At<f32>(frame, 0x8) = r6.f1;
            At<f32>(frame, 0xC) = r6.f2;
            u64 r7 = Fn_7100E36D90((u8*)self + 0x148, (frame + 0x0), (frame + 0x10));
            m4 = r7;
        }
        u64 v12 = self->mUnk4D8;
        u64 m6;
        if (v12 == 0) {
            m6 = m4;
        } else {
            u64 r8 = Fn_7100E35584(self, v12, (u8*)v2 + 0x44);
            m6 = r8;
        }
        m8 = m6;
    } else {
        m8 = r0;
    }
    return m8;
}
