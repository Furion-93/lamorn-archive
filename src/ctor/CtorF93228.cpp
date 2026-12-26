// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100C1B90C(void*, u64, void*) __asm__("Fn_7100C1B90C");
Pair2 Params87390C_Load(void*) __asm__("_ZN12Params87390C4LoadEv");

struct ObjF93228 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

u32 InitF93228(ObjF93228* self, u8* a1);

// 0x7100F93228
u32 InitF93228(ObjF93228* self, u8* a1) {
    alignas(8) u8 loc0[0x10];
    Pair2 p0 = Params87390C_Load(self);
    u64 y0 = p0.y;
    if ((((u32)p0.x >> 0) & 1) == 0) {
        QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    } else {
        u64 v0 = (u64)(s32)self->mUnk68;
        u64 m6;
        u64 v1 = self->mUnk70;
        u8* e2 = (u8*)((u64)((u8*)v1 + (v0 << 4)));
        if ((u8*)v1 == e2) {
            m6 = y0;
        } else {
            u64 m3;
            u64 l0 = y0;
            u8* l1 = (u8*)(v1);
            for (;;) {
                u64 v2 = At<u64>(l1, 0);
                u64 m1;
                if (v2 == 0) {
                    m1 = l0;
                } else {
                    u64 v5 = At<u64>(At<u64>(v2, 0), 0x18);
                    Pair2 p2 = ((Pair2 (*)(u64, void*, u64))v5)(v2, a1, self->mUnk20);
                    u64 r2 = p2.x;
                    m1 = p2.y;
                }
                u8* nl1 = l1 + 0x10;
                if (nl1 != e2) {
                    l0 = m1;
                    l1 = nl1;
                    continue;
                }
                m3 = m1;
                break;
            }
            m6 = m3;
        }
        At<u64>(loc0, 0x8) = 0;
        At<u32>(loc0, 0) = 1;
        Fn_7100C1B90C(self, m6, loc0);
    }
    return 0;
}
