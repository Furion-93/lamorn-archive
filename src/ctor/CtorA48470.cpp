// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjA48470 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE8];
    u32 mUnk110;  // 0x110
};

struct Arg2_A48470 {
    u64 mUnk00;  // 0x00
};

struct Arg3_A48470 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

f32 Fn_7100A48470(ObjA48470* self, u64 a1, Arg2_A48470* a2, Arg3_A48470* a3, bool a4) __asm__("Fn_7100A48470");

// 0x7100A48470
f32 Fn_7100A48470(ObjA48470* self, u64 a1, Arg2_A48470* a2, Arg3_A48470* a3, bool a4) {  // hot
    alignas(4) u8 loc4[0xC];
    EntityBase* v1 = ((EntityWorld*)a1)->mEntries[self->mUnk110 & 0x1FFFF].mEntity;
    v1->GetTypeId();
    u64 v5 = a2->mUnk00;
    u32 v7 = At<u32>(At<u8*>(At<u8*>(v1, 0x2E8), 0), 0x4E0);
    f32 r1 = ((f32 (*)(u64, u64, u32))(At<u64>(At<u8*>(v5, 0), 0x58)))(v5, a1, (u64)v7);
    f32 v11 = a3->mUnk00;
    At<u32>(loc4, 0x4) = 0;
    f32 v12 = a3->mUnk08;
    u8* v13 = At<u8*>((u8*)self->mUnk20, 0x38);
    f32 v14 = At<f32>(v13, 0xC);
    f32 v15 = At<f32>(v13, 0x2C);
    f32 v16 = At<f32>(v13, 0x1C);
    At<f32>(loc4, 0) = v11 - v14;
    At<f32>(loc4, 0x8) = v12 - v15;
    Floats3f r2 = SafeNormalized(loc4);
    u64 v17 = a2->mUnk00;
    u64 r3 = ((u64 (*)(u64, u32))(At<u64>(At<u8*>(v17, 0), 0x28)))(v17, 0);
    if (At<u8>(r3, 0x50) == 0 && a4)
        return 0.0f;
    f32 t5 = r1 * r2.f2;
    f32 t6 = r1 * r2.f1;
    u64 v21 = a2->mUnk00;
    f32 z = v15 + t5;
    f32 t7 = r1 * r2.f0;
    f32 y = v16 + t6;
    f32 x = v14 + t7;
    At<f32>(loc4, 0) = x;
    At<f32>(loc4, 0x4) = y;
    At<f32>(loc4, 0x8) = z;
    u64 v23 = (u64)VtableEntry(v21, 0x48);
    return ((f32 (*)(u64, u64, void*, void*, void*, u32, u64, f32, f32, f32))v23)(v21, a1, self, loc4, a3,
                                                                                            0, r3, z, y, x);
}
