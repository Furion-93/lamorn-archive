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

extern u8 kIdentity[] __asm__("g_71013C0168");
Floats3f Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Translated80FA14(u64, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj125A14C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret125A14C {
    u8 mPad0[0x18];
};

Ret125A14C Init125A14C(Obj125A14C* self, u64 a1, u8* a2);

// 0x710125A14C
Ret125A14C Init125A14C(Obj125A14C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x60];
    alignas(4) u8 loc4[0xC];
    Ret125A14C ret;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(a2, 0));
    if (!ent0) {
        RawMemcpy(&ret, kIdentity, 0x30);
        return ret;
    }
    u8* v1 = (u8*)((u64)ent0);
    u64 v4 = self->mUnk10;
    u32 v5 = At<u8>(v4, 0x10C);
    u64 m2;
    if (v5 == 0) {
        u64 v7 = At<u64>(At<u8*>(v1, 0x20), 0x38);  // warm 10
        f32 v8 = At<f32>(v7, 0xC);  // warm 10
        f32 v9 = At<f32>(v7, 0x1C);  // warm 10
        f32 v10 = At<f32>(v7, 0x2C);  // warm 10
        At<f32>(loc4, 0) = -v8;  // warm 10
        At<f32>(loc4, 0x4) = -v9;  // warm 10
        At<f32>(loc4, 0x8) = -v10;  // warm 10
        new (loc10) Result(Translated80FA14(v7, loc4));  // warm 10
        m2 = self->mUnk10;  // warm 10
    } else {
        RawMemcpy(loc10, kIdentity, 0x30);
        m2 = v4;
    }
    Floats3f r6 = Mtx34MulPoint(loc10, (u8*)m2 + 0x20);
    u8* v12 = At<u8*>(v1, 0x20);
    At<f32>(loc4, 0) = r6.f0;
    At<f32>(loc4, 0x4) = r6.f1;
    At<f32>(loc4, 0x8) = r6.f2;
    new (&ret) Result(Translated80FA14(At<u64>(v12, 0x38), loc4));
    return ret;
}
