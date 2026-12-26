// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 EngagedA(u64, void*) __asm__("Fn_71001872E0");
f32 StickAxisA(u64, void*, void*) __asm__("Fn_7100252810");
u64 FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
u64 KeyFlagTable_IsFlagged(void*, void*) __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");

struct ObjCACFC0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100CACFC0(ObjCACFC0* self, u8* a1) __asm__("Fn_7100CACFC0");

// 0x7100CACFC0
u32 Fn_7100CACFC0(ObjCACFC0* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    f32 m114;
    f32 m118;
    f32 m105;
    f32 m109;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        m105 = 0.0f;
        m109 = 0.0f;
    } else {
        f32 m96;
        f32 m100;
        f32 m87;
        f32 m91;
        f32 m78;
        f32 m82;
        f32 m69;
        f32 m73;
        u64 v7 = (u64)ent0;
        u8* v14 = (u8*)self->mUnk20;
        u64 v15 = At<u64>(v14, 0xF0);
        u64 v16 = (u64)(s32)At<u32>(v14, 0xE8);
        u64 m26;
        if ((u32)v16 == 0) {
            u64 m15 = v15 == (v15 + (v16 << 2)) ? (u64)kNoParam : At<u64>(v14, 0xB0) + (v15 - v15);
            m26 = m15;
        } else {
            u64 m19;
            u64 l2 = v15;
            u64 l3 = v16 << 2;
            for (;;) {
                u32 v18 = At<u32>(l2, 0);
                if (v18 == 0x97E16E10u) {
                    u64 t16 = (u64)&((f32*)(v15))[v16];
                    if (l2 == t16) {
                        m19 = (u64)kNoParam;  // cold
                        break;
                    }
                    m19 = At<u64>(v14, 0xB0) + (l2 - v15);
                    break;
                }
                u64 t19 = l3 - 4;
                if (l3 == 4) {
                    m19 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t19;
            }
            m26 = m19;
        }
        u32 v20 = At<u32>(m26, 0);
        f32 m64;
        f32 m60;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0x97E16E10u);
        if (!ent1) {
            f32 r3 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0x138);
            m60 = r3;
        } else {
            f32 m56;
            f32 m52;
            f32 m48;
            f32 m44;
            u64 v22 = (u64)ent1;
            u32 v34 = At<u8>(v22, 0x14C);
            f32 m40;
            if (v34 != 0) {
                u8* r10 = (u8*)FindEntity5D2A20(At<u64>(v22, 0x20), a1);  // cold
                f32 m36;  // cold
                if (r10 == 0) {  // cold
                    u8* v36 = (u8*)self->mUnk30;  // cold
                    f32 r11 = StickAxisA(v7, a1, v36 + 0x138);  // cold
                    m36 = r11;  // cold
                } else {
                    u64 r12 = EngagedA(v22, a1);  // cold
                    f32 m33;  // cold
                    if ((((u32)r12 >> 0) & 1) != 0) {  // cold
                        f32 r13 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0x138);  // cold
                        m33 = r13;  // cold
                    } else {
                        u8* v38 = At<u8*>(v22, 0x30);  // cold
                        u64 r14 = KeyFlagTable_IsFlagged(r10 + 0xA8, v38 + 0x5C);  // cold
                        f32 m30;  // cold
                        if ((((u32)r14 >> 0) & 1) == 0) {  // cold
                            m30 = 0.0f;  // cold
                        } else {
                            f32 r15 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0x138);  // cold
                            m30 = r15;  // cold
                        }
                        m33 = m30;  // cold
                    }
                    m36 = m33;  // cold
                }
                m40 = m36;  // cold
            } else {
                u8* v40 = (u8*)self->mUnk30;
                f32 r16 = StickAxisA(v7, a1, v40 + 0x138);
                m40 = r16;
            }
            m44 = m40;
            m48 = m44;
            m52 = m48;
            m56 = m52;
            m60 = m56;
        }
        m64 = m60;
        f32 r17 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0x14C);
        m69 = r17;
        m73 = m64;
        m78 = m69;
        m82 = m73;
        m87 = m78;
        m91 = m82;
        m96 = m87;
        m100 = m91;
        m105 = m96;
        m109 = m100;
    }
    m114 = m105;
    m118 = m109;
    f32 t25 = __builtin_elementwise_fma(m118, m118, m114 * m114);
    f32 v42 = G_71013BE600;
    f32 t26 = (t25 < v42) ? 0.0f : m118;
    f32 t27 = (t25 < v42) ? 0.0f : m114;
    return __builtin_elementwise_fma(t26, t26, t27 * t27) > v42;
}
