// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004674C4(u64, u64, void*) __asm__("Fn_71004674C4");
u64 Fn_LazyObjectOwner_Get(u64, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct ObjB9F4C8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u64 InitB9F4C8(ObjB9F4C8* self, u64 a1);

// 0x7100B9F4C8
u64 InitB9F4C8(ObjB9F4C8* self, u64 a1) {
    u32 v0 = self->mUnk20;
    u32 t0 = (u32)((v0 >> 26) & 0x7);
    u64 m38;
    if (t0 != 0) {
        u64 m18;  // warm 1
        if (t0 != 0x3u) {  // warm 1
            m18 = (u64)(u64)self;  // warm 1
        } else {
            u64 r0 = Fn_71004674C4(a1, 0x3, (u8*)self + 0x38);  // cold
            u64 v1 = At<u64>((void*)r0, 0x0);  // cold
            u64 v2 = At<u64>((void*)v1, 0x48);  // cold
            u64 r1 = ((u64 (*)(u64, u64, void*))v2)(r0, a1, (u8*)self + 0x20);  // cold
            self->mUnk20 = (u32)r1;  // cold
            u64 v3 = At<u64>((void*)r0, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x48);  // cold
            u64 r2 = ((u64 (*)(u64, u64, void*))v4)(r0, a1, (u8*)self + 0x24);  // cold
            u32 v5 = (u32)At<u8>(self, 0x2B);  // cold
            self->mUnk24 = (u32)r2;  // cold
            u64 m4;  // cold
            if (((v5 >> 6) & 1) == 0) {  // cold
                m4 = r2;  // cold
            } else {
                u64 v6 = At<u64>((void*)r0, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x48);  // cold
                u64 r3 = ((u64 (*)(u64, u64, void*))v7)(r0, a1, (u8*)self + 0x28);  // cold
                At<u32>(self, 0x28) = (u32)r3;  // cold
                m4 = r3;  // cold
            }
            u32 v8 = (u32)At<u8>(self, 0x2F);  // cold
            u64 m11;  // cold
            if (((v8 >> 6) & 1) == 0) {  // cold
                m11 = m4;  // cold
            } else {
                u64 v9 = At<u64>((void*)r0, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x48);  // cold
                u64 r4 = ((u64 (*)(u64, u64, void*))v10)(r0, a1, (u8*)self + 0x2C);  // cold
                At<u32>(self, 0x2C) = (u32)r4;  // cold
                m11 = r4;  // cold
            }
            m18 = m11;  // cold
        }
        m38 = m18;  // cold
    } else {
        u64 r5 = Fn_LazyObjectOwner_Get(a1, 0x0, 0xFFFF);
        u64 v11 = At<u64>((void*)r5, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x48);
        u64 r6 = ((u64 (*)(u64, u64, void*))v12)(r5, a1, (u8*)self + 0x20);
        self->mUnk20 = (u32)r6;
        u32 v13 = self->mUnk24;
        u32 t1 = (u32)((v13 >> 26) & 0x7);
        u64 r7 = Fn_LazyObjectOwner_Get(a1, (u64)t1, 0xFFFF);
        u64 v14 = At<u64>((void*)r7, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x48);
        u64 r8 = ((u64 (*)(u64, u64, void*))v15)(r7, a1, (u8*)self + 0x24);
        self->mUnk24 = (u32)r8;
        u32 v16 = At<u32>(self, 0x28);
        u64 m25;
        if (((v16 >> 30) & 1) == 0) {
            m25 = (u64)v16;
        } else {
            u32 t2 = (u32)((v16 >> 26) & 0x7);
            u64 r9 = Fn_LazyObjectOwner_Get(a1, (u64)t2, 0xFFFF);
            u64 v17 = At<u64>((void*)r9, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x48);
            u64 r10 = ((u64 (*)(u64, u64, void*))v18)(r9, a1, (u8*)self + 0x28);
            m25 = r10;
        }
        u32 v19 = At<u32>(self, 0x2C);
        At<u32>(self, 0x28) = (u32)m25;
        u32 m33;
        u64 m31;
        if (((v19 >> 30) & 1) == 0) {
            m33 = v19;
            m31 = m25;
        } else {
            u32 t3 = (u32)((v19 >> 26) & 0x7);
            u64 r11 = Fn_LazyObjectOwner_Get(a1, (u64)t3, 0xFFFF);
            u64 v20 = At<u64>((void*)r11, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x48);
            u64 r12 = ((u64 (*)(u64, u64, void*))v21)(r11, a1, (u8*)self + 0x2C);
            m33 = (u32)r12;
            m31 = r12;
        }
        At<u32>(self, 0x2C) = m33;
        m38 = m31;
    }
    u64 v22 = self->mUnk10;
    u64 m59;
    if (v22 == 0) {
        m59 = m38;
    } else {
        u32 v23 = At<u32>((void*)v22, 0x18);
        u64 m52;
        if ((s32)v23 >= (s32)0x1u) {
            u64 m45;  // cold
            u64 l0 = m38;  // cold
            u64 l1 = 0x0;  // cold
            for (;;) {  // cold
                u64 v24 = At<u64>((void*)v22, 0x20);  // cold
                u64 t4 = (u64)&((u64*)(v24))[l1];  // cold
                u64 v25 = At<u64>((void*)t4, 0x0);  // cold
                u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                u64 v27 = At<u64>((void*)v26, 0x148);  // cold
                u64 r13 = ((u64 (*)(u64, u64))v27)(v25, a1);  // cold
                u64 v28 = (u64)(s32)At<u32>((void*)v22, 0x18);  // cold
                if ((s64)(u64)((u64)l1 + 0x1) >= (s64)v28) {  // cold
                    m45 = r13;  // cold
                    break;
                } else {
                    u64 nl0 = r13;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                }
            }
            m52 = m45;  // cold
        } else {
            m52 = m38;
        }
        m59 = m52;
    }
    return m59;
}
