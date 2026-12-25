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

Result Fn_71007CAB08(void*, u32) __asm__("Fn_71007CAB08");
u64 Fn_CastEntity54BD10(u64) __asm__("_Z16CastEntity54BD10P10EntityBase");
u64 Fn_GetTarget54BCE0(u64, u64) __asm__("_Z15GetTarget54BCE0P16TargetUser54BCE0P11EntityWorld");

struct ObjA61E60 {
    u8 mPad0[0x1050];
    u32 mUnk1050;  // 0x1050
};

struct RetA61E60 {
    u8 mPad0[0x14];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
};

RetA61E60 Fn_7100A61E60(ObjA61E60* self, u64 a1, u32 a2) __asm__("Fn_7100A61E60");

// 0x7100A61E60
RetA61E60 Fn_7100A61E60(ObjA61E60* self, u64 a1, u32 a2) {
    RetA61E60 ret;
    u32 v0 = self->mUnk1050;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity54BD10(m6);
    u64 r1 = Fn_GetTarget54BCE0(r0, a1);
    if (r1 == 0) {
        ret.mUnk14 = 0x0;  // cold
        return ret;  // cold
    } else {
        new (&ret) Result(Fn_71007CAB08((u8*)r1 + 0x3F8, (u64)(u32)a2));
        return ret;
    }
}
