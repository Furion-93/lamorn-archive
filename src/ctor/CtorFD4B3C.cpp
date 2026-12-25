// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100710674(void*, void*) __asm__("Fn_7100710674");
Pair2 Fn_b5_Object301C94(u64) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjFD4B3C {
    u8 mPad0[0xCF8];
    u64 mUnkCF8;  // 0xCF8
    u8 mPadD00[0x78];
    u8 mUnkD78;  // 0xD78
};

void InitFD4B3C(ObjFD4B3C* self, u8* a1, u64 a2);

// 0x7100FD4B3C
void InitFD4B3C(ObjFD4B3C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 m16;
    u64 m18;
    if ((u64)(u64)((u8*)self + 0x1C0) == (u64)a1) {
        m16 = (u64)(u64)self;
        m18 = a2;
    } else {
        u32 v0 = (u32)At<u8>(a1, 0xBB8);
        u64 m13;
        u64 m15;
        if (v0 != 0) {
            At<void*>(frame, 0x18) = self;
            At<u32>(frame, 0x14) = (u32)a2;
            Fn_7100710674((u8*)self + 0x1C0, a1);
            u64 v1 = At<u64>(frame, 0x18);
            u32 v2 = At<u32>(frame, 0x14);
            m13 = v1;
            m15 = (u64)v2;
        } else {
            u32 v3 = (u32)self->mUnkD78;
            u64 m10;
            u64 m12;
            if (v3 != 0) {
                u64 v4 = self->mUnkCF8;
                At<void*>(frame, 0x8) = (u8*)self + 0x1C0;
                At<u32>(frame, 0x14) = (u32)a2;
                At<void*>(frame, 0x18) = self;
                if (v4 != 0) {
                    HeapFreeSel((void*)v4);  // inline HeapFreeSel
                }
                u64 v11 = At<u64>(frame, 0x18);
                u64 v12 = At<u64>((void*)v11, 0xBD0);
                if (v12 != 0) {
                    HeapFree((void*)v12);
                }
                u64 v19 = At<u64>(frame, 0x18);
                u32 v20 = (u32)At<u8>((void*)v19, 0xB10);
                if (v20 != 0) {
                    u64 v21 = At<u64>(frame, 0x18);
                    Pair2 p3 = Fn_b5_Object301C94((u64)(u64)(u8*)v21 + 0x668);
                    u64 y3 = p3.y;
                }
                u64 v22 = At<u64>(frame, 0x8);
                Fn_b5_Object301C94(v22);
                u32 v23 = At<u32>(frame, 0x14);
                u64 v24 = At<u64>(frame, 0x18);
                m10 = v24;
                m12 = (u64)v23;
            } else {
                m10 = (u64)(u64)self;
                m12 = a2;
            }
            At<u8>((void*)m10, 0xD78) = 0x0;
            m13 = m10;
            m15 = m12;
        }
        m16 = m13;
        m18 = m15;
    }
    At<u32>((void*)m16, 0xDB8) = (u32)m18;
}
