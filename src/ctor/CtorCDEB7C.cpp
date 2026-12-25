// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BED2C[] __asm__("g_71013BED2C") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_710066DAB0(u64, u32, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
u32 Fn_71007383F8(void*, u64, u64, u32) __asm__("Fn_71007383F8");
u64 Fn_7100791E20() __asm__("Fn_7100791E20");
Result Fn_7100791E30(u64, f32) __asm__("Fn_7100791E30");
void _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(void*, s32, s32, void*, u64, void*) __asm__("_ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjCDEB7C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD50];
    u32 mUnkD78;  // 0xD78
    u8 mPadD7C[0x40];
    u32 mUnkDBC;  // 0xDBC
    u8 mPadDC0[0x4];
    u8 mUnkDC4;  // 0xDC4
};

u32 Fn_7100CDEB7C(ObjCDEB7C* self, u64 a1, u64 a2) __asm__("Fn_7100CDEB7C");

// 0x7100CDEB7C
u32 Fn_7100CDEB7C(ObjCDEB7C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x510];
    u32 v0 = (u32)self->mUnkDC4;
    if (((v0 >> 0) & 1) != 0) {
        return (u64)(u64)self;
    } else {
        u32 v1 = self->mUnkDBC;
        u32 t0 = (u32)(((u32)((u32)a2 & 0x1u) != 0) ? 0x20000u : 0x0u);
        u32 t1 = (u32)(v1 & 0xFFFDFFFFu);
        u32 t2 = (u32)(t1 | t0);
        self->mUnkDBC = t2;
        u32 v2 = (u32)self->mUnk1C;
        u32 t3 = (u32)(v2 & 0xF8u);
        if (t3 != 0xD8u) {
            f32 v3 = At<f32>(G_71013BED2C, 0);
            new ((frame + 0x4FC)) Result(Fn_7100791E30(0x0, v3));
            u64 r1 = Fn_7100791E20();
            _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_((frame + 0x50), 0x0, 0x8, (frame + 0x4FC), r1, G_71013CB294);
            u64 v4 = self->mUnk20;
            u32 m0;
            if (v4 != 0) {
                u32 v5 = At<u32>((void*)v4, 0x18);  // cold
                m0 = v5;  // cold
            } else {
                m0 = 0xFFFFFFFF;
            }
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_710066DAB0(a1, (u64)m0, (u64)m0, (frame + 0x50), (frame + 0x30), (frame + 0x20), (frame + 0x0));
            u64 r4 = Fn_b5_Object301C94((frame + 0x50));
            return r4;
        } else {
            u32 v6 = self->mUnkD78;
            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v7 = At<u64>((void*)t6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 r5 = ((u64 (*)(u64))v9)(v7);
            u32 v10 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t7 = (u32)(v10 & 0xF8u);
            if (t7 != 0xD8u) {
                u32 v11 = self->mUnkDBC;  // cold
                if (((v11 >> 9) & 1) != 0) {  // cold
                    return r5;  // cold
                } else {
                    u32 t8 = (u32)(v11 | 0x600u);  // cold
                    self->mUnkDBC = t8;  // cold
                    return Fn_71007383F8(self, a1, 0x1, 0x0);  // cold
                }
            } else {
                f32 v12 = At<f32>(G_71013BED2C, 0);
                new ((frame + 0x4FC)) Result(Fn_7100791E30(0x0, v12));
                u64 r8 = Fn_7100791E20();
                _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_((frame + 0x50), 0x0, 0x8, (frame + 0x4FC), r8, G_71013CB294);
                u64 v13 = self->mUnk20;
                u32 m1;
                if (v13 != 0) {
                    u32 v14 = At<u32>((void*)v13, 0x18);  // cold
                    m1 = v14;  // cold
                } else {
                    m1 = 0xFFFFFFFF;
                }
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = 0x0;
                Fn_710066DAB0(a1, (u64)m1, (u64)m1, (frame + 0x50), (frame + 0x30), (frame + 0x20), (frame + 0x0));
                u64 r11 = Fn_b5_Object301C94((frame + 0x50));
                return r11;
            }
        }
    }
}
