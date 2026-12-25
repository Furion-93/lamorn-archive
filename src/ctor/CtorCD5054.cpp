// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100216650(u64, u64, u64, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003B6318(u64, u64, void*) __asm__("Fn_71003B6318");
u64 Fn_710059B6DC(u64, u64) __asm__("Fn_710059B6DC");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");

struct ObjCD5054 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x14];
    u32 mUnkAC;  // 0xAC
};

void InitCD5054(ObjCD5054* self, u64 a1, u64 a2);

// 0x7100CD5054
void InitCD5054(ObjCD5054* self, u64 a1, u64 a2) {
    alignas(1) u8 locC[0x1];
    u32 v0 = self->mUnk94;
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
    u64 r0 = Fn_CastEntity61E1A4(m6);
    Fn_7100216650(r0, a1, a2, 0x1, 0x0, 0x0);
    u64 v4 = self->mUnk20;
    u64 r2 = Fn_FindEntity4758B0(v4, a1);
    if (r2 == 0) {
    } else {
        At<u8>(locC, 0x0) = 0x1;
        Fn_71003B6318(r2, a1, (locC + 0x0));
    }
    u32 v5 = self->mUnkAC;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x2095A979u);
    if (ent1) {
        u64 v6 = (u64)ent1;
        Fn_710059B6DC(v6, a1);
    }
}
