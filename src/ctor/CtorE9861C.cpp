// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 GetWord(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CCE0(u64, void*) __asm__("Fn_7100E8CCE0");
f32 Fn_7100E981C0(void*, void*, void*) __asm__("Fn_7100E981C0");
u64 Fn_7100E98544(void*, void*) __asm__("Fn_7100E98544");
Floats3f EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f Vec3Length(u64) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE9861C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 GetE9861C(ObjE9861C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100E9861C
u64 GetE9861C(ObjE9861C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 r0 = GetWord(At<u64>(t0, 0));
    u64 r1 = Fn_7100E8CCE0(r0, a1);
    f32 m0;
    if (r1 == 0) {
        f32 r2 = Fn_7100E981C0(self, a1, a3);  // cold
        m0 = r2;  // cold
    } else {
        m0 = At<f32>(At<u64>(r1, 0x30), 0x8) * G_71013BEF24;
    }
    u64 v4 = self->mUnk30;
    f32 v5 = G_71013BE4D4;
    ((void (*)(u64, f32, f32))VtableEntry(v4, 0x30))(v4, m0 * v5, v5);
    u64 r4 = FindKind7AA90231(a1, (u64)At<u32>(a3, 0));
    if (r4 != 0) {
        u64 r5 = ((u64 (*)(u64))VtableEntry(r4, 0xC8))(r4);
        u32 v11 = At<u8>(a2, 0x1FA);
        u64 t3 = (u64)((v11 == 0) ? (u64)((u64)r5 + 0x48) : (u64)((u64)r5 + 0x24));
        Floats3f r6 = Vec3Length(t3);
        Floats3f r7 = EvaluateCurveAt(((u8*)self->mUnk10) + 0xC8, 0, r6.f0, r6.f1, r6.f2);
        u8* v13 = (u8*)self->mUnk10;
        u64 t4 = (u64)((v11 == 0) ? (u64)((u64)r5 + 0x110) : (u64)((u64)r5 + 0x108));
        f32 t5 = __builtin_fabsf(At<f32>(t4, 0));
        f32 r8 = ((f32 (*)(void*, u64, f32, f32, f32))EvaluateCurveAt)(v13 + 0xF8, 0, t5, r7.f1, r7.f2);
        f32 t6 = r7.f0 * r8;
        f32 m6;
        if (r1 == 0) {
            m6 = t6;
        } else {
            u64 v15 = At<u64>(r1, 0x30);
            f32 v16 = At<f32>(v15, 0x10);
            f32 v17 = At<f32>(v15, 0x14);
            f32 t8 = ((v16 - t6) >= 0.0f) ? v16 : t6;
            m6 = ((t8 - v17) >= 0.0f) ? v17 : t8;
        }
        u64 v18 = self->mUnk20;
        u64 v20 = At<u64>(At<u64>(v18, 0), 0x30);
        ((void (*)(u64, f32, f32, f32, f32))v20)(v18, m6, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
    u64 v21 = self->mUnk20;
    ((void (*)(u64, f32))VtableEntry(v21, 0x20))(v21, f0);
    u64 v24 = self->mUnk20;
    f32 r11 = ((f32 (*)(u64))VtableEntry(v24, 0x50))(v24);
    u64 v27 = self->mUnk30;
    ((void (*)(u64, f32))VtableEntry(v27, 0x20))(v27, r11 * f0);
    return Fn_7100E98544(self, a3);
}
