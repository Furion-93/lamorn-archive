// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 CastEntity6CDC50(u64) __asm__("_Z16CastEntity6CDC50P10EntityBase");

struct Obj12650F4 {
    u8 mPad00[0x164];
    u32 mUnk164;  // 0x164
    u32 mUnk168;  // 0x168
    u32 mUnk16C;  // 0x16C
};

u32 Fn_71012650F4(Obj12650F4* self, u64 a1) __asm__("Fn_71012650F4");

// 0x71012650F4
u32 Fn_71012650F4(Obj12650F4* self, u64 a1) {
    u32 v0 = self->mUnk164;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0;
    } else {
        u64 m1 = (u64)ent0;
        m3 = m1;
    }
    m6 = m3;
    u8* r0 = (u8*)CastEntity6CDC50(m6);
    u32 v4 = At<u8>(r0, 0x1A8);
    u32 m20;
    if (v4 == 0) {
        u32 v5 = self->mUnk168;  // warm 10
        u64 m14;  // warm 10
        u64 m11;  // warm 10
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);  // warm 10
        if (!ent1) {  // warm 10
            m11 = 0;
        } else {  // warm 10
            u64 m9 = (u64)ent1;
            m11 = m9;
        }
        m14 = m11;  // warm 10
        u8* r1 = (u8*)CastEntity6A07E4(m14);  // warm 10
        u32 v9 = At<u8>(r1, 0x197);  // warm 10
        u32 m16;  // warm 10
        if (v9 != 0) {  // warm 10
            m16 = 0;
        } else {  // warm 10
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk16C & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v11 = At<u64>(t10, 0);
            ((void (*)(u64))(At<u64>(At<u8*>(v11, 0), 0x10)))(v11);
            u32 t11 = (u32)((((u32)At<u8>(v11, 0x2E5)) == 0) ? 1 : 0);
            m16 = t11;
        }
        m20 = m16;  // warm 10
    } else {
        m20 = 0;
    }
    return m20;
}
