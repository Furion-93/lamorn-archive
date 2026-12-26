// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_710192BC9C[] __asm__("g_710192BC9C") __attribute__((aligned(4)));
u64 Fn_710045AD40(u64, u64, u32) __asm__("Fn_710045AD40");
u64 CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj45AC20 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u64 Fn_710045AC20(Obj45AC20* self, u64 a1, u32 a2) __asm__("Fn_710045AC20");

// 0x710045AC20
u64 Fn_710045AC20(Obj45AC20* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk38;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x7240E1B9u);
    m23 = !ent0 ? 0 : (u64)ent0;
    m31 = m23;
    u32 v6 = At<u32>((void*)m31, 0x190);
    u32 m33;
    if ((s32)v6 <= (s32)(u32)(u16)(u32)a2) {
        m33 = 0xFFFFFFFF;  // cold
    } else {
        u8* v7 = At<u8*>((void*)m31, 0x1A8);
        u64 t4 = (u64)((u64)(u32)a2 & 0xFFFFull);
        u8* t5 = (u8*)((u64)(v7) + (t4 << 2));
        m33 = At<u32>(t5, 0);
    }
    u64 t6 = (u64)((u64)self->mUnk3C & 0x1FFFFull);
    u8* t7 = (u8*)((u64)((Stride<16>*)(u64)a1 + t6));
    u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
    u64 v10 = At<u64>(t8, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x10)))(v10);
    u64 r2 = Fn_710045AD40(v10, a1, (u64)m33);
    if (At<u32>((void*)m31, 0x1C0) == 0) {
        return CEntityComponent_SendState(self, (u64)At<u32>(G_710192BC9C, 0), a1);  // warm 10
    }
    return r2;
}
