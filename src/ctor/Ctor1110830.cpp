// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_710067D6F0(u64, void*) __asm__("Fn_710067D6F0");
bool Fn_7101110968(void*, u64) __asm__("Fn_7101110968");
void Fn_7101110A08(void*, u64) __asm__("Fn_7101110A08");
Floats4f Fn_7101110AA0(void*, void*) __asm__("Fn_7101110AA0");
u64 CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u64 Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj1110830 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x50];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u32 Init1110830(Obj1110830* self, u8* a1, u8* a2);

// 0x7101110830
u32 Init1110830(Obj1110830* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a2, 0x20);
    u64 r0 = Fn_7101110968(self, v0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        Fn_7101110A08(self, v0);
        Floats4f r2 = Fn_7101110AA0(self, a1);
        u32 v1 = self->mUnk70;
        u64 m3;
        if ((s32)v1 < (s32)1) {
            m3 = 0;
        } else {
            u64 m0;
            f32 l0 = r2.f0;
            f32 l1 = r2.f1;
            f32 l2 = r2.f2;
            f32 l3 = r2.f3;
            u64 l4 = 0;
            u64 l5 = 8;
            for (;;) {
                u64 v3 = At<u64>(((u8*)self->mUnk78) + (u64)l5, 0x0);
                Floats4f r3 = ((Floats4f (*)(u64, void*, u64))VtableEntry(v3, 0x18))(v3, a1, v0);
                u64 v6 = (u64)(s32)self->mUnk70;
                if ((s64)(u64)((u8*)l4 + 0x1) < (s64)v6) {
                    l0 = r3.f0;
                    l1 = r3.f1;
                    l2 = r3.f2;
                    l3 = r3.f3;
                    l4 = (u64)l4 + 0x1;
                    l5 = (u64)l5 + 0x10;
                    continue;
                }
                m0 = 0;
                break;
            }
            m3 = m0;
        }
        if (!((s32)self->mUnk80 < (s32)1)) {
            u64 l6 = m3;
            u64 l7 = 0;
            u64 l8 = 8;
            for (;;) {
                u64 v9 = At<u64>(((u8*)self->mUnk88) + (u64)l8, 0x0);
                u64 r4 = ((u64 (*)(u64, void*, u64))VtableEntry(v9, 0x18))(v9, a1, v0);
                u64 v12 = (u64)(s32)self->mUnk80;
                if ((s64)(u64)((u8*)l7 + 0x1) < (s64)v12) {
                    l6 = r4;
                    l7 = (u64)l7 + 0x1;
                    l8 = (u64)l8 + 0x10;
                    continue;
                }
                break;
            }
        }
        if (At<u8>((u8*)self->mUnk08, 0x190) != 0) {
            u64 r5 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk1C);
            u64 r6 = CastEntity711B54(r5);
            if (r6 != 0) {
                u64 r7 = Crc32String304C98(At<u64>((u8*)self->mUnk08, 0x178));
                At<u32>(locC, 0) = (u32)r7;
                u64 r8 = Fn_710067D6F0(r6, locC);
                At<u8>((u8*)self + (u64)0x3130ull, 0x0) = (u8)(u32)r8;
            }
        }
    }
    return (u32)r0 & 1;
}
