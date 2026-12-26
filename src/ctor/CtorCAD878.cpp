// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(u64, u64) __asm__("Fn_7100192660");

struct ObjCAD878 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x383];
    u8 mUnk3AB;  // 0x3AB
};

void Fn_7100CAD878(ObjCAD878* self, u64 a1) __asm__("Fn_7100CAD878");

// 0x7100CAD878
void Fn_7100CAD878(ObjCAD878* self, u64 a1) {
    if (self->mUnk3AB == 0) {
        u64 v1 = self->mUnk20;  // warm 10
        u64 v2 = At<u64>(v1, 0xF0);  // warm 10
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);  // warm 10
        u64 m11;  // warm 10
        if ((u32)v3 == 0) {  // warm 10
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;
            } else {  // cold
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {  // warm 10
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;  // warm 1
                u64 nl0 = (u64)l0 + 0x4;  // warm 1
                if (At<u32>(l0, 0) == 0x23766EB1u) {  // warm 1
                    if (l0 == (v2 + (v3 << 2))) {  // warm 1
                        m4 = (u64)kNoParam;  // warm 1
                        break;  // warm 1
                    } else {  // warm 1
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);  // warm 1
                        break;  // warm 1
                    }
                } else {  // warm 1
                    if (l1 != 4) {  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = t7;  // warm 1
                        continue;  // warm 1
                    } else {  // warm 1
                        m4 = (u64)kNoParam;  // warm 1
                        break;  // warm 1
                    }
                }
            }
            m11 = m4;
        }
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x23766EB1u);  // warm 10
        if (!ent0) {  // warm 10
        } else {  // warm 10
            Fn_7100192660((u64)ent0, a1);
        }
    } else {
    }
    self->mUnk3AB = 1;
}
