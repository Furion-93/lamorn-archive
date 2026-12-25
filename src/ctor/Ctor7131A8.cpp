// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_71004C71D4(void*, void*, u64, u64, void*, void*) __asm__("Fn_71004C71D4");
u64 Fn_CastEntity7134F0(u64) __asm__("_Z16CastEntity7134F0P10EntityBase");

struct Obj7131A8 {
    u8 mData[1];
};

u64 Fn_71007131A8(Obj7131A8* self, u8* a1) __asm__("Fn_71007131A8");

// 0x71007131A8
u64 Fn_71007131A8(Obj7131A8* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    At<void*>(loc8, 0x0) = G_71017BDB50;
    Fn_71004C71D4(self, (u8*)a1 + 0x38, 0x58DAAA0, 0xD0A316F5, (loc8 + 0x0), (loc8 + 0x8));
    u32 v0 = At<u32>(loc8, 0x8);
    u64 m10;
    if ((s32)v0 >= (s32)0x1u) {
        u64 v1 = At<u64>(loc8, 0x10);  // cold
        u32 v2 = At<u32>((void*)v1, 0x0);  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // cold
        if (!ent0) {  // cold
            m3 = 0x0;
        } else {  // cold
            u64 m1;
            u64 m0;
            u64 v3 = (u64)ent0;
            m0 = v3;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;  // cold
        u64 r1 = Fn_CastEntity7134F0(m6);  // cold
        m10 = r1;  // cold
    } else {
        m10 = 0x0;
    }
    u64 v6 = At<u64>(loc8, 0x10);
    if (v6 != 0) {
        HeapFreeSel((void*)v6);  // inline HeapFreeSel
    }
    return m10;
}
