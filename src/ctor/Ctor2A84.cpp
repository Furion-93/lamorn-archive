// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013AD2C1[] __asm__("g_71013AD2C1");  // "Chromatic Aberration Node"
void Fn_7100004C5C(void*, void*) __asm__("Fn_7100004C5C") NOCAPTURE;
u64 Fn_7100004EB4(void*, u64, u64, void*) __asm__("Fn_7100004EB4") NOCAPTURE;
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC") NOCAPTURE;
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_7(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj2A84 {
    u8 mPad0[0x958];
    u8 mUnk958;  // 0x958
    u8 mPad959[0x27];
    u64 mUnk980;  // 0x980
};

void Init2A84(Obj2A84* self);

// 0x7100002A84
void Init2A84(Obj2A84* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk958;
    u64 v1 = self->mUnk980;
    if (v0 != 0) {
        u64 m5;
        if (v1 == 0) {
            Fn_7100004C5C((frame + 0x28), G_71013AD2C1);
            u64 r1 = Fn_7100004EB4((u8*)self + 0x970, 0x1, 0xE, (frame + 0x28));
            u64 v2 = self->mUnk980;
            if (!(v2 == r1)) {
                self->mUnk980 = r1;
                if (v2 != 0) {
                    Fn_71001F3B80(v2);
                }
            }
            Fn_710061B5EC((frame + 0x28));
            u64 v3 = self->mUnk980;
            m5 = v3;
        } else {
            m5 = v1;
        }
        u32 v4 = (u32)At<u8>((void*)m5, 0x48);
        u64 m13;
        if (((v4 >> 1) & 1) == 0) {
            u32 t0 = (u32)(v4 | 0x2u);
            At<u8>((void*)m5, 0x48) = (u8)t0;
            u64 m10;
            if (((v4 >> 2) & 1) != 0) {
                m10 = (u64)(u64)self;
            } else {
                u32 t1 = (u32)(t0 & 0x3u);
                u64 m7;
                if (t1 != 0x3u) {
                    m7 = (u64)(u64)self;
                } else {
                    u64 v5 = At<u64>((void*)m5, 0x28);
                    At<void*>(frame, 0x8) = self;
                    u64 l0 = v5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l0, 0x0);
                        if (v6 != 0) {
                            l0 = v6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_nn_os((u8*)l0 + 0x78);
                    u64 v7 = At<u64>((void*)l0, 0x30);
                    At<u64>((void*)m5, 0x18) = v7;
                    At<u64>((void*)m5, 0x20) = 0x0;
                    if (!(v7 == 0)) {
                        At<u64>((void*)v7, 0x20) = m5;
                    }
                    u64 v8 = At<u64>((void*)l0, 0x38);
                    u64 v9 = At<u64>((void*)l0, 0x28);
                    At<void*>((void*)l0, 0x38) = (u8*)v8 + 0x1;
                    if (v9 == 0) {
                        At<u64>((void*)l0, 0x28) = m5;
                    }
                    u64 v10 = At<u64>((void*)l0, 0x30);
                    if (!(v10 != v7)) {
                        At<u64>((void*)l0, 0x30) = m5;
                    }
                    u64 r5 = Fn_7100063580(l0);
                    u64 v11 = At<u64>((void*)r5, 0x0);
                    Fn_71001C0B60(v11, (u8*)m5 + 0x38);
                    Fn_nn_os_7((u8*)l0 + 0x78);
                    u32 v12 = (u32)At<u8>((void*)m5, 0x48);
                    u32 t2 = (u32)(v12 | 0x4u);
                    u64 v13 = At<u64>(frame, 0x8);
                    At<u8>((void*)m5, 0x48) = (u8)t2;
                    m7 = v13;
                }
                m10 = m7;
            }
            m13 = m10;
        } else {
            m13 = (u64)(u64)self;
        }
        f32 v14 = At<f32>((void*)m13, 0x964);
        f32 v15 = At<f32>((void*)m13, 0x968);
        u64 v16 = At<u64>((void*)m13, 0x980);
        u64 v17 = At<u64>((void*)m13, 0x95C);
        At<u64>((void*)v16, 0x64) = v17;
        At<f32>((void*)v16, 0x6C) = v14;
        At<f32>((void*)v16, 0x70) = v15;
        return;
    } else {
        if (v1 != 0) {
            u32 v18 = (u32)At<u8>((void*)v1, 0x48);
            if (!(((v18 >> 1) & 1) == 0)) {
                u32 t3 = (u32)(v18 & 0xFFFFFFFDu);
                At<u8>((void*)v1, 0x48) = (u8)t3;
            }
        }
        return;
    }
}
