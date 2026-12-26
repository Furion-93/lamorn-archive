// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B171B4(void*) __asm__("Fn_7100B171B4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB16F44 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x201];
    u8 mUnk239;  // 0x239
};

void InitB16F44(ObjB16F44* self, u64 a1, u8* a2);

// 0x7100B16F44
void InitB16F44(ObjB16F44* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x70F5CE29u) {
        if ((s32)v0 <= (s32)0x49435455u) {  // warm 10
            if (v0 == 0x41434D50u) {
                ActivateObject3C29A0(self);
                return;
            } else {
                if (v0 == 0x41435456u) {
                    HandleACTV(self);
                    return;
                } else {
                    if (v0 != 0x49434D50u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Node55868C_ClearPending(self);
                        return;
                    }
                }
            }
        } else {  // warm 10
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    HandleICTV(self);
                    return;
                }
            } else {
                Fn_7100B171B4(self);
                return;
            }
        }
    } else {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u8* t0 = (u8*)((u64)(v2 + (v3 << 2)));
            u64 m0;
            if (t0 == (u8*)v2) {
                m0 = (u64)kNoParam;
            } else {
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0xCDF88CA0u) {
                    u8* t4 = (u8*)((u64)(v2 + (v3 << 2)));
                    if (t4 == (u8*)l0) {
                        m4 = (u64)kNoParam;
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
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
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xCDF88CA0u);
        if (ent0) {
            u8* v8 = (u8*)((u64)ent0);
            u8* v13 = (u8*)self->mUnk30;
            u64 v14 = (u64)(s32)At<u32>(v8, 0xA8);
            u32 v15 = At<u32>(v13, 0x1C);
            u64 v16 = At<u64>(v8, 0xB0);
            u8* t12 = (u8*)((u64)(v16 + (v14 << 2)));
            u64 m21;
            if ((s32)(u32)v14 < (s32)1) {
                m21 = v16;
            } else {
                u64 m15;
                u64 l2 = v16;
                u64 l3 = v14 & 0x3FFFFFFFFFFFFFFFull;
                for (;;) {
                    u64 t14 = l3 >> 1;
                    u8* t17 = (u8*)((u64)(l2 + (t14 << 2)));
                    u32 v17 = At<u32>(t17, 0);
                    u64 t18 = (v17 < v15) ? (l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1))) : t14;
                    u64 t19 = (v17 < v15) ? (u64)(t17 + 0x4) : l2;
                    if ((s64)t18 > (s64)0) {
                        l2 = t19;
                        l3 = t18;
                        continue;
                    } else {
                        m15 = t19;
                        break;
                    }
                }
                m21 = m15;
            }
            u32 m27;
            u64 m28;
            if ((u8*)m21 == t12) {
                m27 = 0;
                m28 = (u64)v15;
            } else {
                u32 v18 = At<u32>(m21, 0);
                u32 m24;
                u64 m25;
                if (v18 <= v15) {
                    u64 v19 = At<u64>(v8, 0xC0);
                    u32 m22;
                    u64 m23;
                    if (v19 == 0) {
                        m22 = 0;
                        m23 = v19;
                    } else {
                        u8* t21 = (u8*)((u64)(v19 + ((m21 - v16) << 1)));
                        u32 v20 = At<u8>(t21, 0x4);
                        m22 = 1;
                        m23 = (u64)(v20 != 0);
                    }
                    m24 = m22;
                    m25 = m23;
                } else {
                    m24 = 0;
                    m25 = (u64)v15;
                }
                m27 = m24;
                m28 = m25;
            }
            self->mUnk239 = (u8)(m27 & (u32)m28);
        }
        return;
    }
}
