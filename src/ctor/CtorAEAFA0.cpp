// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_710065C3DC(void*, u64) __asm__("Fn_710065C3DC");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
u64 Fn_7100AEB16C(u64) __asm__("Fn_7100AEB16C");
Floats3f Fn_7100AEB1CC(u64, u64, void*, void*, f32) __asm__("Fn_7100AEB1CC");
u64 FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats3f Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
f32 LengthOver7C8840(void*, f32) __asm__("_Z16LengthOver7C8840PK11Vec3_7C8840f");
void MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
void Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
void Mover7E6210_AddOffset(void*, void*) __asm__("_ZN11Mover7E62109AddOffsetEPKf");
Floats3f Obj5DCFAC_BoundsCenter(u64) __asm__("_ZNK9Obj5DCFAC12BoundsCenterEv");

struct ObjAEAFA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x74];
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
};

void Fn_7100AEAFA0(ObjAEAFA0* self, u64 a1) __asm__("Fn_7100AEAFA0");

// 0x7100AEAFA0
void Fn_7100AEAFA0(ObjAEAFA0* self, u64 a1) {
    alignas(4) u8 loc34[0xC];
    alignas(8) u8 loc28[0xC];
    alignas(4) u8 loc1C[0xC];
    alignas(4) u8 loc18[4];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc0[0xC];
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk9C, 0x2E8FBBECu);
    if (ent0) {
        u64 v1 = (u64)ent0;
        if (((u32)At<u8>(v1, 0xE4)) == 0) {
        } else {
            u64 r1 = FindEntity557010(self->mUnk20, a1);
            if (r1 != 0) {
                u64 r2 = FindLinkedRecord666548(r1, a1);
                if (r2 != 0) {
                    Floats3f r3 = Obj5DCFAC_BoundsCenter(r2);
                    At<f32>(loc34, 0) = r3.f0;
                    At<f32>(loc34, 0x4) = r3.f1;
                    At<f32>(loc34, 0x8) = r3.f2;
                    u64 r4 = Fn_7100AEB16C(v1);
                    if (!((((u32)r4 >> 0) & 1) != 0)) {
                        if (!(!(At<f32>(v1, 0xE0) > 0.5f))) {
                            MotionOwner269CF0_ResetMotion(r2);
                        }
                    }
                    f32 v10 = At<f32>(At<u8*>(r1, 0x30), 0xDA8);
                    Floats3f r6 = Fn_7100AEB1CC(v1, r2, loc34, (u8*)self + 0xA8, v10);
                    f32 v11 = At<f32>(r2, 0x24);
                    At<f32>(loc28, 0) = r6.f0;
                    At<f32>(loc28, 0x4) = r6.f1;
                    At<f32>(loc28, 0x8) = r6.f2;
                    f32 t4 = r6.f0 * v11;
                    f32 t5 = r6.f1 * v11;
                    f32 t6 = r6.f2 * v11;
                    At<f32>(loc1C, 0) = t4;
                    At<f32>(loc1C, 0x4) = t5;
                    At<f32>(loc1C, 0x8) = t6;
                    Mover7273B8_AddOffset((u8*)r2 + 0x10, loc1C);
                    u8* v13 = At<u8*>(At<u8*>(v1, 0x20), 0x38);
                    f32 v14 = At<f32>(v13, 0);
                    f32 v15 = At<f32>(v13, 0x10);
                    f32 v16 = At<f32>(Opaque(v13), 0x20);
                    u8* v17 = At<u8*>(r1, 0x30);
                    At<f32>(loc1C, 0) = v14;
                    At<f32>(loc1C, 0x4) = v15;
                    f32 v18 = At<f32>(v17, 0xDA8);
                    At<f32>(loc1C, 0x8) = v16;
                    f32 r8 = LengthOver7C8840(loc28, v18);
                    At<f32>(loc18, 0) = r8;
                    Floats3f r9 = Fn_71007BD650(loc18, loc1C);
                    f32 v19 = At<f32>(r2, 0x90);
                    f32 v20 = At<f32>(r2, 0x94);
                    f32 v21 = At<f32>(r2, 0x98);
                    f32 t7 = r9.f1 - v20;
                    At<f32>(loc0, 0) = r9.f0 - v19;
                    At<f32>(loc0, 0x4) = t7;
                    At<f32>(loc0, 0x8) = r9.f2 - v21;
                    Floats3f r10 = Get316F70(r2, loc0);
                    At<f32>(locC, 0) = r10.f0;
                    At<f32>(locC, 0x4) = r10.f1;
                    At<f32>(locC, 0x8) = r10.f2;
                    Mover7E6210_AddOffset((u8*)r2 + 0x10, locC);
                    u32 v22 = self->mUnk9C;
                    Fn_710065C3DC(self, a1);
                    self->mUnkA0 = v22;
                }
            }
        }
    }
}
