// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

f32 Fn_710076D6F8(u64) __asm__("Fn_710076D6F8");
u64 DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");

struct Obj934284 {
    u8 mPad00[0xC8];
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
        m21 = 0;  // cold
    } else {
        u64 m14 = (u64)ent0;
        m21 = m14;
    }
    m28 = m21;
    u64 v6 = At<u64>((u8*)0x6F02B8ull + (u64)a1, 0x0);
    if (v6 != 0) {
        u32* rec0 = FindRecord((RecordTable*)v6, At<u32>(m28, 0x140));
        if (rec0) {
            u64 v11 = At<u64>((u8*)0x570160ull + (u64)((u64)a1 + (((u64)self->mUnkC8 & 0x1FFFFull) << 4)), 0x0);
            ((void (*)(u64))VtableEntry(v11, 0x10))(v11);
            f32 r2 = Fn_710076D6F8(v11);
            f32 t12 = (r2 * 0.0f) * f0;
            At<f32>(loc4, 0) = t12;
            At<f32>(loc4, 0x4) = -(r2 * f0);
            At<f32>(loc4, 0x8) = t12;
            DirtyVec3Owner_SetVecD4(((u8*)((u64)rec0)) + 0x10, loc4);
        }
    }
}
