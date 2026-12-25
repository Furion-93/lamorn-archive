// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A785CC(u64) __asm__("Fn_7100A785CC");

struct Obj9EA72C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

u32 Get9EA72C(Obj9EA72C* self, u64 a1);

// 0x71009EA72C
u32 Get9EA72C(Obj9EA72C* self, u64 a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0xD72);
    u32 m27;
    if (v1 != 0) {
        u32 v2 = self->mUnkE8;  // warm 10
        u64 m6;  // warm 10
        u64 m3;  // warm 10
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // warm 10
        if (!ent0) {  // warm 10
            m3 = 0x0;  // warm 10
        } else {  // warm 10
            u64 m1;  // warm 10
            u64 m0;  // warm 10
            u64 v3 = (u64)ent0;  // warm 10
            m0 = v3;  // warm 10
            m1 = m0;  // warm 10
            m3 = m1;  // warm 10
        }
        m6 = m3;  // warm 10
        u64 r0 = Fn_7100A785CC(m6);  // warm 10
        u32 m24;  // warm 10
        if (r0 == 0) {  // warm 10
            m24 = 0x1;  // warm 10
        } else {  // warm 10
            u32 v6 = self->mUnkDC;  // warm 10
            u32 m21;  // warm 10
            u32 m17;  // warm 10
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xA60A6693u);  // warm 10
            if (!ent1) {  // warm 10
                m17 = 0x0;  // warm 10
            } else {  // warm 10
                u32 m14;  // warm 10
                u32 m11;  // warm 10
                u32 m8;  // warm 10
                u64 v7 = (u64)ent1;  // warm 10
                u32 v12 = At<u32>((void*)v7, 0xD8);  // warm 10
                u32 t8 = (u32)((v12 == 0x1u) ? 1 : 0);  // warm 10
                m8 = t8;  // warm 10
                m11 = m8;  // warm 10
                m14 = m11;  // warm 10
                m17 = m14;  // warm 10
            }
            m21 = m17;  // warm 10
            u32 v13 = At<u32>((void*)r0, 0x68);  // warm 10
            u32 t9 = (u32)((v13 == 0x3u) ? m21 : 0x0u + 1);  // warm 10
            u32 m23;  // warm 10
            if (v13 == 0x2u) {  // warm 10
                m23 = 0x0;  // warm 10
            } else {  // warm 10
                u32 m22;  // warm 10
                if (t9 != 0) {  // warm 10
                    m22 = 0x1;  // warm 10
                } else {  // warm 10
                    m22 = 0x0;  // warm 10
                }
                m23 = m22;  // warm 10
            }
            m24 = m23;  // warm 10
        }
        m27 = m24;  // warm 10
    } else {
        m27 = 0x1;
    }
    return m27;
}
