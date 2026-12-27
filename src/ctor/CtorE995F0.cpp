// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Fn_7100E99770(u64, u64, void*, void*) __asm__("Fn_7100E99770");
u64 FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void ProjectTranslationE99800(void*, void*) __asm__("_Z24ProjectTranslationE99800PK10Vec3E99800P8Matrix34");
void SnapToAxisE99860(void*, void*) __asm__("_Z16SnapToAxisE99860PK10Vec3E99860P11Mtx34E99860");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE995F0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

void InitE995F0(ObjE995F0* self, u64 a1, u64 a2, u8* a3);

// 0x7100E995F0
void InitE995F0(ObjE995F0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    self->mUnk18 = 0;
    RawMemcpy(frame, ((u64)a3 + 0x48), 0x30);
    u8* r1 = (u8*)(FindKind7AA90231(a1, (u64)At<u32>(a3, 0)));
    if ((u64)r1 != 0) {
        u64 r2 = ((u64 (*)(u64, u64))VtableEntry(r1, 0xA8))((u64)r1, a1);
        RawMemcpy(frame, r2, 0x30);
    }
    Floats4f r4 = Fn_7100E99770(a1, a2, frame, a3);
    f32 v3 = At<f32>(a3, 0x54);
    f32 v4 = At<f32>(a3, 0x64);
    At<f32>(frame, 0) = v3;
    At<f32>(frame, 0x4) = v4;
    f32 v5 = At<f32>(a3, 0x74);
    u32 v6 = self->mUnk20;
    At<f32>(frame, 0x8) = v5;
    u8* field1 = (u8*)a3 + 0x48;
    asm volatile("" : : "r"(field1));
    if (v6 != 0) {
        f32 l0 = v3;
        f32 l1 = v4;
        f32 l2 = v5;
        f32 l3 = r4.f3;
        u64 l4 = self->mUnk28;
        for (;;) {
            u8* v8 = (u8*)(At<u64>(l4, 0));
            u64 v10 = (u64)VtableEntry(v8, 0x18);
            Floats4f r5 = ((Floats4f (*)(u64, u64, u64, void*, f32, f32, f32))v10)((u64)v8, a1, a2, a3, l0, l1, l2);
            u8* v11 = (u8*)(self->mUnk28);
            u64 v12 = (u64)(s32)self->mUnk20;
            if ((u64)l4 + 0x10 != ((u64)(v11 + (v12 << 4)))) {
                l0 = r5.f0;
                l1 = r5.f1;
                l2 = r5.f2;
                l3 = r5.f3;
                l4 = (u64)l4 + 0x10;
                continue;
            }
            break;
        }
    }
    ProjectTranslationE99800(frame, field1);
    Floats4f r7 = Fn_7100E99770(a1, a2, field1, a3);
    u32 v13 = self->mUnk40;
    self->mUnk30 = 0;
    f32 v14 = At<f32>(a3, 0x54);
    f32 v15 = At<f32>(a3, 0x64);
    At<f32>(frame, 0) = v14;
    At<f32>(frame, 0x4) = v15;
    f32 v16 = At<f32>(a3, 0x74);
    At<f32>(frame, 0x8) = v16;
    if (v13 != 0) {
        f32 l5 = v16;
        f32 l6 = v15;
        f32 l7 = r7.f2;
        f32 l8 = r7.f3;
        u64 l9 = self->mUnk48;
        for (;;) {
            u8* v18 = (u8*)(At<u64>(l9, 0));
            u64 v20 = (u64)VtableEntry(v18, 0x18);
            Floats4f r8 = ((Floats4f (*)(u64, u64, u64, void*, f32, f32))v20)((u64)v18, a1, a2, a3, l5, l6);
            u64 v21 = (u64)(s32)At<u32>(self, 0x30);
            u8* t1 = (u8*)((((u64)((u8*)self + 0x40)) + (v21 << 4)));
            u8* v22 = (u8*)(At<u64>(t1, 0x8));
            u64 v23 = (u64)(s32)At<u32>(t1, 0);
            if ((u64)l9 + 0x10 != ((u64)(v22 + (v23 << 4)))) {
                l5 = r8.f0;
                l6 = r8.f1;
                l7 = r8.f2;
                l8 = r8.f3;
                l9 = (u64)l9 + 0x10;
                continue;
            }
            break;
        }
    }
    SnapToAxisE99860(frame, field1);
}
