// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100575D70(u64, void*) __asm__("Fn_7100575D70");
u64 Fn_7100575E08(u64, void*) __asm__("Fn_7100575E08");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");

struct Obj575B98 {
    u8 mPad0[0x20];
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
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xD5DCB013u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    self->mUnkE0 = v6;
    u32 t8 = (u32)(((u64)v6 != 0xFFFFFFFFull) ? 1 : 0);
    u64 m21;
    u64 m18;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
    if (!ent0) {
        m18 = 0x0;
    } else {
        u64 m16;
        u64 m15;
        u64 v7 = (u64)ent0;
        m15 = v7;
        m16 = m15;
        m18 = m16;
    }
    m21 = m18;
    u64 r0 = Fn_CastEntity575D28(m21);
    u64 v10 = self->mUnk30;
    u64 r1 = Fn_7100575D70(r0, (u8*)v10 + 0x8);
    u32 m57;
    if (r1 != 0) {
        m57 = t8;
    } else {
        u32 v11 = self->mUnkE0;
        u64 m31;
        u64 m28;
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v11);
        if (!ent1) {
            m28 = 0x0;
        } else {
            u64 m26;  // cold
            u64 m25;  // cold
            u64 v12 = (u64)ent1;  // cold
            m25 = v12;  // cold
            m26 = m25;  // cold
            m28 = m26;  // cold
        }
        m31 = m28;
        u64 r2 = Fn_CastEntity575D28(m31);
        u64 v15 = self->mUnk30;
        u64 r3 = Fn_7100575E08(r2, (u8*)v15 + 0x8);
        u32 m49;
        if (r3 == 0) {
            u64 v16 = self->mUnk38;
            u32 m41;
            if (v16 == 0) {
                m41 = 0x0;
            } else {
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = self->mUnk30;
                u64 v19 = At<u64>((void*)v17, 0x90);
                u64 r4 = ((u64 (*)(u64))v19)(v16);
                u32 v20 = At<u32>((void*)r4, 0x0);
                u32 v21 = At<u32>((void*)v18, 0x8);
                u32 m33;
                if (v20 == v21) {
                    m33 = t8;
                } else {
                    m33 = 0x0;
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
