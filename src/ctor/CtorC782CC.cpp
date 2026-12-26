// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result FrameOf(u64, u64) __asm__("Fn_710055147C");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC782CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct RetC782CC {
    u8 mPad0[0x18];
};

RetC782CC GetC782CC(ObjC782CC* self, u64 a1);

// 0x7100C782CC
RetC782CC GetC782CC(ObjC782CC* self, u64 a1) {
    RetC782CC ret;
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x18))(self);
    RawMemcpy(&ret, r0, 0x30);
    u64 v2 = self->mUnk08;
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
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x87CF06DFu) {
                if (l0 == (v3 + (v4 << 2))) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v2, 0xB0) + (l0 - v3);
                    break;
                }
            } else {
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t7;
                    continue;
                } else {
                    m4 = (u64)kNoParam;
                    break;
                }
            }
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x87CF06DFu);
    if (!ent0) {
        return ret;
    } else {
        new (&ret) Result(FrameOf((u64)ent0, a1));
        return ret;
    }
}
