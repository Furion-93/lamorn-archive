// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002CEDF4(u64, u64, void*) __asm__("Fn_71002CEDF4");
u64 Fn_71004F0028(u64, u64, void*, void*, void*, f32) __asm__("Fn_71004F0028");

struct Obj309840 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x88];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u32 mUnkA8;  // 0xA8
};

void Fn_7100309840(Obj309840* self, u64 a1, u8* a2) __asm__("Fn_7100309840");

// 0x7100309840
void Fn_7100309840(Obj309840* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x88);
    if (v1 != 0) {
        u32 v2 = self->mUnkA8;  // warm 300
        u64 m15;  // warm 300
        u64 m11;  // warm 300
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v2, 0xD5DCB013u);  // warm 300
        if (!ent0) {  // warm 300
            m11 = 0x0;
        } else {  // warm 300
            u64 m7;
            u64 m3;
            u64 m0;
            u64 v3 = (u64)ent0;
            m0 = v3;
            m3 = m0;
            m7 = m3;
            m11 = m7;
        }
        m15 = m11;  // warm 300
        u32 v8 = (u32)self->mUnkA4;  // warm 300
        if (v8 != 0) {  // warm 300
            Fn_71002CEDF4(m15, a1, (u8*)self + 0x98);  // cold
        }
        u64 v9 = self->mUnk08;  // warm 300
        At<u32>(loc4, 0x0) = 0x0;  // warm 300
        f32 v10 = At<f32>((void*)v9, 0x78);  // warm 300
        Fn_71004F0028(m15, a1, a2, (u8*)v9 + 0x1C, (loc4 + 0x0), v10);  // warm 300
    }
    u64 v11 = At<u64>(a2, 0x0);
    u32 v12 = At<u32>(a2, 0x8);
    self->mUnk98 = v11;
    u32 v13 = (u32)self->mUnkA4;
    self->mUnkA0 = v12;
    if (!(v13 != 0)) {
        self->mUnkA4 = 0x1;
    }
}
