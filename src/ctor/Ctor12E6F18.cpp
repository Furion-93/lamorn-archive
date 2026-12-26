// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71012D8F68(u64) __asm__("Fn_71012D8F68");
u32 Fn_71012E715C(void*, void*) __asm__("Fn_71012E715C");
void Fn_71012E72DC(void*, void*) __asm__("Fn_71012E72DC");
u64 Fn_71012E7364(void*, u64, void*, f32) __asm__("Fn_71012E7364");
u64 Fn_71012E7554(void*, u64, void*, f32) __asm__("Fn_71012E7554");
u64 Fn_71012E75D4(void*, void*) __asm__("Fn_71012E75D4");
u64 Fn_71012E76B0(void*, void*) __asm__("Fn_71012E76B0");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Init12E73F4(void*, u64, void*, f32) __asm__("_Z11Init12E73F4P10Obj12E73F4mPhf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12E6F18 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    f32 mUnk34;  // 0x34
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_71012E6F18(Obj12E6F18* self, u8* a1, f32 f0) __asm__("Fn_71012E6F18");

// 0x71012E6F18
void Fn_71012E6F18(Obj12E6F18* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u32 r0 = Fn_71012E715C(self, a1);
    u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r0);
    if (r1 == 0) {
        f32 v0 = self->mUnk34;
        self->mUnk58 = 0;
        u64 v1 = self->mUnk68;
        self->mUnk70 = v1;
        self->mUnk78 = v1;
        self->mUnk34 = v0 + f0;
        Fn_71012E76B0(self, a1);
        return;
    }
    u64 v2 = At<u64>(r1, 0x20);
    if (v2 == 0) {
        f32 v3 = self->mUnk34;
        self->mUnk58 = 0;
        u64 v4 = self->mUnk68;
        self->mUnk70 = v4;
        self->mUnk78 = v4;
        self->mUnk34 = v3 + f0;
        Fn_71012E76B0(self, a1);
        return;
    }
    At<u32>(self, 0x34) = 0;
    u64 v5 = At<u64>(v2, 0x38);
    At<u32>(loc4, 0x4) = 0;
    At<f32>(loc4, 0) = At<f32>(v5, 0x8);
    At<f32>(loc4, 0x8) = At<f32>(v5, 0x28);
    Floats3f r4 = SafeNormalized(loc4);
    At<f32>(loc4, 0) = r4.f0;
    At<f32>(loc4, 0x4) = r4.f1;
    At<f32>(loc4, 0x8) = r4.f2;
    Fn_71012E72DC((u8*)self + 0x58, loc4);
    u64 r6 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk20);
    u64 r7 = Fn_71012D8F68(r6);
    u32 v9 = At<u32>(r7, 0x98);
    if (!(v9 > 6)) {
        switch (v9) {
        case 0:
        case 2:
        case 3:
        case 6:
            {
                Fn_71012E7364(self, v2, a1, f0);
            }
            break;
        case 4:
            {
                Fn_71012E75D4(self, a1);
            }
            break;
        case 5:
            {
                Fn_71012E7554(self, v2, a1, f0);
            }
            break;
        case 1:
            {
                Init12E73F4(self, v2, a1, f0);
            }
            break;
        }
    }
}
