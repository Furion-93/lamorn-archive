// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710125B7E0[] __asm__("g_710125B7E0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_7100B00600(u64, u32) __asm__("Fn_7100B00600");
u64 Fn_7100B00634(u64, void*) __asm__("Fn_7100B00634");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj125B5FC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init125B5FC(Obj125B5FC* self, u8* a1);

// 0x710125B5FC
u64 Init125B5FC(Obj125B5FC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    GuidRefOwner_ResolveHandles(self, a1);
    u8* v1 = At<u8*>((u8*)self->mUnk20, 0x90);
    u64 v2 = At<u64>(v1, 0x4038);
    u8* v3 = At<u8*>(v1, 0x4030);
    ADD_REF_COUNT(v2);
    u8* v6 = At<u8*>(At<u8*>(At<u8*>(v3, 0x8), 0x88), 0x38);
    u64 v7 = At<u64>(v6, 0x2C0);
    u64 r1 = ((u64 (*)(u64, void*, void*, u32))VtableEntry(v7, 0x30))(v7, (u8*)a1 + 0x38, self, 0);
    u8* v10 = (u8*)self->mUnk20;
    u64 v11 = At<u64>(v10, 0xF0);
    u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);
    u64 m13;
    if ((u32)v12 == 0) {
        u64 m2;
        if (v11 == (v11 + (v12 << 2))) {
            m2 = (u64)kNoParam;
        } else {
            m2 = At<u64>(v10, 0xB0) + (v11 - v11);
        }
        m13 = m2;
    } else {
        u64 m6;
        u64 l0 = v11;
        u64 l1 = v12 << 2;
        for (;;) {
            u32 v14 = At<u32>(l0, 0);
            if (v14 == 0x4A8D8E14u) {
                u8* t8 = (u8*)((u64)&((f32*)(v11))[v12]);
                if ((u8*)l0 == t8) {
                    m6 = (u64)kNoParam;
                    break;
                } else {
                    m6 = At<u64>(v10, 0xB0) + (l0 - v11);
                    break;
                }
            } else {
                u64 t11 = l1 - 4;
                if (l1 == 4) {
                    m6 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t11;
            }
        }
        m13 = m6;
    }
    u32 v16 = At<u32>(m13, 0);
    u64 m29;
    if ((u32)(v16 + 1) == 0) {
        m29 = r1;
    } else {
        u8* t13 = (u8*)((u64)((u64)a1 + (((u64)v16 & 0x1FFFFull) << 4)));
        u8* t14 = (u8*)((u64)(t13) + 0x570160ull);
        u64 v17 = At<u64>(t14, 0);
        u64 m26;
        if (v17 == 0) {
            m26 = r1;
        } else {
            u32 v18 = At<u32>(v17, 0x18);
            u64 m23;
            if (v18 != v16) {
                m23 = r1;
            } else {
                u32 v19 = At<u8>(v17, 0x1C);
                u64 m20;
                if ((v19 & 6) != 2) {
                    m20 = r1;
                } else {
                    u64 r2 = ((u64 (*)(u64))VtableEntry(v17, 0x10))(v17);
                    u64 m17;
                    if ((u32)r2 != 0x4A8D8E14u) {
                        m17 = r2;
                    } else {
                        u64 t16 = v17 + 0x1E80ull;
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_710125B7E0;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        Fn_7100B00600(t16, 1);
                        u64 r4 = Fn_7100B00634(t16, frame);
                        m17 = r4;
                    }
                    m20 = m17;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    u32 v22 = self->mUnk1C;
    if ((v22 & 0xF8u) == 0xD8u) {
        u8* v23 = (u8*)self->mUnk20;
        u8* t18 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v24 = At<u8*>(t18, 0);
        u8* t19 = (u8*)((u64)((v23 == 0) ? (u64)kNoParam : (u64)(v23 + 0x18)));
        At<u32>(v24, 0x48) = At<u32>(t19, 0);
    }
    u32 m32;
    for (;;) {
        u32 t20 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
        u32 t21 = t20 - 1;
        u32 t22 = t20;
        u32 t23 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t23 == 0) {
            m32 = t21;
            break;
        }
    }
    u64 m34;
    if ((s32)m32 <= 0) {
        u8* v26 = At<u8*>(v2, 0);
        u64 r5 = ((u64 (*)(u64))At<u64>(v26, 0x8))(v2);
        m34 = r5;
    } else {
        m34 = m29;
    }
    return m34;
}
