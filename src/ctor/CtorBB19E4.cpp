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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_71003AC640(u64, void*, u64, u64) __asm__("Fn_71003AC640");
Floats3f Fn_71003AC85C(void*, u64, u64) __asm__("Fn_71003AC85C");
u64 Fn_AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
u64 Fn_CastEntity605458(u64) __asm__("_Z16CastEntity605458P10EntityBase");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_LinkedParam6054A0(u64, u64, u64) __asm__("_Z17LinkedParam6054A0P16CEntityComponentP11EntityWorldi");

struct ObjBB19E4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 InitBB19E4(ObjBB19E4* self, u64 a1, u8* a2, u8* a3);

// 0x7100BB19E4
u64 InitBB19E4(ObjBB19E4* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(a2, 0x1C0);
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;  // cold
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity605458(m6);
    void* m10;
    if (r0 == 0) {
        m10 = self;
    } else {
        u64 r1 = Fn_LinkedParam6054A0(r0, a1, 0x1);
        self->mUnk18 = (u32)r1;
        m10 = self;
    }
    u64 v4 = At<u64>((void*)m10, 0x38);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x60);
    ((void (*)(u64, f32))v6)(v4, 0.0f);
    u64 v7 = At<u64>((void*)m10, 0x38);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x30);
    ((void (*)(u64, f32))v9)(v7, 0.0f);
    u32 v10 = At<u32>((void*)m10, 0x18);
    u32 v11 = At<u32>(a3, 0x0);
    u32 t4 = (u32)(((u32)(v10 + 0x1u) == 0) ? v11 : v10);
    u64 r4 = Fn_FindKind7AA90231(a1, (u64)t4);
    u64 m11;
    if (r4 == 0) {
        m11 = r4;
    } else {
        u32 v12 = (u32)At<u8>(a2, 0x1FA);
        Floats3f r5 = Fn_71003AC85C(m10, r4, (u64)v12);
        u64 v13 = At<u64>((void*)m10, 0x10);
        At<f32>((void*)m10, 0x1C) = r5.f0;
        At<f32>((void*)m10, 0x20) = r5.f1;
        At<f32>((void*)m10, 0x24) = r5.f2;
        u32 v14 = At<u32>((void*)v13, 0x128);
        Floats3f r6 = Fn_71003AC640(a1, a2, (u64)t4, (u64)v14);
        f32 v15 = At<f32>((void*)m10, 0x1C);
        f32 v16 = At<f32>((void*)m10, 0x20);
        At<f32>((void*)m10, 0x28) = r6.f0;
        At<f32>((void*)m10, 0x2C) = r6.f1;
        At<f32>((void*)m10, 0x30) = r6.f2;
        f32 t5 = r6.f1 + v16;
        f32 t6 = r6.f0 + v15;
        f32 v17 = At<f32>((void*)m10, 0x24);
        f32 t7 = r6.f2 + v17;
        At<f32>(loc4, 0x0) = t6;
        At<f32>(loc4, 0x4) = t5;
        At<f32>(loc4, 0x8) = t7;
        u64 r7 = Fn_AimAt77F2B0((loc4 + 0x0), a3, G_71013BFA88);
        m11 = r7;
    }
    return m11;
}
