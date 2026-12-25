// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj48A8E0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_710048A8E0(Obj48A8E0* self, u8* a1, u8* a2, u64 a3) __asm__("fn_710048A8E0");

// M: equiv REAL-EQUAL on tools/synth/Ctor48A8E0.py (77 % / 68 %); --mutate 20: every executed mutant caught
// 0x710048A8E0
u32 Fn_710048A8E0(Obj48A8E0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        At<u32>(frame, 0x4C) = (u32)a3;  // cold
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x4C);  // cold
        u32 v2 = At<u32>(frame, 0x10);  // cold
        m7 = v2;  // cold
        m6 = (u64)v1;  // cold
    } else {
        u64 v3 = At<u64>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
        m7 = v5;
        m6 = a3;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (!(t2 == (u32)m6)) {
        u64 v8 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v8;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = v8;
        At<void*>(frame, 0x8) = (frame + 0x0);
        u32 m32;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            u32 v9 = self->mUnk14;  // warm 1
            m32 = v9;  // warm 1
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0x0;
            u64 v11 = At<u64>(self, 0x8);
            if (v11 == v10) {
                self->mUnk00 = v8;
                At<u64>(self, 0x8) = 0x0;
                At<void*>(frame, 0x18) = (frame + 0x10);
            } else {
                if (v10 != 0) {
                    u64 t7 = (u64)HeapOwner((void*)v10);  // warm 2
                    if (t7 == 0) {  // warm 2
                        self->mUnk00 = v8;  // warm 2
                        At<u64>(self, 0x8) = 0x0;  // warm 2
                        At<void*>(frame, 0x18) = (frame + 0x10);  // warm 2
                    } else {
                        u64 v16 = At<u64>((void*)t7, 0x0);  // warm 3
                        u64 v17 = At<u64>((void*)v16, 0x30);  // warm 3
                        ((void (*)(u64, u64, u64, u64))v17)(t7, v10, 0x0, m6);  // warm 3
                        u64 v18 = At<u64>(frame, 0x10);  // warm 3
                        u64 v19 = At<u64>(frame, 0x18);  // warm 3
                        self->mUnk00 = v18;  // warm 3
                        At<u64>(self, 0x8) = 0x0;  // warm 3
                        if (v19 == 0) {  // warm 3
                            At<void*>(frame, 0x18) = (frame + 0x10);  // warm 3
                        } else {
                            if (v19 == (u64)(u64)((frame + 0x10))) {  // warm 4
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);  // warm 5
                                At<u64>(self, 0x8) = v19;  // warm 5
                            }
                        }
                    }
                } else {
                    self->mUnk00 = v8;
                    At<u64>(self, 0x8) = 0x0;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                }
            }
            u32 v20 = At<u32>(frame, 0x24);
            self->mUnk14 = v20;
            u64 v21 = At<u64>(frame, 0x28);
            self->mUnk18 = v21;
            m32 = v20;
        }
        u64 t8 = (u64)(s32)m32;
        self->mUnk10 = 0x0;
        if (!(t8 >= (u64)(u32)t2)) {
            u64 v22 = At<u64>(self, 0x8);
            u64 t9 = (u64)((u64)t2 << 2);
            u64 m41;
            if (v22 != 0) {
                u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // warm 6
                m41 = r2;  // warm 6
            } else {
                u64 v23 = self->mUnk00;
                u64 m38;
                if (v23 == 0) {
                    u64 r3 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // warm 7
                    m38 = r3;  // warm 7
                } else {
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    u64 v25 = At<u64>((void*)v23, 0x18);
                    u64 t10 = (u64)(v24 - v25);
                    u64 m35;
                    if (t10 < t9) {
                        u64 r4 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // warm 8
                        m35 = r4;  // warm 8
                    } else {
                        u64 v26 = At<u64>((void*)v23, 0x8);
                        u64 t11 = (u64)(v26 + v25);
                        u64 t12 = (u64)(t11 + 0x3ull);
                        u64 t13 = (u64)(v25 - t11);
                        u64 t14 = (u64)(t12 & 0xFFFFFFFFFFFFFFFCull);
                        u64 t15 = (u64)(t13 + t9);
                        u64 t16 = (u64)(t15 + t14);
                        At<u64>((void*)v23, 0x18) = t16;
                        At<u64>(self, 0x8) = t14;
                        m35 = t14;
                    }
                    m38 = m35;
                }
                m41 = m38;
            }
            u64 v27 = self->mUnk18;
            u64 v28 = (u64)(s32)self->mUnk10;
            u64 m45;
            u64 t17 = (u64)(v28 << 2);
            u8* e1 = (u8*)((u64)((u8*)v27 + (t17)));
            if ((u8*)v27 != e1) {
                u8* l0 = (u8*)(v27);  // warm 9
                u64 l2 = m41;  // warm 9
                for (;;) {  // warm 9
                    float v29 = At<float>(l0, 0x0);  // warm 9
                    At<float>((void*)l2, 0x0) = v29;  // warm 9
                    u8* nl0 = l0 + 0x4;
                    if (nl0 != e1) {  // warm 9
                        u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 9
                        l0 = nl0;  // warm 9
                        l2 = nl2;  // warm 9
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v31 = self->mUnk18;  // warm 10
                m45 = v31;  // warm 10
            } else {
                m45 = v27;
            }
            u64 v32 = At<u64>(self, 0x8);
            if (v32 != m45) {
                if (!(m45 == 0)) {  // warm 11
                    HeapFree((void*)m45);  // warm 11
                }
            } else {
                At<void*>(self, 0x8) = self;
            }
            self->mUnk18 = m41;
            self->mUnk14 = t2;
        }
    }
    return t2;
}
