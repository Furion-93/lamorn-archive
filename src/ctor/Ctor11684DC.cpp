// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj11684DC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u16 mUnk18;  // 0x18
};

u64 Get11684DC(Obj11684DC* self, u64 a1, u8* a2);

// 0x71011684DC
u64 Get11684DC(Obj11684DC* self, u64 a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0);
    u64 r0 = ((u64 (*)(void*))At<u64>(v0, 0x18))(a2);
    u64 m40;
    if (r0 == 0) {
        m40 = r0;
    } else {
        u8* v2 = At<u8*>(r0, 0);
        u32 m36;
        if (v2 == 0) {
            m36 = 0;
        } else {
            u64 v3 = At<u64>(v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>(v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 m0;  // cold
                if (v3 == (v3 + (v4 << 2))) {  // cold
                    m0 = (u64)kNoParam;
                } else {  // cold
                    m0 = At<u64>(v2, 0xB0) + (v3 - v3);
                }
                m11 = m0;  // cold
            } else {
                u64 m4;
                u64 l0 = v3;
                u64 l1 = v4 << 2;
                for (;;) {
                    u32 v6 = At<u32>(l0, 0);
                    if (v6 == 0xA60A6693u) {
                        u64 t4 = (u64)&((f32*)(v3))[v4];
                        if (l0 == t4) {
                            m4 = (u64)kNoParam;
                            break;
                        } else {
                            m4 = At<u64>(v2, 0xB0) + (l0 - v3);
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
            u32 v8 = At<u32>(m11, 0);
            u32 m32;
            u32 m29;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0xA60A6693u);
            if (!ent0) {
                m29 = 0;
            } else {
                u32 m26;
                u32 m23;
                u32 m20;
                u32 m18;
                u8* v9 = (u8*)((u64)ent0);
                u8* v16 = (u8*)self->mUnk08;
                u32 v17 = At<u8>(v16, 0x14);
                u32 m15;
                if (v17 == 0) {
                    u32 v18 = At<u32>(v9, 0xD8);
                    m15 = v18 == At<u32>(v16, 0x10);
                } else {
                    u32 v20 = At<u16>(v9, 0xD8);
                    u32 v21 = self->mUnk18;
                    m15 = (v21 >> (v20 & 31)) & 1;
                }
                m18 = m15;
                m20 = m18;
                m23 = m20;
                m26 = m23;
                m29 = m26;
            }
            m32 = m29;
            m36 = m32;
        }
        m40 = (u64)m36;
    }
    return m40;
}
