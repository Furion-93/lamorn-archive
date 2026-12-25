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

Result Fn_CallbackOwner8FD944_Add(u64, u64) __asm__("_ZN19CallbackOwner8FD9443AddERK8CallbackIFvPvEE");

struct Obj8FD8A0 {
    u8 mData[1];
};

struct Ret8FD8A0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret8FD8A0 Init8FD8A0(Obj8FD8A0* self, u64 a1, u64 a2, u64 a3);

// 0x71008FD8A0
Ret8FD8A0 Init8FD8A0(Obj8FD8A0* self, u64 a1, u64 a2, u64 a3) {
    Ret8FD8A0 ret;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        ret.mUnk00 = 0x0;
        return ret;
    } else {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)self, a2, 0xE860F513u);
        if (!ent0) {
            ret.mUnk00 = 0x0;
            return ret;
        } else {
            u64 v0 = (u64)ent0;
            new (&ret) Result(Fn_CallbackOwner8FD944_Add(v0, a3));
            return ret;
        }
    }
}
