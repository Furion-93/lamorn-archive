// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F850[] __asm__("g_710179F850");
extern u8 G_71017DBC70[] __asm__("g_71017DBC70");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj101AC94 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x28];
    u8 mUnk88;  // 0x88
};

void Init101AC94(Obj101AC94* self);

// 0x710101AC94
void Init101AC94(Obj101AC94* self) {
    self->mUnk00 = G_71017DBC70;
    u32 v0 = (u32)self->mUnk88;
    if (!(v0 == 0)) {
        Fn_7100019F00((u8*)self + 0x70);
    }
    u64 v1 = self->mUnk58;
    self->mUnk00 = G_710179F850;
    u64 v2 = (u64)(s32)self->mUnk50;
    u64 m18;
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v2 + (v2 << 3));  // warm 1
        u64 t1 = (u64)(t0 << 3);  // warm 1
        u64 l1 = t1;  // warm 1
        u64 l2 = (u64)((u64)v1 + 0x40);  // warm 1
        for (;;) {  // warm 1
            u64 v3 = At<u64>((void*)l2, 0x0);
            if (v3 != 0) {
                HeapFreeSel((void*)v3);  // inline HeapFreeSel
            }
            u64 v10 = At<u64>((void*)l2, -0x10);
            if (v10 != 0) {
                HeapFree((void*)v10);
            }
            u64 t12 = (u64)(l1 - 0x48ull);
            if (l1 == 0x48ull) {
                break;
            } else {
                u64 nl1 = t12;
                u64 nl2 = (u64)((u64)l2 + 0x48);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u64 v17 = self->mUnk58;  // warm 1
        m18 = v17;  // warm 1
    } else {
        m18 = v1;
    }
    u64 v18 = At<u64>(G_710182C348, 0x10);
    u64 v19 = At<u64>(G_710182C348, 0);
    u64 v20 = At<u64>(G_710182C348, 0x20);
    u64 m28;
    u64 m27;
    u64 m26;
    if (m18 != 0) {
        u64 t13 = (u64)(m18 - v19);  // warm 1
        u64 t14 = (u64)(t13 >> 17);  // warm 1
        u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t16 = (u64)((u8*)v18) + t15;  // warm 1
        u64 v21 = At<u64>((void*)t16, 0x0);  // warm 1
        u64 t17 = (u64)((v21 == 0x0ull) ? v20 : v21);  // warm 1
        u64 m23;  // warm 1
        u64 m22;  // warm 1
        u64 m21;  // warm 1
        if (t17 == 0) {  // warm 1
            m23 = v19;
            m22 = v18;
            m21 = v20;
        } else {  // warm 1
            u64 v22 = At<u64>((void*)t17, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x30);
            ((void (*)(u64, u64))v23)(t17, m18);
            u64 v24 = At<u64>(G_710182C348, 0x10);
            u64 v25 = At<u64>(G_710182C348, 0);
            u64 v26 = At<u64>(G_710182C348, 0x20);
            m23 = v25;
            m22 = v24;
            m21 = v26;
        }
        m28 = m23;  // warm 1
        m27 = m22;  // warm 1
        m26 = m21;  // warm 1
    } else {
        m28 = v19;
        m27 = v18;
        m26 = v20;
    }
    u64 v27 = self->mUnk48;
    u64 m38;
    u64 m37;
    u64 m36;
    if (v27 != 0) {
        u64 t18 = (u64)(v27 - m28);
        u64 t19 = (u64)(t18 >> 17);
        u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
        u64 t21 = (u64)((u8*)m27) + t20;
        u64 v28 = At<u64>((void*)t21, 0x0);
        u64 t22 = (u64)((v28 == 0x0ull) ? m26 : v28);
        u64 m33;
        u64 m32;
        u64 m31;
        if (t22 == 0) {
            m33 = m28;
            m32 = m27;
            m31 = m26;
        } else {
            u64 v29 = At<u64>((void*)t22, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x30);
            ((void (*)(u64, u64))v30)(t22, v27);
            u64 v31 = At<u64>(G_710182C348, 0x10);
            u64 v32 = At<u64>(G_710182C348, 0);
            u64 v33 = At<u64>(G_710182C348, 0x20);
            m33 = v32;
            m32 = v31;
            m31 = v33;
        }
        m38 = m33;
        m37 = m32;
        m36 = m31;
    } else {
        m38 = m28;
        m37 = m27;
        m36 = m26;
    }
    u64 t23 = (u64)((u64)(u64)self - m38);
    u64 t24 = (u64)(t23 >> 17);
    u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
    u64 t26 = (u64)((u8*)m37) + t25;
    u64 v34 = At<u64>((void*)t26, 0x0);
    u64 t27 = (u64)((v34 == 0x0ull) ? m36 : v34);
    if (t27 == 0) {
        return;
    } else {
        u64 v35 = At<u64>((void*)t27, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x30);
        ((u64 (*)(u64, void*, u64))v36)(t27, self, v36);
        return;
    }
}
