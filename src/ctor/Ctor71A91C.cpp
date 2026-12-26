// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
void Fn_7100678A6C(u64, void*, void*, void*, u32, u32, f32, f32) __asm__("Fn_7100678A6C");
u64 Fn_71006806D0(u64) __asm__("Fn_71006806D0");
void Fn_710071AAC0(u64, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_710071AAC0");
u64 CastEntity71AAFC(u64) __asm__("_Z16CastEntity71AAFCP10EntityBase");
void RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct Obj71A91C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init71A91C(Obj71A91C* self, u8* a1, u8* a2);

// 0x710071A91C
void Init71A91C(Obj71A91C* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x74];
    alignas(8) u8 loc0[0xC];
    if (At<u64>(a2, 0) != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>(At<u64>(t0, 0), 0x820);
        At<u64>(locC, 0x4C) = v2;
        if (v2 != 0) {
            __atomic_add_fetch(&At<u32>(v2, 0x30), 1, __ATOMIC_ACQ_REL);  // warm 10
        }
        At<u8>(locC, 0x30) = 1;
        RawMemcpy(locC, kIdentity, 0x30);
        u64 v3 = self->mUnk30;
        u32 v4 = At<u32>(v3, 0x4C);
        u32 v5 = At<u32>(a2, 0x24);
        u64 m4;
        if (v5 == v4) {
            m4 = (u64)((u64)a2 + 0x8);  // cold
        } else {
            u64 t5 = (u64)((v5 == At<u32>(v3, 0x38)) ? (u64)((u64)a2 + 0x10) : (u64)a2);
            m4 = t5;
        }
        u64 v7 = At<u64>(m4, 0);
        u64 v8 = self->mUnk20;
        u64 v10 = At<u64>(At<u64>(v7, 0), 0x28);
        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v10)(v7, v8, a1, 0, locC + 0x4C, 0xA, 0, locC);
        u32 v11 = At<u32>(a2, 0x20);
        u64 m12;
        u64 m9;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
        if (!ent0) {
            m9 = 0;  // cold
        } else {
            u64 m7 = (u64)ent0;
            m9 = m7;
        }
        m12 = m9;
        u64 r2 = CastEntity71AAFC(m12);
        if (r2 != 0) {
            f32 v15 = At<f32>(a2, 0x38);
            f32 v16 = At<f32>(a2, 0x3C);
            f32 v17 = At<f32>(a2, 0x48);
            f32 v18 = At<f32>(a2, 0x4C);
            f32 v19 = At<f32>(a2, 0x40);
            f32 v20 = At<f32>(a2, 0x44);
            f32 v21 = At<f32>(a2, 0x5C);
            f32 t10 = v20 - v15;
            f32 t11 = v17 - v16;
            At<f32>(loc0, 0) = t10;
            At<f32>(loc0, 0x4) = t11;
            f32 t12 = v18 - v19;
            At<f32>(loc0, 0x8) = t12;
            Fn_710071AAC0(r2, a1, (u8*)a2 + 0x24, (u8*)a2 + 0x18, loc0, v21, t12, t11);
            f32 v22 = At<f32>(a2, 0x58);
            f32 v23 = At<f32>(a2, 0x5C);
            u32 v24 = At<u32>(a2, 0x50);
            Fn_7100678A6C(r2, a1, (u8*)a2 + 0x24, (u8*)a2 + 0x18, (u64)v24, (u64)At<u32>(a2, 0x54), v23, v22);
        }
        u64 v26 = At<u64>(locC, 0x4C);
        if (v26 != 0) {
            Fn_71006806D0(v26);
        }
    }
}
