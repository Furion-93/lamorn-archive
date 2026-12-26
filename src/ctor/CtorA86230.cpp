// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 Vtable_710181A080[] __asm__("g_710181A080");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
f32 AngleX(f32, f32, f32) __asm__("Fn_710058B980");

struct ObjA86230 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u8 mUnk24;  // 0x24
    u8 mPad25[0xF];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xF];
    u8 mUnk44;  // 0x44
    u8 mPad45[0xF];
    u8 mUnk54;  // 0x54
    u8 mPad55[0xF];
    u8 mUnk64;  // 0x64
    u8 mPad65[0x3];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
};

void Fn_7100A86230(ObjA86230* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                   f32 f7) __asm__("Fn_7100A86230");

// 0x7100A86230
void Fn_7100A86230(ObjA86230* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Fn_7100554B5C(self, a1);
    self->mVtable = Vtable_710181A080;
    At<u64>(self, 0x74) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk24 = 0;
    u64 v0 = self->mUnk08;
    self->mUnk34 = 0;
    self->mUnk44 = 0;
    self->mUnk54 = 0;
    self->mUnk64 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk84 = 0;
    f32 v1 = At<f32>(v0, 0x40);
    self->mUnk88 = v1 * v1;
    u32 v2 = At<u32>(v0, 0x34);
    f32 m0;
    if (v2 == 1) {
        f32 t1 = At<f32>(v0, 0x40) - At<f32>(v0, 0x44);  // cold
        f32 t2 = 0.0f - t1;  // cold
        f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;  // cold
        m0 = t3 * t3;  // cold
    } else {
        m0 = 0.0f;
    }
    self->mUnk8C = m0;
    f32 v5 = At<f32>(v0, 0x3C);
    self->mUnk90 = v5 * v5;
    f32 v6 = At<f32>(v0, 0x50);
    f32 t6 = v6 * v6;
    self->mUnk94 = t6;
    f32 v7 = At<f32>(v0, 0x5C);
    self->mUnk98 = v7 * v7;
    u32 v8 = At<u32>(v0, 0x34);
    f32 m3;
    f32 m5;
    if (v8 == 1) {
        f32 t8 = At<f32>(v0, 0x40) - At<f32>(v0, 0x44);  // cold
        f32 t9 = 0.0f - t8;  // cold
        m3 = (t9 >= 0.0f) ? 0.0f : t8;  // cold
        m5 = t9;  // cold
    } else {
        m3 = 0.0f;
        m5 = t6;
    }
    self->mUnk9C = m3;
    f32 v11 = At<f32>(v0, 0x58);
    f32 v12 = At<f32>(kDegToRadCF, 0);
    f32 r1 = AngleX(v11 * v12, v12, m5);
    self->mUnkA0 = r1;
    At<u64>(self, 0xA4) = 0;
    At<u64>(self, 0xA9) = 0;
}
