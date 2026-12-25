// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
u64 Fn_7100B24BFC(u64) __asm__("Fn_7100B24BFC");
u32 Fn_CountAboveAC97A8(void*, u64) __asm__("_Z16CountAboveAC97A8P11OwnerAC97A8P11EntityWorld");
u32 Fn_FlaggedKeyTable_AnyKeyFlagged(u64) __asm__("_ZNK15FlaggedKeyTable13AnyKeyFlaggedEv");

struct ObjB24B4C {
    u8 mPad0[0x5F8];
    u32 mUnk5F8;  // 0x5F8
};

struct RetB24B4C {
    u8 mPad0[0x18];
};

RetB24B4C Fn_7100B24B4C(ObjB24B4C* self, u64 a1, u8* a2) __asm__("Fn_7100B24B4C");

// 0x7100B24B4C
RetB24B4C Fn_7100B24B4C(ObjB24B4C* self, u64 a1, u8* a2) {
    RetB24B4C ret;
    u64 r0 = Fn_710054FF1C((u8*)a2 + 0xC);
    u64 m10;
    if ((u32)r0 != 0) {
        m10 = r0;
    } else {
        u32 v0 = self->mUnk5F8;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
        if (!ent0) {
            m3 = 0x0;  // cold
        } else {
            u64 m1;
            u64 m0;
            u64 v1 = (u64)ent0;
            m0 = v1;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r1 = Fn_7100B24BFC(m6);
        u32 r2 = Fn_FlaggedKeyTable_AnyKeyFlagged(r1);
        u32 m8;
        if ((((u32)r2 >> 0) & 1) != 0) {
            m8 = 0x2;  // cold
        } else {
            u32 r3 = Fn_CountAboveAC97A8(self, a1);
            u32 t4 = (u32)(((u32)((u32)r3 & 0x1u) == 0) ? 0x1u + 1 : 0x1u);
            m8 = t4;
        }
        m10 = (u64)m8;
    }
    new (&ret) Result(Fn_71006B9CA4(m10));
    return ret;
}
