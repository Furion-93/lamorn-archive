// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71012D8F68(u64) __asm__("Fn_71012D8F68");
u32 Fn_71012E715C(void*, void*) __asm__("Fn_71012E715C");
void Fn_71012E72DC(void*, void*) __asm__("Fn_71012E72DC");
u64 Fn_71012E7364(void*, u64, void*, f32) __asm__("Fn_71012E7364");
u64 Fn_71012E7554(void*, u64, void*, f32) __asm__("Fn_71012E7554");
u64 Fn_71012E75D4(void*, void*) __asm__("Fn_71012E75D4");
u64 Fn_71012E76B0(void*, void*) __asm__("Fn_71012E76B0");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_Init12E73F4(void*, u64, void*, f32) __asm__("_Z11Init12E73F4P10Obj12E73F4mPhf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12E6F18 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x34];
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
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r0);
    if (r1 == 0) {
        f32 v0 = At<f32>(self, 0x34);
        self->mUnk58 = 0x0;
        u64 v1 = self->mUnk68;
        f32 t0 = v0 + f0;
        self->mUnk70 = v1;
        self->mUnk78 = v1;
        At<f32>(self, 0x34) = t0;
        Fn_71012E76B0(self, a1);
        return;
    } else {
        u64 v2 = At<u64>((void*)r1, 0x20);
        if (v2 == 0) {
            f32 v3 = At<f32>(self, 0x34);
            self->mUnk58 = 0x0;
            u64 v4 = self->mUnk68;
            f32 t1 = v3 + f0;
            self->mUnk70 = v4;
            self->mUnk78 = v4;
            At<f32>(self, 0x34) = t1;
            Fn_71012E76B0(self, a1);
            return;
        } else {
            At<u32>(self, 0x34) = 0x0;
            u64 v5 = At<u64>((void*)v2, 0x38);
            At<u32>(loc4, 0x4) = 0x0;
            f32 v6 = At<f32>((void*)v5, 0x8);
            At<f32>(loc4, 0x0) = v6;
            f32 v7 = At<f32>((void*)v5, 0x28);
            At<f32>(loc4, 0x8) = v7;
            Floats3f r4 = Fn_SafeNormalized((loc4 + 0x0));
            At<f32>(loc4, 0x0) = r4.f0;
            At<f32>(loc4, 0x4) = r4.f1;
            At<f32>(loc4, 0x8) = r4.f2;
            Fn_71012E72DC((u8*)self + 0x58, (loc4 + 0x0));
            u32 v8 = self->mUnk20;
            u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);
            u64 r7 = Fn_71012D8F68(r6);
            u32 v9 = At<u32>((void*)r7, 0x98);
            if (!(v9 > 0x6u)) {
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
                        Fn_Init12E73F4(self, v2, a1, f0);
                    }
                    break;
                }
            }
            return;
        }
    }
}
