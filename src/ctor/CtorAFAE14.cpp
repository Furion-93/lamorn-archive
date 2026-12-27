// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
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
RetAFAE14 GetAFAE14(ObjAFAE14* self, u8* a1) {  // hot
    RetAFAE14 ret;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, ((const ParamSet*)(a1))->GetCounted(0x97EE0FEAu), 0x97EE0FEAu);  // inline GetCounted
    if (!ent0) {
        RawMemcpy(&ret, At<u64>(a1, 0x38), 0x30);
        return ret;
    }
    new (&ret) Result(HostA27EE8_GetState((u64)ent0, self));
    return ret;
}
