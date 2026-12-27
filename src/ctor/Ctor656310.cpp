// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Floats3f Fn_710020E3A0(u64, u64, u64, u64, f32) __asm__("Fn_710020E3A0");
u64 KindOwnerC17868Fn(u64) __asm__("Fn_7100703E38");
u64 CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Result TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj656310 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x20];
    u32 mUnk6C;  // 0x6C
};

struct Ret656310 {
    u8 mPad0[0x18];
};

Ret656310 Fn_7100656310(Obj656310* self, u64 a1) __asm__("Fn_7100656310");

// 0x7100656310
Ret656310 Fn_7100656310(Obj656310* self, u64 a1) {
    alignas(1) u8 loc4[0xC];
    Ret656310 ret;
    u32 v0 = self->mUnk6C;
    if ((u32)(v0 + 1) != 0) {
        u32 v1 = self->mUnk48;  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);  // cold
        if (!ent0) {  // cold
            m3 = 0;  // cold
        } else {  // cold
            m3 = (u64)ent0;  // cold
        }
        m6 = m3;  // cold
        u64 r0 = CastEntity6040DC(m6);  // cold
        if (r0 == 0) {  // cold
            RawMemcpy(&ret, At<u64>(self->mUnk20, 0x38), 0x30);  // cold
            return ret;  // cold
        }  // cold
        u64 r2 = KindOwnerC17868Fn(r0);
        new (&ret) Result(NodeMatrixA7714(r2, (u64)self->mUnk6C));
        return ret;
    }
    if (At<u8>(self->mUnk30, 0x5D) != 0) {
        asm("" : "+r"(a1));
        Floats3f r4 = Fn_710020E3A0(a1, self->mUnk20, 0xFFFFFFFF, 0xFFFFFFFF, 0.0f);
        At<f32>(loc4, 0) = r4.f0;
        At<f32>(loc4, 0x4) = r4.f1;
        At<f32>(loc4, 0x8) = r4.f2;
        new (&ret) Result(TranslationMatrix(loc4));
        return ret;
    }
    RawMemcpy(&ret, At<u64>(self->mUnk20, 0x38), 0x30);
    return ret;
}
