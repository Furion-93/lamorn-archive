// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kInvTwoPi[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
Floats3f acosf(f32) __asm__("acosf");

struct ObjF16398 {
    u8 mPad00[0x3C];
    u32 mUnk3C;  // 0x3C
};

struct RetF16398 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetF16398 InitF16398(ObjF16398* self, u64 a1, u32 a2, u8* a3);

// 0x7100F16398
RetF16398 InitF16398(ObjF16398* self, u64 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    RetF16398 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    u32 m76;
    void* m75;
    if ((u32)v0 == 0) {
        u32 v1 = self->mUnk3C;
        u32 m28;
        u32 m21;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0xC1C02476u);
        if (!ent0) {
            m21 = 1;  // cold
        } else {
            u32 m14;
            u32 m7;
            u32 m0;
            u32 v7 = At<u32>((u8*)((u64)ent0), 0x184);
            m0 = v7;
            m7 = m0;
            m14 = m7;
            m21 = m14;
        }
        m28 = m21;
        m76 = m28;
        m75 = self;
    } else {
        u64 l0 = (u64)(frame + 0x10);
        u64 l1 = v0;
        u64 l2 = (u64)((u64)a3 + 0x8);
        for (;;) {
            u32 v8 = At<u32>((void*)l2, 0);
            u32 v9 = At<u32>((void*)l2, 0x4);
            u64 t4 = (u64)(l1 - 1);
            At<u32>((void*)l0, 0) = v8;
            At<u32>((void*)l0, 0x4) = v9;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x8);  // cold
            l1 = t4;  // cold
            l2 = (u64)((u64)l2 + 0x8);  // cold
        }
        u32 v10 = At<u32>(frame, 0x10);
        u32 m68;
        void* m67;
        if (v10 != 0) {
            m68 = v10;
            m67 = self;
        } else {
            u32 v11 = self->mUnk3C;
            u32 m60;
            u32 m53;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v11, 0xC1C02476u);
            if (!ent1) {
                m53 = 1;  // cold
            } else {
                u32 m46;
                u32 m39;
                u32 m32;
                u32 v17 = At<u32>((u8*)((u64)ent1), 0x184);
                m32 = v17;
                m39 = m32;
                m46 = m39;
                m53 = m46;
            }
            m60 = m53;
            m68 = m60;
            m67 = self;
        }
        m76 = m68;
        m75 = m67;
    }
    u64 t9 = (u64)((u64)m76 | 0x400000000ull);
    At<u64>(frame, 0x10) = t9;
    u32 v18 = At<u32>(frame, 0x18);
    u32 m112;
    if (v18 != 0) {
        m112 = v18;
    } else {
        u32 v19 = At<u32>((void*)m75, 0xC);
        u32 m105;
        u32 m98;
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v19, 0x97422C3Fu);
        if (!ent2) {
            m98 = 1;  // cold
        } else {
            u32 m91;
            u32 m84;
            u32 m77;
            u64 v25 = (u64)(s32)At<u32>((u8*)((u64)ent2), 0x88);
            u8* t14 = (u8*)((u64)(G_71013D0B34) + (v25 << 2));
            m77 = At<u32>(t14, 0);
            m84 = m77;
            m91 = m84;
            m98 = m91;
        }
        m105 = m98;
        m112 = m105;
    }
    u32 v27 = At<u32>((void*)m75, 0x4);
    u64 t15 = (u64)((u64)m112 | 0x400000000ull);
    At<u64>(frame, 0x18) = t15;
    u64 m119;
    u64 m117;
    EntityBase* ent3 = FindLiveEntityRare((EntityWorld*)a1, v27);
    if (!ent3) {
        m117 = 0;  // cold
    } else {
        u64 m114;
        u64 m113;
        m113 = (u64)ent3;
        m114 = m113;
        m117 = m114;
    }
    m119 = m117;
    u8* v32 = At<u8*>(At<u8*>((void*)m119, 0x20), 0x38);
    f32 v33 = At<f32>(v32, 0x4);
    f32 v34 = At<f32>(v32, 0x14);
    f32 t21 = __builtin_elementwise_fma(At<f32>(v32, 0x24), 0.0f, __builtin_elementwise_fma(v33, 0.0f, v34));
    f32 t23 = ((-1.0f - t21) >= 0.0f) ? -1.0f : t21;
    Floats3f r3 = acosf(((t23 + -1.0f) >= 0.0f) ? 1.0f : t23);
    f32 t26 = r3.f0 * At<f32>(kInvTwoPi, 0);
    At<u32>(frame, 0x24) = 2;
    u32 v37 = At<u32>(frame, 0x28);
    f32 t27 = t26 * 360.0f;
    At<f32>(frame, 0x20) = t27;
    u32 m162;
    if (v37 != 0x69D08E75u) {
        m162 = v37;
    } else {
        u32 v38 = At<u32>((void*)m75, 0x3C);
        u64 m152;
        u64 m143;
        EntityBase* ent4 = FindLiveEntityRare((EntityWorld*)a1, v38);
        if (!ent4) {
            m143 = (u64)kNoRef;  // cold
        } else {
            u64 m135;
            u64 m127;
            u64 v39 = (u64)ent4;
            u64 v43 = (u64)VtableEntry(v39, 0x10);
            u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v43)(v39, r3.f0, 360.0f, r3.f2, t26, 0.0f, t27);
            u64 t32 = (u64)(((u32)r4 == 0xC1C02476u) ? (u64)((u64)v39 + 0x170) : (u64)kNoRef);
            m127 = t32;
            m135 = m127;
            m143 = m135;
        }
        m152 = m143;
        m162 = At<u32>((void*)m152, 0);
    }
    u64 t33 = (u64)((u64)m162 | 0x500000000ull);
    At<u64>(frame, 0x28) = t33;
    u64 v45 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v45;
    if (!((u32)v45 == 0)) {
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = v45;
        u64 l5 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v46 = At<u32>((void*)l3, 0);
            u32 v47 = At<u32>((void*)l3, 0x4);
            u64 t34 = (u64)(l4 - 1);
            At<u32>((void*)l5, 0) = v46;
            At<u32>((void*)l5, 0x4) = v47;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)((u64)l3 + 0x8);
            l4 = t34;
            l5 = (u64)((u64)l5 + 0x8);
        }
    }
    return ret;
}
