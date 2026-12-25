// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710076D6F8(u64) __asm__("Fn_710076D6F8");
u64 Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");

struct Obj934284 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

void Fn_7100934284(Obj934284* self, u8* a1, f32 f0) __asm__("Fn_7100934284");

// 0x7100934284
void Fn_7100934284(Obj934284* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkC8;
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (!ent0) {
        m21 = 0x0;  // cold
    } else {
        u64 m14;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    u64 v6 = At<u64>((u8*)0x6F02B8ull + (u64)a1, 0x0);
    if (v6 == 0) {
    } else {
        u32 v7 = At<u32>((void*)m28, 0x140);
        u32* rec0 = FindRecord((RecordTable*)v6, v7);
        if (rec0) {
            u64 v8 = (u64)rec0;
            u32 v10 = self->mUnkC8;
            u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
            u64 v11 = At<u64>((u8*)0x570160ull + (u64)t8, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            ((void (*)(u64))v13)(v11);
            f32 r2 = Fn_710076D6F8(v11);
            f32 t10 = r2 * 0.0f;
            f32 t11 = -(r2 * f0);
            f32 t12 = t10 * f0;
            At<f32>(loc4, 0x0) = t12;
            At<f32>(loc4, 0x4) = t11;
            At<f32>(loc4, 0x8) = t12;
            Fn_DirtyVec3Owner_SetVecD4((u8*)v8 + 0x10, (loc4 + 0x0));
        }
    }
}
