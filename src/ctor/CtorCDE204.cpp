// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjCDE204 {
    u8 mPad0[0x468];
    u32 mUnk468;  // 0x468
};

void InitCDE204(ObjCDE204* self, u64 a1, u8* a2);

// 0x7100CDE204
void InitCDE204(ObjCDE204* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk468;
    u64 m23;
    if ((u32)(v0 + 0x1u) == 0) {
        m23 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a2, 0x4);
        At<u32>(a2, 0x0) = 0x0;
        u32 m11;
        u32 m10;
        u64 m8;
        if (v1 == 0) {
            u64 r0 = Fn_AllocTagged(0x4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v2 = At<u64>(a2, 0x8);
            u64 v3 = (u64)(s32)At<u32>(a2, 0x0);
            u64 m2;
            if ((u32)v3 != 0) {
                u64 t0 = (u64)(v3 << 2);
                u64 l0 = v2;
                u64 l1 = t0;
                u64 l2 = r0;
                for (;;) {  // warm 10
                    u32 v4 = At<u32>((void*)l0, 0x0);  // warm 10
                    u64 t1 = (u64)(l1 - 0x4ull);  // warm 10
                    At<u32>((void*)l2, 0x0) = v4;  // warm 10
                    if (l1 != 0x4ull) {  // warm 10
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                        u64 nl1 = t1;  // cold
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;  // cold
                    } else {
                        break;  // warm 10
                    }
                }
                u64 v5 = At<u64>(a2, 0x8);
                m2 = v5;
            } else {
                m2 = v2;
            }
            u64 r1 = Fn_Free(m2);
            u32 v6 = At<u32>(a2, 0x0);
            At<u64>(a2, 0x8) = r0;
            At<u32>(a2, 0x4) = 0x1;
            m11 = v6;
            m10 = 0x1;
            m8 = r1;
        } else {
            m11 = 0x0;
            m10 = v1;
            m8 = (u64)(u64)self;
        }
        u32 m18;
        u64 m16;
        if ((s32)m11 >= (s32)m10) {
            u32 t2 = (u32)(m10 << 1);
            u64 t3 = (u64)(s32)t2;
            u64 r2 = Fn_ReserveU32HeapArray(a2, t3);
            u32 v7 = At<u32>(a2, 0x0);
            m18 = v7;
            m16 = r2;
        } else {
            m18 = m11;
            m16 = m8;
        }
        u32 t4 = (u32)(m18 + 0x1u);
        u64 v8 = At<u64>(a2, 0x8);
        At<u32>(a2, 0x0) = t4;
        u32 v9 = self->mUnk468;
        u64 t5 = (u64)((u8*)v8) + ((u64)(s32)m18 << 2);
        At<u32>((void*)t5, 0x0) = v9;
        m23 = m16;
    }

}
