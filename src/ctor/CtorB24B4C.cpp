// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

NOCAPTURE u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");
u64 Fn_7100B24BFC(u64) __asm__("Fn_7100B24BFC");
NOCAPTURE bool CountAboveAC97A8(void*, u64) __asm__("_Z16CountAboveAC97A8P11OwnerAC97A8P11EntityWorld");
s32 FlaggedKeyTable_AnyKeyFlagged(u64) __asm__("_ZNK15FlaggedKeyTable13AnyKeyFlaggedEv");

struct ObjB24B4C {
    u8 mPad00[0x5F8];
    u32 mUnk5F8;  // 0x5F8
};

struct RetB24B4C {
    u8 mPad0[0x18];
};

RetB24B4C Fn_7100B24B4C(ObjB24B4C* self, u64 a1, u8* a2) __asm__("Fn_7100B24B4C");

// 0x7100B24B4C
RetB24B4C Fn_7100B24B4C(ObjB24B4C* self, u64 a1, u8* a2) {  // hot 2
    u64 m3;
    auto* keep = Opaque(a2);
    RetB24B4C ret;
    asm volatile("" ::: "memory");
    u64 r0 = Fn_710054FF1C((u8*)keep + 0xC);
    u32 m10;
    if ((u32)r0 != 0) {
        m10 = r0;
    } else {
        u64 v0 = self->mUnk5F8;
        u64 m6;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
        asm volatile("" ::: "memory");
        m3 = !ent0 ? 0 : (u64)Opaque(ent0);
        m6 = m3;
        u32 m8;
        u64 r1 = Fn_7100B24BFC(m6);
        u32 r2 = FlaggedKeyTable_AnyKeyFlagged(r1);
        if ((((u32)r2 >> 0) & 1) != 0) {
            m8 = 2;
        } else {
            u64 r3 = CountAboveAC97A8(self, a1);
            u32 t4 = (u32)(((u32)((u32)r3 & 1) == 0) ? 1 + 1 : 1);
            m8 = t4;
            asm volatile("" ::: "memory");
        }
        m10 = (u64)m8;
    }
    new (&ret) Result(Fn_71006B9CA4(m10));  // count 100
    return ret;  // count 100
}
