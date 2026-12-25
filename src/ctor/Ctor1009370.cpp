// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101009480[] __asm__("g_7101009480");
extern u8 G_71017DA410[] __asm__("g_71017DA410");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj1009370 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
    u8 mUnk91;  // 0x91
};

f32 Fn_7101009370(Obj1009370* self, u64 a1) __asm__("Fn_7101009370");

// 0x7101009370
f32 Fn_7101009370(Obj1009370* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017DA410;
    self->mUnk70 = G_7101009480;
    self->mUnk78 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    u32 v1 = At<u32>((void*)v0, 0x2C);
    self->mUnk80 = v1;
    self->mUnk84 = 0xFFFFFFFF;
    f32 v2 = At<f32>((void*)v0, 0x30);
    self->mUnk8C = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk88 = v2;
    u32 v3 = (u32)At<u8>((void*)v0, 0x38);
    self->mUnk91 = (u8)v3;
    u32 v4 = At<u32>((void*)v0, 0x18);
    if (!((s32)v4 < (s32)0x1u)) {
        u32 v5 = At<u32>((void*)v0, 0x2C);
        u64 l0 = 0xFFFFFFFF;
        u64 l1 = 0x0;
        for (;;) {
            if ((u32)((u32)l0 + 0x1u) == 0) {
                self->mUnk84 = (u32)l1;  // warm 300
                u64 v6 = At<u64>((void*)v0, 0x20);  // warm 300
                u64 t0 = (u64)((u8*)v6) + (l1 << 2);  // warm 300
                u32 v7 = At<u32>((void*)t0, 0x0);  // warm 300
                if (v5 == v7) {  // warm 300
                    break;
                } else {  // warm 300
                    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0x18);
                    if ((s64)(u64)((u64)l1 + 0x1) < (s64)v8) {
                        u64 nl0 = (u64)(u32)l1;
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 v9 = At<u64>((void*)v0, 0x20);
                u64 t1 = (u64)((u8*)v9) + (l1 << 2);
                u32 v10 = At<u32>((void*)t1, 0x0);
                if (v10 == v5) {
                    self->mUnk84 = (u32)l1;
                    break;
                } else {
                    u64 t2 = (u64)((u8*)v9) + ((u64)(s32)(u32)l0 << 2);
                    u32 v11 = At<u32>((void*)t2, 0x0);
                    u64 m5;
                    if ((s32)v11 >= (s32)v5) {
                        u64 m2;
                        if ((s32)v5 >= (s32)v11) {
                            m2 = l0;
                        } else {
                            u64 m1;
                            if ((s32)v10 < (s32)v5) {
                                self->mUnk84 = (u32)l1;
                                m1 = (u64)(u32)l1;
                            } else {
                                u64 m0;
                                if ((s32)v11 >= (s32)v10) {
                                    m0 = l0;
                                } else {
                                    self->mUnk84 = (u32)l1;
                                    m0 = (u64)(u32)l1;
                                }
                                m1 = m0;
                            }
                            m2 = m1;
                        }
                        m5 = m2;
                    } else {
                        u64 m4;
                        if ((s32)v11 >= (s32)v10) {
                            m4 = l0;
                        } else {
                            u64 m3;
                            if ((s32)v10 >= (s32)v5) {
                                m3 = l0;
                            } else {
                                self->mUnk84 = (u32)l1;  // cold
                                m3 = (u64)(u32)l1;  // cold
                            }
                            m4 = m3;
                        }
                        m5 = m4;
                    }
                    u64 v12 = (u64)(s32)At<u32>((void*)v0, 0x18);
                    if ((s64)(u64)((u64)l1 + 0x1) < (s64)v12) {
                        u64 nl0 = m5;
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return v2;
}
