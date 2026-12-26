// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_7100216650(u64, u64, u64, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003B6318(u64, u64, void*) __asm__("Fn_71003B6318");
u64 Fn_710059B6DC(u64, u64) __asm__("Fn_710059B6DC");
u64 CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");

struct ObjCD5054 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x14];
    u32 mUnkAC;  // 0xAC
};

void InitCD5054(ObjCD5054* self, u64 a1, u64 a2);

// 0x7100CD5054
void InitCD5054(ObjCD5054* self, u64 a1, u64 a2) {
    alignas(1) u8 locC[1];
    u32 v0 = self->mUnk94;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    m3 = !ent0 ? 0 : (u64)ent0;
    m6 = m3;
    u64 r0 = CastEntity61E1A4(m6);
    Fn_7100216650(r0, a1, a2, 1, 0, 0);
    u64 r2 = FindEntity4758B0(self->mUnk20, a1);
    if (r2 != 0) {
        At<u8>(locC, 0) = 1;
        Fn_71003B6318(r2, a1, locC);
    }
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkAC, 0x2095A979u);
    if (ent1) {
        Fn_710059B6DC((u64)ent1, a1);
    }
}
