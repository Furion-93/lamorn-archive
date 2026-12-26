// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u32 G_7101826D70 __asm__("g_7101826D70");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
Floats3f NormalizedSafe(void*, u64) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 PitchOf(void*, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0");
f32 SineRatio(f32, f32, f32) __asm__("_Z9SineRatiofff");

struct Obj1207A54 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x330];
    f32 mUnk358;  // 0x358
    f32 mUnk35C;  // 0x35C
    f32 mUnk360;  // 0x360
    u8 mPad364[0x34];
    f32 mUnk398;  // 0x398
    f32 mUnk39C;  // 0x39C
    u8 mPad3A0[0xF];
    u8 mUnk3AF;  // 0x3AF
};

void Init1207A54(Obj1207A54* self, u64 a1, f32 f0, f32 f1);

// 0x7101207A54
void Init1207A54(Obj1207A54* self, u64 a1, f32 f0, f32 f1) {
    alignas(4) u8 loc14[0x4C];
    alignas(8) u8 loc8[0xC];
    u32 v0 = self->mUnk3AF;
    f32 m3;
    f32 m4;
    if (v0 == 0) {
        f32 v1 = self->mUnk360;
        m3 = self->mUnk39C;
        m4 = v1;
    } else {
        u64 v3 = self->mUnk20;
        self->mUnk3AF = 0;
        u64 v4 = At<u64>(v3, 0x38);
        f32 v5 = At<f32>(v4, 0x8);
        f32 v6 = At<f32>(v4, 0x18);
        At<f32>(loc8, 0) = v5;
        At<f32>(loc8, 0x4) = v6;
        At<f32>(loc8, 0x8) = At<f32>(v4, 0x28);
        NormalizedSafe(loc14, (u64)loc8);
        f32 r1 = Fn_710069F440(loc14);
        NormalizedSafe(loc14, a1);
        f32 r3 = Fn_710069F440(loc14);
        f32 t0 = __builtin_fabsf(r3 - r1);
        f32 t1 = (r3 < r1) ? -1.0f : 1.0f;
        f32 v8 = G_71013BED30;
        f32 m1;
        f32 m0;
        if (t0 > v8) {
            f32 t2 = -t1;
            f32 t3 = G_71013BE478 - t0;
            m1 = t2;
            m0 = t3;
        } else {
            m1 = t1;
            m0 = t0;
        }
        f32 t4 = m1 * m0;
        f32 v10 = G_71013BEF24;
        self->mUnk398 = t4;
        f32 t5 = self->mUnk358 * v10;
        Floats3f r4 = NormalizedSafe(loc14, a1);
        f32 r5 = PitchOf(loc14, r4.f0, r4.f1, r4.f2);
        f32 t6 = t5 + r5;
        At<u32>(self, 0x360) = 0;
        f32 t7 = -t6;
        self->mUnk39C = t7;
        m3 = t7;
        m4 = 0.0f;
    }
    f32 t8 = m3 * m4;
    f32 t9 = m4 * self->mUnk398;
    f32 r6 = SineRatio(0.0f, f0, f1);
    f32 v13 = self->mUnk398;
    u32 v14 = G_7101826D70;
    self->mUnk360 = r6;
    f32 t10 = r6 * v13;
    f32 v15 = G_71013BE4D4;
    f32 v16 = self->mUnk39C;
    f32 v17 = self->mUnk358;
    u32 t11 = v14 == 0;
    f32 t12 = t10 - t9;
    u64 t13 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t11];
    f32 v18 = At<f32>(t13, 0);
    [[gnu::nodebug]] f32 t14 = t12 * v15;
    f32 t15 = t14 / v18;
    f32 t16 = r6 * v16;
    f32 v19 = self->mUnk35C;
    f32 t18 = (t16 - t8) * v15;
    self->mUnk35C = v19 + t15;
    self->mUnk358 = t18 + v17;
}
