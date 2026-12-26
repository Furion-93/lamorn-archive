// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71009E32E8[] __asm__("g_71009E32E8");
extern u8 kEpsilon[] __asm__("g_71013BEEAC");
u64 Fn_710074F2C0(u64, u64) __asm__("Fn_710074F2C0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
void AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");
u64 CallPtrDelegate(void*) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
Floats3f ToLocal(u64, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3");

struct ObjC745BC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x48];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x8C];
    u32 mUnkE8;  // 0xE8
};

void InitC745BC(ObjC745BC* self, u64 a1, u8* a2);

// 0x7100C745BC
void InitC745BC(ObjC745BC* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    u32 v1 = At<u8>((u8*)self->mUnk08, 0x15D);
    u64 m10;
    if (v1 != 0) {
        u32 v2 = self->mUnk58;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
        if (!ent0) {
            m3 = 0;  // cold
        } else {
            u64 m1 = (u64)ent0;
            m3 = m1;
        }
        m6 = m3;
        u64 r0 = CastBody(m6);
        u64 m8;
        if (r0 == 0) {
            m8 = r0;
        } else {
            self->mUnkE8 = 0xFFFFFFFF;
            At<void*>(loc10, 0) = self;
            At<void*>(loc10, 0x8) = G_71009E32E8;
            At<u64>(loc10, 0x10) = 0;
            At<u64>(loc10, 0x18) = 0;
            AssignSelfRef74F2C8(r0, loc10);
            u64 r2 = Fn_710074F2C0(r0, a1);
            m8 = r2;
        }
        m10 = m8;
    } else {
        m10 = (u64)self;
    }
    u32 v7 = At<u8>((u8*)self->mUnk08, 0x160);
    if (v7 != 0) {
        u32 v8 = At<u8>(a2, 0x134);
        At<u8>(loc0, 0xC) = (u8)v8;
        if (v8 != 0) {
            At<u64>(loc0, 0) = At<u64>(a2, 0x128);
            At<u32>(loc0, 0x8) = At<u32>(a2, 0x130);
            Floats3f r3 = ToLocal(At<u64>(At<u8*>(a2, 0), 0x38), loc0);
            u64 r4 = AcceptedBy72669C(At<u64>(a2, 0x8), (u64)At<u32>(a2, 0x41C), loc10, 0);
            if (r4 != 0) {
                u64 r5 = CallPtrDelegate(a2);
                if (r5 != 0) {
                    f32 v15 = At<f32>(loc10, 0x10);
                    f32 v16 = At<f32>(loc10, 0x14);
                    f32 v17 = At<f32>(kEpsilon, 0);
                    f32 t4 = __builtin_fabsf(v16);
                    f32 t5 = r3.f1 / v16;
                    f32 t8 = (__builtin_fabsf(v15) < v17) ? 1.0f : (r3.f0 / v15);
                    f32 v18 = At<f32>(loc10, 0x18);
                    f32 t9 = (t4 < v17) ? 1.0f : t5;
                    f32 t10 = __builtin_fabsf(v18);
                    At<f32>(r5, 0x44) = t8;
                    At<f32>(r5, 0x48) = t9;
                    At<f32>(r5, 0x4C) = (t10 < v17) ? 1.0f : (r3.f2 / v18);
                }
            }
        }
    }

}
