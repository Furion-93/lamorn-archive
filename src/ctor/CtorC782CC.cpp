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
RetC782CC GetC782CC(ObjC782CC* self, u64 a1) {  // hot
    RetC782CC ret;
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x18))(self);
    RawMemcpy(&ret, r0, 0x30);
    u64 v2 = self->mUnk08;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, ((const ParamSet*)(v2))->GetCounted(0x87CF06DFu), 0x87CF06DFu);  // inline GetCounted
    if (!ent0) {
        return ret;
    } else {
        new (&ret) Result(FrameOf((u64)ent0, a1));
        return ret;
    }
}
