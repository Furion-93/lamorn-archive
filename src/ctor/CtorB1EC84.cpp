// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_HandleOwner3F578C_Resolve(u64, void*) __asm__("_ZN17HandleOwner3F578C7ResolveEP11EntityWorld");
u64 Fn_ObjB1EDA0_IsFree(u64) __asm__("_ZNK9ObjB1EDA06IsFreeEv");

struct ObjB1EC84 {
    u8 mPad0[0x3C];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x3C];
    u32 mUnk7C;  // 0x7C
};

u32 Fn_7100B1EC84(ObjB1EC84* self, u8* a1) __asm__("Fn_7100B1EC84");

// 0x7100B1EC84
u32 Fn_7100B1EC84(ObjB1EC84* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_HandleOwner3F578C_Resolve(v0, a1);
    u32 m24;
    if (r0 == 0) {
        m24 = 0x0;
    } else {
        u32 v1 = self->mUnk3C;
        u64 m15;
        u64 m11;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x229CEAEu);
        if (!ent0) {
            m11 = 0x0;  // cold
        } else {
            u64 m7;
            u64 m3;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m3 = m0;
            m7 = m3;
            m11 = m7;
        }
        m15 = m11;
        u64 v7 = (u64)(s32)At<u32>((void*)r0, 0x8C848);
        u32 m21;
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>((void*)r0, 0x8C850);  // warm 10
            u64 t5 = (u64)(v7 + (v7 << 1));  // warm 10
            u64 t6 = (u64)(t5 << 4);  // warm 10
            u32 m17;  // warm 10
            u8* l1 = (u8*)(v8);  // warm 10
            u8* e0 = (u8*)((u64)(l1 + (t6)));  // warm 10
            for (;;) {  // warm 10
                u32 v9 = At<u32>(l1, 0x8);  // cold
                if (((v9 >> 31) & 1) == 0) {  // cold
                    u64 r2 = Fn_ObjB1EDA0_IsFree(m15);  // cold
                    if ((((u32)r2 >> 0) & 1) != 0) {  // cold
                        m17 = 0x1;  // cold
                        break;
                    } else {
                        u32 v10 = self->mUnk7C;  // cold
                        if (v10 != 0x1344B4AAu) {  // cold
                            m17 = 0x1;  // cold
                            break;
                        } else {
                            m17 = 0x0;  // cold
                            break;
                        }
                    }
                } else {
                    u8* nl1 = l1 + 0x30;
                    if (nl1 == e0) {  // cold
                        u32 v11 = self->mUnk7C;  // cold
                        if (v11 != 0x1344B4AAu) {  // cold
                            m17 = 0x1;  // cold
                            break;
                        } else {
                            m17 = 0x0;  // cold
                            break;
                        }
                    } else {
                        l1 = nl1;  // cold
                        continue;
                    }
                }
            }
            m21 = m17;  // warm 10
        } else {
            u32 v12 = self->mUnk7C;
            u32 m20;
            if (v12 != 0x1344B4AAu) {
                m20 = 0x1;
            } else {
                m20 = 0x0;
            }
            m21 = m20;
        }
        m24 = m21;
    }
    return m24;
}
