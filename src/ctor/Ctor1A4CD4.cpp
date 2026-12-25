// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_710192BCA0 __asm__("g_710192BCA0");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71001A4E38(u64, void*, void*, void*) __asm__("Fn_71001A4E38");

struct Obj1A4CD4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_71001A4CD4(Obj1A4CD4* self, u8* a1) __asm__("Fn_71001A4CD4");

// 0x71001A4CD4
void Fn_71001A4CD4(Obj1A4CD4* self, u8* a1) {
    alignas(4) u8 loc4[0xDC];
    u64 v0 = self->mUnk10;
    At<void*>(loc4, 0x44) = (loc4 + 0x9C);
    u32 v1 = G_710192BCA0;
    At<void*>(loc4, 0xAC) = self;
    At<void*>(loc4, 0xB4) = (u8*)a1 + 0x38;
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc4, 0x9C) = (u8*)a1 + 0x38;
    At<void*>(loc4, 0xA4) = (u8*)v0 + 0x40;
    At<u8>(loc4, 0x64) = 0x0;
    At<u64>(loc4, 0xC4) = 0x0;
    At<u64>(loc4, 0xD4) = 0x0;
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<u32>(loc4, 0x6C) = 0xFFFFFFFF;
    At<u32>(loc4, 0xBC) = v1;
    At<u32>(loc4, 0xCC) = 0x3254E042;
    At<u32>(loc4, 0x94) = 0xFFFFFFFF;
    At<u64>(loc4, 0x74) = 0x0;
    At<u64>(loc4, 0x7C) = 0x0;
    At<u64>(loc4, 0x84) = 0x0;
    At<u64>(loc4, 0x8C) = 0x0;
    At<u64>(loc4, 0x34) = v2;
    At<u64>(loc4, 0x3C) = t0;
    u64 m7;
    u64 m6;
    u64 m5;
    if ((u32)v3 == 0) {
        m7 = v2;
        m6 = t0;
        m5 = (u64)(u64)a1;
    } else {
        Pair2 p0 = Fn_7100085A70((u64)(u64)(loc4 + 0x9C), (loc4 + 0x34), t0, (loc4 + 0x4C));
        u64 y0 = p0.y;
        u64 v4 = At<u64>(loc4, 0x34);
        u64 v5 = At<u64>(loc4, 0x3C);
        m7 = v4;
        m6 = v5;
        m5 = y0;
    }
    if (!(m7 == m6)) {
        u64 l1 = m5;
        u64 l2 = m6;
        for (;;) {
            u32 v6 = At<u32>(loc4, 0x94);
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x3254E042u);
            if (ent0) {
                u64 v7 = (u64)ent0;
                At<u8>(loc4, 0x30) = 0x0;
                Fn_71001A4E38(v7, a1, (u8*)self + 0x78, (loc4 + 0x0));
            }
            u64 v12 = At<u64>(loc4, 0x3C);
            u64 v13 = At<u64>(loc4, 0x44);
            Pair2 p3 = Fn_7100085A70(v13, (loc4 + 0x34), v12, (loc4 + 0x4C));
            u64 y3 = p3.y;
            u64 v14 = At<u64>(loc4, 0x34);
            u64 v15 = At<u64>(loc4, 0x3C);
            if (v14 != v15) {
                u64 nl1 = y3;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
