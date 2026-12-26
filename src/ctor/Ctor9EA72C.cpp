// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100A785CC(u64) __asm__("Fn_7100A785CC");

struct Obj9EA72C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

u32 Get9EA72C(Obj9EA72C* self, u64 a1);

// 0x71009EA72C
u32 Get9EA72C(Obj9EA72C* self, u64 a1) {
    u32 v1 = At<u8>(self->mUnk30, 0xD72);
    u32 m27;
    if (v1 != 0) {
        u32 v2 = self->mUnkE8;  // warm 10
        u64 m6;  // warm 10
        u64 m3;  // warm 10
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // warm 10
        if (!ent0) {  // warm 10
            m3 = 0;  // warm 10
        } else {  // warm 10
            m3 = (u64)ent0;  // warm 10
        }
        m6 = m3;  // warm 10
        u64 r0 = Fn_7100A785CC(m6);  // warm 10
        u32 m24;  // warm 10
        if (r0 == 0) {  // warm 10
            m24 = 1;  // warm 10
        } else {  // warm 10
            u32 v6 = self->mUnkDC;  // warm 10
            u32 m21;  // warm 10
            u32 m17;  // warm 10
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xA60A6693u);  // warm 10
            if (!ent1) {  // warm 10
                m17 = 0;  // warm 10
            } else {  // warm 10
                u32 m14;  // warm 10
                u32 m11 = At<u32>((u64)ent1, 0xD8) == 1;  // warm 10
                m14 = m11;  // warm 10
                m17 = m14;  // warm 10
            }
            m21 = m17;  // warm 10
            u32 v13 = At<u32>(r0, 0x68);  // warm 10
            u32 t9 = (v13 == 3) ? m21 : 0 + 1;  // warm 10
            u32 m23;  // warm 10
            if (v13 == 2) {  // warm 10
                m23 = 0;  // warm 10
            } else {  // warm 10
                u32 m22;  // warm 10
                if (t9 != 0) {  // warm 10
                    m22 = 1;  // warm 10
                } else {  // warm 10
                    m22 = 0;  // warm 10
                }
                m23 = m22;  // warm 10
            }
            m24 = m23;  // warm 10
        }
        m27 = m24;  // warm 10
    } else {
        m27 = 1;
    }
    return m27;
}
