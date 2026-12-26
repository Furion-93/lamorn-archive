// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj19DF7C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init19DF7C(Obj19DF7C* self, u8* a1);

// 0x710019DF7C
void Init19DF7C(Obj19DF7C* self, u8* a1) {
    At<u32>(a1, 0) = 0;
    u32 v0 = At<u32>(a1, 0x4);
    u32 v1 = self->mUnk18;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 < v1) {
        u64 t0 = (u64)(s32)v1;
        u64 r0 = AllocTagged(t0 << 2, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = (u64)(s32)At<u32>(a1, 0);
        u64 m2;
        if ((u32)v3 != 0) {
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            u64 l2 = r0;
            for (;;) {
                u64 t3 = l1 - 4;
                At<u32>(l2, 0) = At<u32>(l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t3;
                l2 = (u64)l2 + 0x4;
            }
            m2 = At<u64>(a1, 0x8);
        } else {
            m2 = v2;
        }
        Pair2 p1 = Free(m2);
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = v1;
        m6 = self->mUnk18;
        m4 = p1.x;
        m5 = p1.y;
    } else {
        m6 = v1;
        m4 = (u64)self;
        m5 = (u64)a1;
    }
    if (m6 != 0) {
        u8* v7 = (u8*)self->mUnk20;
        u64 t4 = (u64)(s32)m6;
        u64 t5 = (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x68u;
        u64 l3 = m4;
        u64 l4 = m5;
        u64 l5 = t5;
        u64 l6 = (u64)v7 + 0x8;
        for (;;) {
            u32 v8 = At<u32>(a1, 0);
            u32 v9 = At<u32>(a1, 0x4);
            u32 v10 = At<u32>(l6, 0);
            u32 m9;
            u64 m7;
            u64 m8;
            if ((s32)v8 >= (s32)v9) {
                u64 t8 = (u64)(s32)((v9 == 0) ? 4 : (v9 << 1));
                Pair2 p2 = ReserveU32HeapArray(a1, t8);
                m9 = At<u32>(a1, 0);
                m7 = p2.x;
                m8 = p2.y;
            } else {
                m9 = v8;
                m7 = l3;
                m8 = l4;
            }
            u8* v12 = At<u8*>(a1, 0x8);
            u64 t10 = l5 - 0x68ull;
            At<u32>(a1, 0) = m9 + 1;
            u8* t11 = (u8*)((u64)(v12) + ((u64)(s32)m9 << 2));
            At<u32>(t11, 0) = v10;
            if (l5 == 0x68ull) {
                break;
            }
            l3 = m7;
            l4 = m8;
            l5 = t10;
            l6 = (u64)l6 + 0x68;
        }
    }

}
