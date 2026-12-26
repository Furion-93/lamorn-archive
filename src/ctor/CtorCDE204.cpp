// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjCDE204 {
    u8 mPad00[0x468];
    u32 mUnk468;  // 0x468
};

void InitCDE204(ObjCDE204* self, u64 a1, u8* a2);

// 0x7100CDE204
void InitCDE204(ObjCDE204* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk468;
    u64 m23;
    if ((u32)(v0 + 1) == 0) {
        m23 = (u64)self;
    } else {
        u32 v1 = At<u32>(a2, 0x4);
        At<u32>(a2, 0) = 0;
        u32 m11;
        u32 m10;
        u64 m8;
        if (v1 == 0) {
            u64 r0 = AllocTagged(4, 2, 1, 8, kAllocTag, G_710139F555);
            u64 v2 = At<u64>(a2, 0x8);
            u64 v3 = (u64)(s32)At<u32>(a2, 0);
            u64 m2;
            if ((u32)v3 != 0) {
                u64 t0 = v3 << 2;
                u64 l0 = v2;
                u64 l1 = t0;
                u64 l2 = r0;
                for (;;) {  // warm 10
                    u32 v4 = At<u32>(l0, 0);  // warm 10
                    u64 t1 = l1 - 4;  // warm 10
                    At<u32>(l2, 0) = v4;  // warm 10
                    if (l1 == 4) {  // warm 10
                        break;  // warm 10
                    }
                    l0 = (u64)l0 + 0x4;  // cold
                    l1 = t1;  // cold
                    l2 = (u64)l2 + 0x4;  // cold
                }
                m2 = At<u64>(a2, 0x8);
            } else {
                m2 = v2;
            }
            u64 r1 = Free(m2);
            u32 v6 = At<u32>(a2, 0);
            At<u64>(a2, 0x8) = r0;
            At<u32>(a2, 0x4) = 1;
            m11 = v6;
            m10 = 1;
            m8 = r1;
        } else {
            m11 = 0;
            m10 = v1;
            m8 = (u64)self;
        }
        u32 m18;
        u64 m16;
        if ((s32)m11 >= (s32)m10) {
            u64 t3 = (u64)(s32)(m10 << 1);
            u64 r2 = ReserveU32HeapArray(a2, t3);
            m18 = At<u32>(a2, 0);
            m16 = r2;
        } else {
            m18 = m11;
            m16 = m8;
        }
        u32 t4 = m18 + 1;
        u8* v8 = At<u8*>(a2, 0x8);
        At<u32>(a2, 0) = t4;
        u32 v9 = self->mUnk468;
        u64 t5 = (u64)(v8) + ((u64)(s32)m18 << 2);
        At<u32>(t5, 0) = v9;
        m23 = m16;
    }

}
