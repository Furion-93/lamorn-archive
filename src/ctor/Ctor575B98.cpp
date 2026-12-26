// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100575D70(u64, void*) __asm__("Fn_7100575D70");
u64 Fn_7100575E08(u64, void*) __asm__("Fn_7100575E08");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");

struct Obj575B98 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0xA0];
    u32 mUnkE0;  // 0xE0
};

u32 Fn_7100575B98(Obj575B98* self, u64 a1) __asm__("Fn_7100575B98");

// 0x7100575B98
u32 Fn_7100575B98(Obj575B98* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xD5DCB013u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    self->mUnkE0 = v6;
    u32 t8 = (u32)(((u64)v6 != 0xFFFFFFFFull) ? 1 : 0);
    u64 m21;
    u64 m18;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
    if (!ent0) {
        m18 = 0;
    } else {
        u64 m16;
        m16 = (u64)ent0;
        m18 = m16;
    }
    m21 = m18;
    u64 r0 = CastEntity575D28(m21);
    u64 r1 = Fn_7100575D70(r0, ((u8*)self->mUnk30) + 0x8);
    u32 m57;
    if (r1 != 0) {
        m57 = t8;
    } else {
        u32 v11 = self->mUnkE0;
        u64 m31;
        u64 m28;
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v11);
        if (!ent1) {
            m28 = 0;
        } else {
            u64 m26;  // cold
            m26 = (u64)ent1;  // cold
            m28 = m26;  // cold
        }
        m31 = m28;
        u64 r2 = CastEntity575D28(m31);
        u64 r3 = Fn_7100575E08(r2, ((u8*)self->mUnk30) + 0x8);
        u32 m49;
        if (r3 == 0) {
            u64 v16 = self->mUnk38;
            u32 m41;
            if (v16 == 0) {
                m41 = 0;
            } else {
                u8* v18 = (u8*)self->mUnk30;
                u8* r4 = (u8*)(((u64 (*)(u64))VtableEntry(v16, 0x90))(v16));
                u32 v20 = At<u32>(r4, 0);
                u32 v21 = At<u32>(v18, 0x8);
                u32 m33;
                if (v20 == v21) {
                    m33 = t8;
                } else {
                    m33 = 0;
                }
                m41 = m33;
            }
            m49 = m41;
        } else {
            m49 = t8;
        }
        m57 = m49;
    }
    return m57;
}
