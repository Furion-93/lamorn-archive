// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjF16250 {
    u8 mPad00[0x14];
    u32 mUnk14;  // 0x14
};

struct RetF16250 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetF16250 InitF16250(ObjF16250* self, u64 a1, u64 a2, u8* a3);

// 0x7100F16250
RetF16250 InitF16250(ObjF16250* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    RetF16250 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    u32 m52;
    if ((u32)v0 == 0) {
        u32 v1 = self->mUnk14;
        u32 m21;
        u32 m18;
        u64 m16;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0x949E5BBEu);
        if (!ent0) {
            m18 = 1;
            m16 = (u64)self;
        } else {
            u32 m15;
            u64 m13;
            u32 m12;
            u64 m10;
            u32 m9;
            u64 m7;
            u64 v2 = (u64)ent0;
            u64 r0 = 0x949E5BBEu;
            u32 v7 = At<u32>((void*)v2, 0x1E0);
            u32 m6;
            u64 m4;
            if (v7 != 0) {
                u32 t4 = (u32)(v7 - 1);
                u64 v8 = At<u64>((void*)v2, 0x390);
                u64 t5 = (u64)((u64)(s64)(s32)t4 * (u64)(s64)(s32)0x28u);
                u64 t6 = (u64)((u8*)v8) + t5;
                u64 v9 = At<u64>((void*)t6, 0);
                u32 m3;
                u64 m1;
                if (v9 == 0) {
                    m3 = 0xFFFFFFFF;
                    m1 = v9;
                } else {
                    u64 r1 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v9, 0), 0x40)))(v9);
                    u32 t7 = (u32)((u32)r1 + 1);
                    u32 t8 = (u32)(((u32)r1 < 0x15u) ? t7 : 0 + 1);
                    u32 m0 = !((u32)((u32)r1 + 1) < (u32)r1) ? t8 : 0xFFFFFFFF;
                    m3 = m0;
                    m1 = r1;
                }
                m6 = m3;
                m4 = m1;
            } else {
                m6 = 0xFFFFFFFF;
                m4 = r0;
            }
            m9 = m6;
            m7 = m4;
            m12 = m9;
            m10 = m7;
            m15 = m12;
            m13 = m10;
            m18 = m15;
            m16 = m13;
        }
        m21 = m18;
        m52 = m21;
    } else {
        u64 l0 = (u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(frame + 0x10);
        for (;;) {
            u32 v12 = At<u32>((void*)l0, 0);
            u32 v13 = At<u32>((void*)l0, 0x4);
            u64 t9 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v12;
            At<u32>((void*)l2, 0x4) = v13;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;  // cold
            l1 = t9;  // cold
            l2 = (u64)(u8*)l2 + 0x8;  // cold
        }
        u32 v14 = At<u32>(frame, 0x18);
        u32 m49;
        u64 m47;
        if (v14 == 0) {
            u32 v15 = self->mUnk14;
            u32 m46;
            u64 m44;
            u32 m43;
            u64 m41;
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v15, 0x949E5BBEu);
            if (!ent1) {
                m43 = 1;
                m41 = (u64)self;
            } else {
                u32 m40;
                u64 m38;
                u32 m37;
                u64 m35;
                u32 m34;
                u64 m32;
                u64 v16 = (u64)ent1;
                u64 r2 = 0x949E5BBEu;
                u32 v21 = At<u32>((void*)v16, 0x1E0);
                u32 m31;
                u64 m29;
                if (v21 != 0) {
                    u32 t14 = (u32)(v21 - 1);
                    u64 v22 = At<u64>((void*)v16, 0x390);
                    u64 t15 = (u64)((u64)(s64)(s32)t14 * (u64)(s64)(s32)0x28u);
                    u64 t16 = (u64)((u8*)v22) + t15;
                    u64 v23 = At<u64>((void*)t16, 0);
                    u32 m28;
                    u64 m26;
                    if (v23 == 0) {
                        m28 = 0xFFFFFFFF;
                        m26 = v23;
                    } else {
                        u64 r3 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v23, 0), 0x40)))(v23);
                        u32 t17 = (u32)((u32)r3 + 1);
                        u32 t18 = (u32)(((u32)r3 < 0x15u) ? t17 : 0 + 1);
                        u32 m25 = !((u32)((u32)r3 + 1) < (u32)r3) ? t18 : 0xFFFFFFFF;
                        m28 = m25;
                        m26 = r3;
                    }
                    m31 = m28;
                    m29 = m26;
                } else {
                    m31 = 0xFFFFFFFF;
                    m29 = r2;
                }
                m34 = m31;
                m32 = m29;
                m37 = m34;
                m35 = m32;
                m40 = m37;
                m38 = m35;
                m43 = m40;
                m41 = m38;
            }
            m46 = m43;
            m44 = m41;
            m49 = m46;
            m47 = m44;
        } else {
            m49 = v14;
            m47 = (u64)self;
        }
        m52 = m49;
    }
    u64 t19 = (u64)((u64)m52 | 0x400000000ull);
    At<u64>(frame, 0x18) = t19;
    u64 v26 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v26;
    if (!((u32)v26 == 0)) {
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = v26;
        u64 l5 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v27 = At<u32>((void*)l3, 0);
            u32 v28 = At<u32>((void*)l3, 0x4);
            u64 t20 = (u64)(l4 - 1);
            At<u32>((void*)l5, 0) = v27;
            At<u32>((void*)l5, 0x4) = v28;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = t20;
            l5 = (u64)(u8*)l5 + 0x8;
        }
    }
    return ret;
}
