// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 GetWord(u64) __asm__("Fn_71005DD790");
NOCAPTURE u64 Fn_7100E8CE3C(u64, void*) __asm__("Fn_7100E8CE3C");
s64 Fn_7100E8CF98(u64, void*) __asm__("Fn_7100E8CF98");
void Fn_7100E98AA8(void*, void*) __asm__("Fn_7100E98AA8");
f32 Fn_7100FBFAD4(u64) __asm__("Fn_7100FBFAD4");
f32 AngleOfE98A64(void*) __asm__("_Z13AngleOfE98A64PK10Vec2E98A64");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjE98934 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
};

void InitE98934(ObjE98934* self, u8* a1, u64 a2, u8* a3);

// 0x7100E98934
void InitE98934(ObjE98934* self, u8* a1, u64 a2, u8* a3) {  // hot 100000
    alignas(4) u8 loc18[8];
    self->mUnk48 = 0;
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 r0 = GetWord(At<u64>(t0, 0));
    u64 r1 = Fn_7100E8CF98(r0, a1);
    void* m10;
    if (r1 == 0) {
        void* m4;  // cold
        u64 r2 = Fn_7100E8CE3C(r0, a1);  // cold
        if (r2 == 0) {  // warm 1
            u32 v1 = At<u32>(a3, 0);  // cold
            u64 r3 = FindKind7AA90231(a1, (u64)v1);  // cold
            if (r3 != 0) {  // cold
                u64 v3 = At<u64>(At<u64>(r3, 0), 0x128);  // cold
                Floats3f r4 = ((Floats3f (*)(u64, void*))v3)(r3, a1);  // cold
                At<f32>(loc18, 0) = r4.f2;  // cold
                At<f32>(loc18, 0x4) = r4.f0;  // cold
                f32 r5 = AngleOfE98A64(loc18);
                At<f32>(self, 0x48) = r5;
            }
            m4 = a3;
        } else {
            m4 = a3;
            f32 r6 = Fn_7100FBFAD4(r2);  // cold
            At<f32>(self, 0x48) = r6;  // cold
        }
        m10 = m4;
    } else {
        u64 r7 = FindKind7AA90231(a1, (u64)At<u32>(a3, 0));
        if (r7 != 0) {
            u64 v6 = At<u64>(At<u64>(r1, 0x20), 0x38);
            u64 v7 = At<u64>(r7, 0);
            u64 r8 = ((u64 (*)(u64, void*))At<u64>(v7, 0xA8))(r7, a1);
            f32 v9 = At<f32>(r8, 0xC);
            f32 v11 = At<f32>(r8, 0x2C);
            f32 t1 = At<f32>(v6, 0x3C) - v9;
            At<f32>(loc18, 0) = At<f32>(v6, 0x44) - v11;
            At<f32>(loc18, 0x4) = t1;
            f32 r9 = AngleOfE98A64(loc18);
            At<f32>(self, 0x48) = r9;
        }
        m10 = a3;
    }
    ((void (*)(u64, f32))(u64)(At<u64>(At<u64>((u64)(self->mUnk20), 0), 0x60)))((u64)(self->mUnk20), 0.0f);
    u64 v17 = At<u64>((u64)(self->mUnk30), 0);
    u64 v16 = self->mUnk30;
    ((void (*)(u64, f32))At<u64>(v17, 0x60))(v16, 0.0f);
    self->mUnk4C = 0;  // warm 1
    self->mUnk50 = 1;
    Fn_7100E98AA8(self, m10);  // warm 1
}
