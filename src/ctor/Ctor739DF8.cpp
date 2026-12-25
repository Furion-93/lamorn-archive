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

Result Fn_710029E778(u64, u64) __asm__("Fn_710029E778");

struct Obj739DF8 {
    u8 mPad0[0xF0];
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
    u32 v0 = self->mUnkF0;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xCEA32A41u);
    if (!ent0) {
        ret.mUnk0C = 0x0;
        return ret;
    } else {
        u64 v1 = (u64)ent0;
        new (&ret) Result(Fn_710029E778(v1, a1));
        return ret;
    }
}
