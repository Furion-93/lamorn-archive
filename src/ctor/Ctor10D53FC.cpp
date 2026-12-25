// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100213190(void*, void*) __asm__("Fn_7100213190");
void Fn_710029D500(void*, void*, u64, u64) __asm__("Fn_710029D500");
Result Fn_7100EEC45C(u64) __asm__("Fn_7100EEC45C");
u64 Fn_71010D559C(void*, void*) __asm__("Fn_71010D559C");
u64 Fn_71010D55D4(void*, void*, void*) __asm__("Fn_71010D55D4");
u64 Fn_71010D563C(void*, void*, void*) __asm__("Fn_71010D563C");
u64 Fn_71010D56E8(void*, void*) __asm__("Fn_71010D56E8");
u64 Fn_71010D5788(void*, void*) __asm__("Fn_71010D5788");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_HandleOwner29D47C_Resolve(u64, void*) __asm__("_ZN17HandleOwner29D47C7ResolveEP11EntityWorld");
u64 Fn_HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj10D53FC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC8];
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0xF];
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
};

u64 Init10D53FC(Obj10D53FC* self, u8* a1, f32 f0);

// 0x71010D53FC
u64 Init10D53FC(Obj10D53FC* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnkF8;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity575D28(r0);
    u8* early1 = (u8*)self + 0x58;
    u64 r2 = Fn_HandleResolver_Resolve(r1, a1);
    u64 r3 = Fn_HandleOwner29D47C_Resolve(r1, a1);
    u64 v1 = At<u64>((void*)r3, 0xA8);
    Fn_710029D500(early1, a1, (u64)(u32)r2, v1);
    u64 r5 = Fn_71010D559C(self, a1);
    new ((loc8 + 0xC)) Result(Fn_7100EEC45C(r5));
    u64 r7 = Fn_7100213190((loc8 + 0xC), (u8*)self + 0x18);
    u64 m7;
    if ((((u32)r7 >> 0) & 1) == 0) {
        u64 r8 = Fn_memcpy((u8*)self + 0x18, (loc8 + 0xC), 0x3C);  // cold
        u32 v2 = (u32)self->mUnkF4;  // cold
        u64 m5;  // cold
        if (v2 == 0) {  // cold
            m5 = r8;  // cold
        } else {
            u64 v3 = self->mUnk08;  // warm 1
            u32 v4 = (u32)At<u8>((void*)v3, 0x44);  // warm 1
            u64 m3;  // warm 1
            if (v4 == 0) {  // warm 1
                m3 = r8;  // warm 1
            } else {
                Floats3f r9 = Fn_Mtx34MulPoint((u8*)self + 0x18, (u8*)self + 0xE8);  // warm 2
                At<f32>(loc8, 0x0) = r9.f0;  // warm 2
                At<f32>(loc8, 0x4) = r9.f1;  // warm 2
                At<f32>(loc8, 0x8) = r9.f2;  // warm 2
                u64 r10 = Fn_71010D55D4(self, a1, (loc8 + 0x0));  // warm 2
                u64 m1;  // warm 2
                if ((((u32)r10 >> 0) & 1) == 0) {  // warm 2
                    self->mUnkE4 = 0x0;  // warm 2
                    self->mUnkF4 = 0x0;  // warm 2
                    m1 = r10;  // warm 2
                } else {
                    u64 r11 = Fn_71010D563C(self, a1, (loc8 + 0x0));  // warm 3
                    if ((((u32)r11 >> 0) & 1) == 0) {  // warm 3
                        self->mUnkE4 = 0x0;  // warm 3
                        self->mUnkF4 = 0x0;  // warm 3
                    } else {
                        u64 v5 = At<u64>(loc8, 0x0);  // warm 4
                        self->mUnkD8 = v5;  // warm 4
                        u32 v6 = (u32)self->mUnkE4;  // warm 4
                        u32 v7 = At<u32>(loc8, 0x8);  // warm 4
                        self->mUnkE0 = v7;  // warm 4
                        if (!(v6 != 0)) {  // warm 4
                            self->mUnkE4 = 0x1;  // warm 4
                        }
                    }
                    m1 = r11;  // warm 5
                }
                m3 = m1;  // warm 6
            }
            m5 = m3;  // warm 7
        }
        m7 = m5;  // warm 8
    } else {
        m7 = r7;
    }
    f32 v8 = At<f32>(self, 0x108);
    f32 t0 = v8 - f0;
    At<f32>(self, 0x108) = t0;
    u64 m16;
    if (!(t0 <= 0.0f)) {
        m16 = m7;
    } else {
        At<u32>(self, 0x108) = 0x3F800000;
        u64 r12 = Fn_71010D56E8(self, a1);
        u32 v9 = self->mUnk10C;
        u64 m13;
        if (v9 > 0x1u) {
            m13 = r12;
        } else {
            u64 r13 = Fn_71010D5788(self, a1);
            m13 = r13;
        }
        m16 = m13;
    }
    return m16;
}
