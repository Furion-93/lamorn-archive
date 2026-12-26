// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B4388[] __asm__("g_71017B4388");
u64 Fn_71004789A0(void*) __asm__("Fn_71004789A0");
u64 Fn_7100478BA0(void*) __asm__("Fn_7100478BA0");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Init478A98(void*) __asm__("_Z10Init478A98P9Obj478A98");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4788CC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
};

u64 Init4788CC(Obj4788CC* self);

// 0x71004788CC
u64 Init4788CC(Obj4788CC* self) {
    alignas(4) u8 loc1C[4];
    u32 v0 = self->mUnk29;
    At<u8>(loc1C, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, loc1C, 1, 0);
        m6 = At<u8>(loc1C, 0);
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u64 t0 = (u64)(v2) + v3;
        u32 v4 = At<u8>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x1;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x1;
        m6 = v4;
    }
    u64 m17;
    if (m6 > 4) {
        m17 = 0;
    } else {
        u64 m11;
        switch (m6) {
        case 4:
            {
                u64 r1 = Fn_71004789A0(self);
                m11 = r1;
            }
            break;
        case 3:
            {
                m11 = 0;
            }
            break;
        case 1:
            {
                u64 r2 = Init478A98(self);
                m11 = r2;
            }
            break;
        case 0:
            {
                u64 r3 = AllocTagged(0x10, kAllocTag, 0);
                At<u8>(r3, 0x8) = 0;
                At<void*>(r3, 0) = Vtable_71017B4388;
                m11 = r3;
            }
            break;
        case 2:
            {
                u64 r4 = Fn_7100478BA0(self);
                m11 = r4;
            }
            break;
        }
        m17 = m11;
    }
    return m17;
}
