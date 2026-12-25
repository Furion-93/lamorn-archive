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

Result Fn_71004C69B0(u32) __asm__("Fn_71004C69B0");
u32 Fn_71009157B0(u64) __asm__("Fn_71009157B0");
u64 Fn_CastEntity48FCA4(u64) __asm__("_Z16CastEntity48FCA4P10EntityBase");
u64 Fn_CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u32 Fn_TypedHandle71B978(u64) __asm__("_Z17TypedHandle71B978P17TypedHolder71B978");

struct Obj9156BC {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
};

struct Ret9156BC {
    u8 mPad0[0x18];
};

Ret9156BC Fn_71009156BC(Obj9156BC* self, u64 a1, u64 a2, u32 a3) __asm__("Fn_71009156BC");

// 0x71009156BC
Ret9156BC Fn_71009156BC(Obj9156BC* self, u64 a1, u64 a2, u32 a3) {
    Ret9156BC ret;
    u64 t0 = (u64)((u64)a2 + ((u64)(u32)(u32)a3 << 3));
    u64 t1 = (u64)(t0 + 0x4ull);
    u32 r0 = Fn_71009157B0(t1);
    u32 v0 = self->mUnk50;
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
    u64 r1 = Fn_CastEntity56B8F8(m6);
    u32 m19;
    if (r1 == 0) {
        u32 v4 = self->mUnk58;  // cold
        u64 m14;  // cold
        u64 m11;  // cold
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v4);  // cold
        if (!ent1) {  // cold
            m11 = 0x0;  // cold
        } else {  // cold
            u64 m9;
            u64 m8;
            u64 v5 = (u64)ent1;
            m8 = v5;
            m9 = m8;
            m11 = m9;
        }
        m14 = m11;  // cold
        u64 r2 = Fn_CastEntity48FCA4(m14);  // cold
        u32 m16;  // cold
        if (r2 == 0) {  // cold
            m16 = (u32)r0;  // cold
        } else {  // cold
            u32 v8 = At<u32>((void*)r2, 0x98);  // cold
            m16 = v8;  // cold
        }
        m19 = m16;  // cold
    } else {
        u32 r3 = Fn_TypedHandle71B978(r1);
        u32 t10 = (u32)((u32)r3 + 0x1u);
        m19 = t10;
    }
    new (&ret) Result(Fn_71004C69B0((u64)m19));
    return ret;
}
