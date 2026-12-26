// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj74C8DC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_710074C8DC(Obj74C8DC* self, u64 a1) __asm__("Fn_710074C8DC");

// 0x710074C8DC
Pair2 Fn_710074C8DC(Obj74C8DC* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = At<u64>(v0, 0x8);
    u64 v2 = At<u64>(v0, 0x10);
    u64 m65;
    u64 m63;
    if (v1 == 0) {
        u64 m58;  // cold
        u64 m56;  // cold
        if (v2 != 0) {  // cold
            m58 = v2;
            m56 = 0;
        } else {  // cold
            u8* v3 = (u8*)self->mUnk20;
            u64 v4 = At<u64>(v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
            u64 m11;
            if ((u32)v5 == 0) {
                u64 m0 = v4 == (v4 + (v5 << 2)) ? (u64)kNoParam : At<u64>(v3, 0xB0) + (v4 - v4);
                m11 = m0;
            } else {
                u64 m4;
                u64 l0 = v4;
                u64 l1 = v5 << 2;
                for (;;) {
                    u64 t7 = l1 - 4;
                    u64 nl0 = (u64)l0 + 0x4;
                    if (At<u32>(l0, 0) == 0x7FAE7590u) {
                        if (l0 == (v4 + (v5 << 2))) {
                            m4 = (u64)kNoParam;
                            break;
                        }
                        m4 = At<u64>(v3, 0xB0) + (l0 - v4);  // cold
                        break;  // cold
                    }
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = nl0;
                    l1 = t7;
                }
                m11 = m4;
            }
            u32 v9 = At<u32>(m11, 0);
            u64 m51;
            u64 m49;
            u64 m44;
            u64 m42;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x7FAE7590u);
            if (!ent0) {
                m44 = 0;
                m42 = 0;
            } else {
                u64 m37;
                u64 m35;
                u64 m30;
                u64 m28;
                u64 m23;
                u64 m21;
                u64 m16;
                u64 m15;
                u8* v10 = (u8*)((u64)ent0);
                u8* v17 = At<u8*>(v10, 0x30);
                u8* t12 = (u8*)((u64)((At<u8>(v10, 0x48) == 0) ? (u64)(v17 + 0x8) : (u64)(v10 + 0x38)));
                u64 v19 = At<u64>(t12, 0);
                m16 = At<u64>(t12, 0x8);
                m15 = v19;
                m23 = m16;
                m21 = m15;
                m30 = m23;
                m28 = m21;
                m37 = m30;
                m35 = m28;
                m44 = m37;
                m42 = m35;
            }
            m51 = m44;
            m49 = m42;
            m58 = m51;
            m56 = m49;
        }
        m65 = m58;  // cold
        m63 = m56;  // cold
    } else {
        m65 = v2;
        m63 = v1;
    }
    return Pair2{m63, m65};
}
