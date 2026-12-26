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
Result Fn_71006E2D28(u64, u64, u32, u64) __asm__("Fn_71006E2D28");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6E2BD0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret6E2BD0 {
    u8 mPad0[0x18];
};

Ret6E2BD0 Get6E2BD0(Obj6E2BD0* self, u64 a1, u64 a2, u64 a3);

// 0x71006E2BD0
Ret6E2BD0 Get6E2BD0(Obj6E2BD0* self, u64 a1, u64 a2, u64 a3) {
    Ret6E2BD0 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xAD5E5963u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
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
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xAD5E5963u);
    if (!ent0) {
        RawMemcpy(&ret, (u8*)self + 0x48C, 0x30);
        return ret;
    } else {
        new (&ret) Result(Fn_71006E2D28((u64)ent0, a1, (u64)(u32)a2, (u64)(u32)a3));
        return ret;
    }
}
