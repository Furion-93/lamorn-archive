// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D8BE38(u64) __asm__("Fn_7100D8BE38");
u64 Fn_MaskedChildSet_Find(void*, s32) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjB81688 {
    u8 mData[1];
};

u32 InitB81688(ObjB81688* self, u8* a1, u8* a2, u8* a3);

// 0x7100B81688
u32 InitB81688(ObjB81688* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    u64 t0 = (u64)(v0 >> 3);
    u64 t1 = (u64)(0x1ull << (v0 & 63));
    u64 t2 = (u64)(t0 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x10)) + t2;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v1 | t1);
    u64 t5 = (u64)((frame + 0x10)) + t2;
    At<u64>((void*)t5, 0x0) = t4;
    u64 v2 = At<u64>(a1, 0x8);
    u64 v3 = At<u64>(frame, 0x10);
    u32 v4 = At<u32>(a3, 0x0);
    u32 m20;
    u32 m41;
    u32 m72;
    if ((u64)(v3 & (u64)~v2) != 0) {
        m20 = v4;
        goto tail0;
    } else {
        u64 v5 = At<u64>(frame, 0x18);
        u64 v6 = At<u64>(a1, 0x10);
        u64 t6 = (u64)(v6 & v5);
        if (t6 == v5) {
            At<void*>(frame, 0x8) = a3;  // cold
            if (((v4 >> 1) & 1) == 0) {  // cold
                m20 = v4;  // cold
                goto tail0;  // cold
            } else {
                u64 r0 = Fn_MaskedChildSet_Find(a1, (u64)(u32)v0);  // cold
                if (r0 == 0) {  // cold
                    u64 v7 = At<u64>(frame, 0x8);  // cold
                    u32 v8 = At<u32>((void*)v7, 0x0);  // cold
                    m20 = v8;  // cold
                    goto tail0;  // cold
                } else {
                    u64 r1 = Fn_7100D8BE38(r0);  // cold
                    u64 v9 = At<u64>(frame, 0x8);  // cold
                    u32 v10 = At<u32>((void*)r1, 0x10);  // cold
                    u32 v11 = At<u32>((void*)v9, 0x0);  // cold
                    if (v10 == 0) {  // cold
                        m20 = v11;  // cold
                        goto tail0;  // cold
                    } else {
                        m41 = v11;  // cold
                        goto tail1;  // cold
                    }
                }
            }
        } else {
            m20 = v4;
            goto tail0;
        }
    }
    tail0:;
    {
        if (((m20 >> 0) & 1) == 0) {
            m41 = m20;  // cold
            goto tail1;  // cold
        } else {
            goto tail2;
        }
    }
    tail1:;
    {
        u32 m42;  // cold
        if (((m41 >> 1) & 1) != 0) {  // cold
            m42 = 0x1;  // cold
        } else {  // cold
            if (((m41 >> 0) & 1) != 0) {  // cold
                goto tail2;  // cold
            }
            m42 = 0xFFFF;  // cold
        }
        m72 = m42;  // cold
        goto tail7;  // cold
    }
    tail2:;
    {
        m72 = 0x0;
        goto tail7;
    }
    tail7:;
    return m72;
}
