// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result AimPoint29E060Of(u64, u64) __asm__("Fn_710029E778");

struct Obj739DF8 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
};

struct Ret739DF8 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret739DF8 Init739DF8(Obj739DF8* self, u64 a1);

// 0x7100739DF8
Ret739DF8 Init739DF8(Obj739DF8* self, u64 a1) {
    Ret739DF8 ret;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, self->mUnkF0, 0xCEA32A41u);
    if (!ent0) {
        ret.mUnk0C = 0;
        return ret;
    }
    new (&ret) Result(AimPoint29E060Of((u64)ent0, a1));
    return ret;
}
