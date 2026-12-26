// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u32 G_710192BCA0 __asm__("g_710192BCA0");
Pair2 Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71001A4E38(u64, void*, void*, void*) __asm__("Fn_71001A4E38");

struct Obj1A4CD4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_71001A4CD4(Obj1A4CD4* self, u8* a1) __asm__("Fn_71001A4CD4");

// 0x71001A4CD4
void Fn_71001A4CD4(Obj1A4CD4* self, u8* a1) {
    alignas(4) u8 loc4[0xDC];
    u8* v0 = (u8*)self->mUnk10;
    At<void*>(loc4, 0x44) = (loc4 + 0x9C);
    u32 v1 = G_710192BCA0;
    At<void*>(loc4, 0xAC) = self;
    At<void*>(loc4, 0xB4) = (u8*)a1 + 0x38;
    u64 v2 = At<u64>(v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>(v0, 0x50);
    At<void*>(loc4, 0x9C) = (u8*)a1 + 0x38;
    At<void*>(loc4, 0xA4) = v0 + 0x40;
    At<u8>(loc4, 0x64) = 0;
    At<u64>(loc4, 0xC4) = 0;
    At<u64>(loc4, 0xD4) = 0;
    u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
    At<u32>(loc4, 0x6C) = 0xFFFFFFFF;
    At<u32>(loc4, 0xBC) = v1;
    At<u32>(loc4, 0xCC) = 0x3254E042;
    At<u32>(loc4, 0x94) = 0xFFFFFFFF;
    At<u64>(loc4, 0x74) = 0;
    At<u64>(loc4, 0x7C) = 0;
    At<u64>(loc4, 0x84) = 0;
    At<u64>(loc4, 0x8C) = 0;
    At<u64>(loc4, 0x34) = v2;
    At<u64>(loc4, 0x3C) = t0;
    u64 m7;
    u64 m6;
    u64 m5;
    if ((u32)v3 == 0) {
        m7 = v2;
        m6 = t0;
        m5 = (u64)a1;
    } else {
        Pair2 p0 = Advance((u64)(loc4 + 0x9C), loc4 + 0x34, t0, loc4 + 0x4C);
        u64 v5 = At<u64>(loc4, 0x3C);
        m7 = At<u64>(loc4, 0x34);
        m6 = v5;
        m5 = p0.y;
    }
    if (m7 != m6) {
        u64 l1 = m5;
        u64 l2 = m6;
        for (;;) {
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(loc4, 0x94), 0x3254E042u);
            if (ent0) {
                At<u8>(loc4, 0x30) = 0;
                Fn_71001A4E38((u64)ent0, a1, (u8*)self + 0x78, loc4);
            }
            Pair2 p3 = Advance(At<u64>(loc4, 0x44), loc4 + 0x34, At<u64>(loc4, 0x3C), loc4 + 0x4C);
            u64 y3 = p3.y;
            if (At<u64>(loc4, 0x34) != At<u64>(loc4, 0x3C)) {
                l1 = y3;
                continue;
            }
            break;
        }
    }
}
