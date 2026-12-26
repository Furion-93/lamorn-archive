// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsReady(u64, u64) __asm__("Fn_71000EDDA0");
u64 Fn_7100224D40(u64, u64, void*, f32) __asm__("Fn_7100224D40");
u64 Fn_710068B6EC(u64) __asm__("Fn_710068B6EC");
u64 Fn_71006E9634(u64, u64) __asm__("Fn_71006E9634");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjCC43F4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCC43F4(ObjCC43F4* self, u64 a1, u8* a2, f32 f0);

// 0x7100CC43F4
u64 InitCC43F4(ObjCC43F4* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>(m9, 0);
    u64 m35;
    u64 m33;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x9007569Fu);
    if (!ent0) {
        u64 r1 = Fn_7100224D40(a1, v0, a2, f0);
        m33 = r1;
    } else {
        u64 m31;
        u64 m29;
        u64 m27;
        u64 m25;
        u64 v7 = (u64)ent0;
        u8* t12 = (u8*)((u64)((u8*)v7) + 0x266Cull);
        u32 v14 = At<u8>(t12, 0);
        u64 m23;
        if (v14 != 0) {
            u64 r8 = Fn_710068B6EC(v7);
            u64 m15;
            if ((u32)r8 != 2) {
                u64 r9 = Fn_7100224D40(a1, v0, a2, f0);
                m15 = r9;
            } else {
                u64 r10 = FindEntity4EA1F0(self->mUnk20, a1);  // cold
                u64 m13;  // cold
                if (r10 == 0) {  // cold
                    m13 = r10;
                } else {  // cold
                    u64 r11 = Fn_71006E9634(r10, a1);
                    m13 = r11;
                }
                m15 = m13;  // cold
            }
            m23 = m15;
        } else {
            u64 r12 = IsReady(v7, a1);
            u64 m21;
            if ((((u32)r12 >> 0) & 1) == 0) {
                u64 r13 = Fn_710068B6EC(v7);
                u64 m19;
                if ((u32)r13 != 2) {
                    u64 r14 = Fn_7100224D40(a1, v0, a2, f0);
                    m19 = r14;
                } else {
                    u64 v16 = self->mUnk20;
                    u64 r15 = FindEntity4EA1F0(v16, a1);
                    u64 m17;
                    if (r15 == 0) {
                        m17 = r15;
                    } else {
                        u64 r16 = Fn_71006E9634(r15, a1);
                        m17 = r16;
                    }
                    m19 = m17;
                }
                m21 = m19;
            } else {
                u64 r17 = Fn_7100224D40(a1, v0, a2, f0);
                m21 = r17;
            }
            m23 = m21;
        }
        m25 = m23;
        m27 = m25;
        m29 = m27;
        m31 = m29;
        m33 = m31;
    }
    m35 = m33;
    u32 v17 = At<u8>(a2, 0x58);
    At<u32>(a2, 0x3C) = 0;
    At<u8>(a2, 0x40) = 1;
    At<u64>(a2, 0) = 0;
    At<u32>(a2, 0x8) = 0;
    At<u64>(a2, 0x4C) = 0;
    At<u32>(a2, 0x54) = 0;
    if (v17 == 0) {
        At<u8>(a2, 0x58) = 1;
    }
    At<u32>(a2, 0x44) = 0;
    At<u8>(a2, 0x48) = 1;
    return m35;
}
