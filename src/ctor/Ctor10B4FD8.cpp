// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017EAC48[] __asm__("g_71017EAC48");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct Obj10B4FD8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x28];
    u64 mUnk90;  // 0x90
};

void Init10B4FD8(Obj10B4FD8* self);

// 0x71010B4FD8
void Init10B4FD8(Obj10B4FD8* self) {
    u64 v0 = self->mUnk90;
    self->mUnk00 = G_71017EAC48;
    u64 v1 = At<u64>(self, 0x80);
    if (v1 != v0) {
        if (v0 != 0) {
            u64 v2 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v0 - v2);
            u64 v3 = At<u64>(G_710182C348, 0x10);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v3) + t2;
            u64 v4 = At<u64>((void*)t3, 0x0);
            u64 v5 = At<u64>(G_710182C348, 0x20);
            u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
            if (!(t4 == 0)) {
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                ((void (*)(u64, u64))v7)(t4, v0);
            }
        }
    } else {
        At<void*>(self, 0x80) = (u8*)self + 0x78;
    }
    u64 v8 = self->mUnk60;
    u64 v9 = At<u64>(self, 0x50);
    u64 m35;
    if (v9 != v8) {
        u64 m29;
        if (v8 != 0) {
            u64 v10 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v8 - v10);
            u64 v11 = At<u64>(G_710182C348, 0x10);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v11) + t7;
            u64 v12 = At<u64>((void*)t8, 0x0);
            u64 v13 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (u64)((v12 == 0x0ull) ? v13 : v12);
            u64 m23;
            if (t9 == 0) {
                m23 = v8;
            } else {
                u64 v14 = At<u64>((void*)t9, 0x0);  // warm 10
                u64 v15 = At<u64>((void*)v14, 0x30);  // warm 10
                Pair2 p1 = ((Pair2 (*)(u64, u64))v15)(t9, v8);  // warm 10
                u64 y1 = p1.y;  // warm 10
                m23 = y1;  // warm 10
            }
            m29 = m23;
        } else {
            m29 = v8;
        }
        m35 = m29;
    } else {
        At<void*>(self, 0x50) = (u8*)self + 0x48;
        m35 = v8;
    }
    u64 v16 = self->mUnk30;
    u64 m62;
    if (v16 != 0) {
        u32 m38;
        u32 t10 = __atomic_fetch_sub((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m38 = (u32)(t10 != 0x1u);
        u64 m56;
        if (m38 != 0) {
            m56 = m35;
        } else {
            u64 v17 = self->mUnk30;
            u64 m50;
            if (v17 == 0) {
                m50 = v17;
            } else {
                u64 v18 = At<u64>(G_710182C348, 0);
                u64 t14 = (u64)(v17 - v18);
                u64 v19 = At<u64>(G_710182C348, 0x10);
                u64 t15 = (u64)(t14 >> 17);
                u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
                u64 t17 = (u64)((u8*)v19) + t16;
                u64 v20 = At<u64>((void*)t17, 0x0);
                u64 v21 = At<u64>(G_710182C348, 0x20);
                u64 t18 = (u64)((v20 == 0x0ull) ? v21 : v20);
                u64 m44;
                if (t18 == 0) {
                    m44 = v17;
                } else {
                    u64 v22 = At<u64>((void*)t18, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x30);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v23)(t18, v17);
                    u64 y2 = p2.y;
                    m44 = y2;
                }
                m50 = m44;
            }
            m56 = m50;
        }
        m62 = m56;
    } else {
        m62 = m35;
    }
    ReleaseRefAt((u8*)self + 0x20);
    u64 v28 = At<u64>(G_710182C348, 0);
    u64 t23 = (u64)((u64)(u64)self - v28);
    u64 v29 = At<u64>(G_710182C348, 0x10);
    u64 t24 = (u64)(t23 >> 17);
    u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
    u64 t26 = (u64)((u8*)v29) + t25;
    u64 v30 = At<u64>((void*)t26, 0x0);
    u64 v31 = At<u64>(G_710182C348, 0x20);
    u64 t27 = (u64)((v30 == 0x0ull) ? v31 : v30);
    if (t27 == 0) {
        return;
    } else {
        u64 v32 = At<u64>((void*)t27, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x30);
        ((u64 (*)(u64, void*, u64))v33)(t27, self, v33);
        return;
    }
}
