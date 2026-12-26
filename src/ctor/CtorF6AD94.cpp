// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_710072F2C0(u64, void*, u64, u64) __asm__("Fn_710072F2C0");
u64 Fn_710083BFA0(void*, u64) __asm__("Fn_710083BFA0");
void InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
Floats3f SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");

struct ObjF6AD94 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x680];
    u8 mUnk718;  // 0x718
};

u64 Fn_7100F6AD94(ObjF6AD94* self, u8* a1) __asm__("Fn_7100F6AD94");

// 0x7100F6AD94
u64 Fn_7100F6AD94(ObjF6AD94* self, u8* a1) {
    alignas(4) u8 locC[0x34];
    alignas(8) u8 loc0[0xC];
    u32 v0 = self->mUnk718;
    if ((v0 - 1) > 1) {
        return 0;  // cold
    }
    f32 v2 = At<f32>((u8*)self->mUnk30, 0x200);
    f32 v3 = G_71013BEEAC;
    f32 t1 = __builtin_fabsf(v2);
    if (!(t1 < v3)) {
        u32 v4 = self->mUnk94;
        u32 m98;
        u32 m90;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v4, 0x21C57D2Bu);
        if (!ent0) {
            m90 = 0;
        } else {
            u32 m82;
            u32 m74;
            u32 m66;
            u8* v5 = (u8*)((u64)ent0);
            u64 v10 = At<u64>(a1, 0x6F02B8);
            u32 m59;
            if (v10 == 0) {
                m59 = 0;
            } else {
                u32 v11 = At<u32>(v5, 0x140);
                u32 m52;
                if ((u32)(v11 + 1) == 0) {
                    m52 = 0;
                } else {
                    u8* t7 = (u8*)((u64)&((u64*)(v10))[((u64)v11 & 0x7FFull)]);
                    u8* v12 = At<u8*>(t7, 0x10);
                    u32 m46;
                    if (v12 == 0) {
                        m46 = 0;
                    } else {
                        u32 v13 = At<u32>(v12, 0);
                        u32 m40;
                        if (v13 != v11) {
                            m40 = 0;
                        } else {
                            Floats3f r1 = SafeNormalizedXZ2181AC((u8*)self + 0x5D8);
                            f32 t8 = __builtin_fabsf(r1.f0);
                            f32 v14 = G_71013BEE0C;
                            u32 m34;
                            if (!(t8 < v14)) {
                                u8* v15 = (u8*)self->mUnk20;
                                f32 t9 = v2 * r1.f0;
                                f32 t10 = v2 * r1.f1;
                                f32 t11 = v2 * r1.f2;
                                u8* v16 = At<u8*>(v15, 0x38);
                                f32 t12 = t9 + At<f32>(v16, 0x3C);
                                f32 v18 = At<f32>(v16, 0x40);
                                f32 v19 = At<f32>(v16, 0x44);
                                f32 t13 = t10 + v18;
                                At<f32>(loc0, 0) = t12;
                                At<f32>(loc0, 0x4) = t13;
                                At<f32>(loc0, 0x8) = t11 + v19;
                                InitSoundSegment(locC, v16 + 0x3C, loc0);
                                u64 v20 = At<u64>(a1, 0x6F02B8);
                                u64 m4;
                                if (v20 == 0) {
                                    EnsureRecords(a1);
                                    m4 = At<u64>(a1, 0x6F02B8);
                                } else {
                                    m4 = v20;
                                }
                                u64 r4 = Fn_710072F2C0(m4, locC, At<u64>(v12, 0x198), (u64)At<u32>(v12, 0));
                                u32 t15 = (u32)(((u32)r4 != 0) ? 1 : 0);
                                m34 = t15;
                            } else {
                                f32 t16 = __builtin_fabsf(r1.f1);
                                u32 m28;
                                if (!(t16 < v14)) {
                                    u8* v24 = (u8*)self->mUnk20;
                                    f32 t17 = v2 * r1.f0;
                                    f32 t18 = v2 * r1.f1;
                                    f32 t19 = v2 * r1.f2;
                                    u8* v25 = At<u8*>(v24, 0x38);
                                    f32 t20 = t17 + At<f32>(v25, 0x3C);
                                    f32 v27 = At<f32>(v25, 0x40);
                                    f32 v28 = At<f32>(v25, 0x44);
                                    f32 t21 = t18 + v27;
                                    At<f32>(loc0, 0) = t20;
                                    At<f32>(loc0, 0x4) = t21;
                                    At<f32>(loc0, 0x8) = t19 + v28;
                                    InitSoundSegment(locC, v25 + 0x3C, loc0);
                                    u64 v29 = At<u64>(a1, 0x6F02B8);
                                    u64 m10;
                                    if (v29 == 0) {
                                        EnsureRecords(a1);
                                        m10 = At<u64>(a1, 0x6F02B8);
                                    } else {
                                        m10 = v29;
                                    }
                                    u64 v31 = At<u64>(v12, 0x198);
                                    u64 r7 = Fn_710072F2C0(m10, locC, v31, (u64)At<u32>(v12, 0));
                                    u32 t23 = (u32)(((u32)r7 != 0) ? 1 : 0);
                                    m28 = t23;
                                } else {
                                    f32 t24 = __builtin_fabsf(r1.f2);
                                    u32 m22;
                                    if (t24 < v14) {
                                        m22 = 0;
                                    } else {
                                        u8* v33 = (u8*)self->mUnk20;
                                        f32 t25 = v2 * r1.f0;
                                        f32 t26 = v2 * r1.f1;
                                        f32 t27 = v2 * r1.f2;
                                        u8* v34 = At<u8*>(v33, 0x38);
                                        f32 t28 = t25 + At<f32>(v34, 0x3C);
                                        f32 v36 = At<f32>(v34, 0x40);
                                        f32 v37 = At<f32>(v34, 0x44);
                                        f32 t29 = t26 + v36;
                                        At<f32>(loc0, 0) = t28;
                                        At<f32>(loc0, 0x4) = t29;
                                        At<f32>(loc0, 0x8) = t27 + v37;
                                        InitSoundSegment(locC, v34 + 0x3C, loc0);
                                        u64 v38 = At<u64>(a1, 0x6F02B8);
                                        u64 m16;
                                        if (v38 == 0) {
                                            EnsureRecords(a1);
                                            m16 = At<u64>(a1, 0x6F02B8);
                                        } else {
                                            m16 = v38;
                                        }
                                        u64 v40 = At<u64>(v12, 0x198);
                                        u64 r10 = Fn_710072F2C0(m16, locC, v40, (u64)At<u32>(v12, 0));
                                        u32 t31 = (u32)(((u32)r10 != 0) ? 1 : 0);
                                        m22 = t31;
                                    }
                                    m28 = m22;
                                }
                                m34 = m28;
                            }
                            m40 = m34;
                        }
                        m46 = m40;
                    }
                    m52 = m46;
                }
                m59 = m52;
            }
            m66 = m59;
            m74 = m66;
            m82 = m74;
            m90 = m82;
        }
        m98 = m90;
        return (u64)m98;
    }
    u8* t33 = (u8*)((u64)((u64)a1 + (((u64)self->mUnk88 & 0x1FFFFull) << 4)));
    u8* t34 = (u8*)((u64)(t33) + 0x570160ull);
    u64 v43 = At<u64>(t34, 0);
    ((void (*)(u64, f32, f32))VtableEntry(v43, 0x10))(v43, t1, v3);
    return Fn_710083BFA0(a1, At<u64>(At<u8*>(v43, 0x2E8), 0));
}
