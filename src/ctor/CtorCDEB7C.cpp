// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BED2C[] __asm__("g_71013BED2C") __attribute__((aligned(4)));
extern u8 kNoRef[] __asm__("g_71013CB294");
void Fn_710066DAB0(u64, u32, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
u32 Fn_71007383F8(void*, u64, u64, u32) __asm__("Fn_71007383F8");
u64 GetDamageUnk0C() __asm__("Fn_7100791E20");
Result Fn_7100791E30(u64, f32) __asm__("Fn_7100791E30");
void _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(void*, s32, s32, void*, u64,
                                                                 void*) __asm__("_ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_");
u64 DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjCDEB7C {
    u8 mPad00[0x1C];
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
    u32 v0 = self->mUnkDC4;
    if (((v0 >> 0) & 1) != 0) {
        return (u64)self;
    } else {
        u32 v1 = self->mUnkDBC;
        u32 t0 = (u32)(((u32)((u32)a2 & 1) != 0) ? 0x20000u : 0);
        self->mUnkDBC = (v1 & 0xFFFDFFFFu) | t0;
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            new (frame + 0x4FC) Result(Fn_7100791E30(0, At<f32>(G_71013BED2C, 0)));
            u64 r1 = GetDamageUnk0C();
            _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(frame + 0x50, 0, 8, frame + 0x4FC, r1, kNoRef);
            u8* v4 = (u8*)self->mUnk20;
            u32 m0;
            if (v4 != 0) {
                m0 = At<u32>(v4, 0x18);  // cold
            } else {
                m0 = 0xFFFFFFFF;
            }
            At<u64>(frame, 0x40) = 0;
            At<u64>(frame, 0x48) = 0;
            At<u64>(frame, 0x30) = 0;
            At<u64>(frame, 0x38) = 0;
            At<u64>(frame, 0x20) = 0;
            At<u64>(frame, 0x28) = 0;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = 0;
            Fn_710066DAB0(a1, (u64)m0, (u64)m0, frame + 0x50, frame + 0x30, frame + 0x20, frame);
            u64 r4 = DestroyObject301C94(frame + 0x50);
            return r4;
        } else {
            u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnkD78 & 0x1FFFFull)));
            u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
            u64 v7 = At<u64>(t6, 0);
            u64 r5 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
            if ((At<u8>(v7, 0x1C) & 0xF8u) != 0xD8u) {
                u32 v11 = self->mUnkDBC;  // cold
                if (((v11 >> 9) & 1) != 0) {  // cold
                    return r5;  // cold
                } else {
                    self->mUnkDBC = v11 | 0x600u;  // cold
                    return Fn_71007383F8(self, a1, 1, 0);  // cold
                }
            } else {
                new (frame + 0x4FC) Result(Fn_7100791E30(0, At<f32>(G_71013BED2C, 0)));
                u64 r8 = GetDamageUnk0C();
                _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(frame + 0x50, 0, 8, frame + 0x4FC, r8, kNoRef);
                u8* v13 = (u8*)self->mUnk20;
                u32 m1;
                if (v13 != 0) {
                    m1 = At<u32>(v13, 0x18);  // cold
                } else {
                    m1 = 0xFFFFFFFF;
                }
                At<u64>(frame, 0x40) = 0;
                At<u64>(frame, 0x48) = 0;
                At<u64>(frame, 0x30) = 0;
                At<u64>(frame, 0x38) = 0;
                At<u64>(frame, 0x20) = 0;
                At<u64>(frame, 0x28) = 0;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = 0;
                Fn_710066DAB0(a1, (u64)m1, (u64)m1, frame + 0x50, frame + 0x30, frame + 0x20, frame);
                u64 r11 = DestroyObject301C94(frame + 0x50);
                return r11;
            }
        }
    }
}
