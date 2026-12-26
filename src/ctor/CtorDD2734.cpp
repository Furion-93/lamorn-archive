// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void ReleaseBuffers3E8798(void*, u64) __asm__("_Z20ReleaseBuffers3E8798P11Owner3E8798");

struct ObjDD2734 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
};

u64 InitDD2734(ObjDD2734* self);

// 0x7100DD2734
u64 InitDD2734(ObjDD2734* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        At<u64>(frame, 0x8) = 0;
        if (v1 == 0) {
            At<u64>(frame, 0) = v0;  // cold
            u64 v2 = At<u64>(G_710182C348, 0);  // cold
            u64 v3 = At<u64>(frame, 0);  // cold
            u64 t0 = v3 - v2;  // cold
            u8* v4 = At<u8*>(G_710182C348, 0x10);  // cold
            u64 t2 = (t0 >> 17) & 0x7FFFFFFFFFF8ull;  // cold
            u8* t3 = (u8*)((u64)(v4) + t2);  // cold
            u64 v5 = At<u64>(t3, 0);  // cold
            u64 v6 = At<u64>(G_710182C368, 0);  // cold
            u64 t4 = (v5 == 0) ? v6 : v5;  // cold
            if (t4 != 0) {  // cold
                At<u64>(frame, 0x28) = 0;  // cold
                u8* v7 = At<u8*>(t4, 0);  // cold
                u64 v8 = At<u64>(v7, 0x60);  // cold
                u64 r0 = ((u64 (*)(u64, u64, void*))v8)(t4, 0x17, frame + 0x28);  // cold
                if (!((((u32)r0 >> 0) & 1) == 0)) {  // cold
                    u64 v9 = At<u64>(frame, 0x28);  // cold
                    u64 v10 = At<u64>(frame, 0);  // cold
                    u8* v11 = At<u8*>(v9, 0);  // cold
                    u64 v12 = At<u64>(v11, 0x18);  // cold
                    ((void (*)(u64, u64))v12)(v9, v10);  // cold
                }
            }
        } else {
            u64 v14 = (u64)VtableEntry(v1, 0x60);
            u64 r2 = ((u64 (*)(u64, u64, void*))v14)(v1, 0x17, frame + 0x8);
            u64 v15 = self->mUnk18;
            if ((((u32)r2 >> 0) & 1) == 0) {
                At<u64>(frame, 0) = v15;  // warm 1
                if (v15 != 0) {  // warm 1
                    u64 v16 = At<u64>(G_710182C348, 0);  // warm 1
                    u8* v18 = At<u8*>(G_710182C348, 0x10);  // warm 1
                    u64 t6 = (At<u64>(frame, 0) - v16) >> 17;  // warm 1
                    u64 t7 = t6 & 0x7FFFFFFFFFF8ull;  // warm 1
                    u8* t8 = (u8*)((u64)(v18) + t7);  // warm 1
                    u64 v19 = At<u64>(t8, 0);  // warm 1
                    u64 v20 = At<u64>(G_710182C368, 0);  // warm 1
                    u64 t9 = (v19 == 0) ? v20 : v19;  // warm 1
                    if (t9 != 0) {  // warm 1
                        At<u64>(frame, 0x28) = 0;  // warm 1
                        u64 v22 = (u64)VtableEntry(t9, 0x60);  // warm 1
                        u64 r3 = ((u64 (*)(u64, u64, void*))v22)(t9, 0x17, frame + 0x28);  // warm 1
                        if (!((((u32)r3 >> 0) & 1) == 0)) {  // warm 1
                            u64 v23 = At<u64>(frame, 0x28);  // warm 1
                            u64 v24 = At<u64>(frame, 0);  // warm 1
                            u64 v26 = (u64)VtableEntry(v23, 0x18);  // warm 1
                            ((void (*)(u64, u64))v26)(v23, v24);  // warm 1
                        }
                    }
                }
            } else {
                u64 v27 = At<u64>(frame, 0x8);
                u8* v28 = At<u8*>(v27, 0);
                ((void (*)(u64, u64))At<u64>(v28, 0x18))(v27, v15);
                self->mUnk20 = 0;
            }
        }
        self->mUnk18 = 0;
        self->mUnk10 = 0;
    }
    u64 v30 = self->mUnkC0;
    u64 m59;
    if (v30 != 0) {
        u64 v31 = At<u64>(G_710182C348, 0);  // warm 2
        u64 t10 = v30 - v31;  // warm 2
        u8* v32 = At<u8*>(G_710182C348, 0x10);  // warm 2
        u64 t11 = t10 >> 17;  // warm 2
        u64 t12 = t11 & 0x7FFFFFFFFFF8ull;  // warm 2
        u8* t13 = (u8*)((u64)(v32) + t12);  // warm 2
        u64 v33 = At<u64>(t13, 0);  // warm 2
        u64 v34 = At<u64>(G_710182C368, 0);  // warm 2
        u64 t14 = (v33 == 0) ? v34 : v33;  // warm 2
        u64 m53;  // warm 2
        if (t14 == 0) {  // warm 2
            m53 = v30;  // warm 2
        } else {
            u8* v35 = At<u8*>(t14, 0);  // warm 3
            u64 v36 = At<u64>(v35, 0x30);  // warm 3
            Pair2 p6 = ((Pair2 (*)(u64, u64))v36)(t14, v30);  // warm 3
            u64 r6 = p6.x;  // warm 3
            u64 y6 = p6.y;  // warm 3
            m53 = y6;  // warm 3
        }
        m59 = m53;  // warm 4
    } else {
        m59 = v30;
    }
    ReleaseBuffers3E8798((u8*)self + 0x28, m59);
    u64 t15 = (u64)self - At<u64>(G_710182C348, 0);
    u8* v38 = At<u8*>(G_710182C348, 0x10);
    u64 t16 = t15 >> 17;
    u8* t18 = (u8*)((u64)(v38) + (t16 & 0x7FFFFFFFFFF8ull));
    u64 v39 = At<u64>(t18, 0);
    u64 v40 = At<u64>(G_710182C368, 0);
    u64 t19 = (v39 == 0) ? v40 : v39;
    u64 m64;
    if (t19 == 0) {
        m64 = t19;
    } else {
        u64 v42 = (u64)VtableEntry(t19, 0x30);
        u64 r8 = ((u64 (*)(u64, void*))v42)(t19, self);
        m64 = r8;
    }
    return m64;
}
