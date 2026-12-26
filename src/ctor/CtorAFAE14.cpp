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
Result HostA27EE8_GetState(u64, void*) __asm__("_ZN10HostA27EE88GetStateEPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAFAE14;

struct RetAFAE14 {
    u8 mPad0[0x18];
};

RetAFAE14 GetAFAE14(ObjAFAE14* self, u8* a1);

// 0x7100AFAE14
RetAFAE14 GetAFAE14(ObjAFAE14* self, u8* a1) {
    RetAFAE14 ret;
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        m9 = v0 == (v0 + (v1 << 2)) ? (u64)kNoParam : At<u64>(a1, 0xB0) + (v0 - v0);
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x97EE0FEAu) {
                if (l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;
                    break;
                }
                m3 = At<u64>(a1, 0xB0) + (l0 - v0);  // cold
                break;  // cold
            }
            if (l1 != 4) {
                l0 = nl0;
                l1 = t7;
                continue;
            }
            m3 = (u64)kNoParam;
            break;
        }
        m9 = m3;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, At<u32>(m9, 0), 0x97EE0FEAu);
    if (!ent0) {
        RawMemcpy(&ret, At<u64>(a1, 0x38), 0x30);
        return ret;
    }
    new (&ret) Result(HostA27EE8_GetState((u64)ent0, self));
    return ret;
}
