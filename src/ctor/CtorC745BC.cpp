// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71009E32E8[] __asm__("g_71009E32E8");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
u64 Fn_710074F2C0(u64, u64) __asm__("Fn_710074F2C0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
void Fn_AssignSelfRef74F2C8(u64, void*) __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");
u64 Fn_CallPtrDelegate(void*) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
Floats3f Fn_ToLocal(u64, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3");

struct ObjC745BC {
    u8 mPad0[0x8];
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
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x15D);
    u64 m10;
    if (v1 != 0) {
        u32 v2 = self->mUnk58;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
        if (!ent0) {
            m3 = 0x0;  // cold
        } else {
            u64 m1;
            u64 m0;
            u64 v3 = (u64)ent0;
            m0 = v3;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r0 = Fn_71007C0AA8(m6);
        u64 m8;
        if (r0 == 0) {
            m8 = r0;
        } else {
            self->mUnkE8 = 0xFFFFFFFF;
            At<void*>(loc10, 0x0) = self;
            At<void*>(loc10, 0x8) = G_71009E32E8;
            At<u64>(loc10, 0x10) = 0x0;
            At<u64>(loc10, 0x18) = 0x0;
            Fn_AssignSelfRef74F2C8(r0, (loc10 + 0x0));
            u64 r2 = Fn_710074F2C0(r0, a1);
            m8 = r2;
        }
        m10 = m8;
    } else {
        m10 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk08;
    u32 v7 = (u32)At<u8>((void*)v6, 0x160);
    u64 m16;
    if (v7 != 0) {
        u32 v8 = (u32)At<u8>(a2, 0x134);
        At<u8>(loc0, 0xC) = (u8)v8;
        u64 m14;
        if (v8 == 0) {
            m14 = m10;
        } else {
            u64 v9 = At<u64>(a2, 0x128);
            At<u64>(loc0, 0x0) = v9;
            u32 v10 = At<u32>(a2, 0x130);
            At<u32>(loc0, 0x8) = v10;
            u64 v11 = At<u64>(a2, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x38);
            Floats3f r3 = Fn_ToLocal(v12, (loc0 + 0x0));
            u64 v13 = At<u64>(a2, 0x8);
            u32 v14 = At<u32>(a2, 0x41C);
            u64 r4 = Fn_AcceptedBy72669C(v13, (u64)v14, (loc10 + 0x0), 0x0);
            u64 m12;
            if (r4 == 0) {
                m12 = r4;
            } else {
                u64 r5 = Fn_CallPtrDelegate(a2);
                if (!(r5 == 0)) {
                    f32 v15 = At<f32>(loc10, 0x10);
                    f32 v16 = At<f32>(loc10, 0x14);
                    f32 v17 = At<f32>(G_71013BEEAC, 0);
                    f32 t4 = __builtin_fabsf(v16);
                    f32 t5 = r3.f1 / v16;
                    f32 t6 = __builtin_fabsf(v15);
                    f32 t7 = r3.f0 / v15;
                    f32 t8 = (t6 < v17) ? 1.0f : t7;
                    f32 v18 = At<f32>(loc10, 0x18);
                    f32 t9 = (t4 < v17) ? 1.0f : t5;
                    f32 t10 = __builtin_fabsf(v18);
                    At<f32>((void*)r5, 0x44) = t8;
                    At<f32>((void*)r5, 0x48) = t9;
                    f32 t11 = r3.f2 / v18;
                    f32 t12 = (t10 < v17) ? 1.0f : t11;
                    At<f32>((void*)r5, 0x4C) = t12;
                }
                m12 = r5;
            }
            m14 = m12;
        }
        m16 = m14;
    } else {
        m16 = m10;
    }

}
