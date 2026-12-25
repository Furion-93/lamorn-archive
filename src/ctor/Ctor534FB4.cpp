// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_7100534C58(u64) __asm__("Fn_7100534C58");
u64 Fn_710053527C(void*, u64, void*) __asm__("Fn_710053527C");
void Fn_71005354CC(void*, void*) __asm__("Fn_71005354CC");
u64 Fn_7100535AC8(u64) __asm__("Fn_7100535AC8");
void Fn_710064E038(void*) __asm__("Fn_710064E038");
void Fn_7100918414(u64) __asm__("Fn_7100918414");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj534FB4 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100534FB4(Obj534FB4* self, u64 a1, u8* a2) __asm__("Fn_7100534FB4");

// 0x7100534FB4
u32 Fn_7100534FB4(Obj534FB4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        At<u64>(frame, 0x34) = 0x0;
        At<u32>(frame, 0x30) = 0xFFFFFFFF;
        At<u32>(frame, 0x3C) = 0x0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = At<u64>((void*)v0, 0x10);
        At<u64>(frame, 0x0) = v1;
        At<u64>(frame, 0x8) = v2;
        Fn_71005354CC((u8*)v0 + 0x18, (frame + 0x10));
        u32 v3 = At<u32>((void*)v0, 0x38);
        At<u32>(frame, 0x30) = v3;
        u64 v4 = At<u64>((void*)v0, 0x3C);
        u64 v5 = self->mUnk00;
        u32 v6 = At<u32>((void*)v0, 0x44);
        At<u64>(frame, 0x34) = v4;
        u64 v7 = At<u64>(a2, 0x0);
        u64 v8 = At<u64>(a2, 0x8);
        At<u32>(frame, 0x3C) = v6;
        At<u64>((void*)v5, 0x8) = v7;
        At<u64>((void*)v5, 0x10) = v8;
        Fn_71005354CC((u8*)a2 + 0x10, (u8*)v5 + 0x18);
        u32 v9 = At<u32>(a2, 0x30);
        At<u32>((void*)v5, 0x38) = v9;
        f32 v10 = At<f32>(frame, 0x34);
        u64 v11 = At<u64>(a2, 0x34);
        u32 v12 = At<u32>(a2, 0x3C);
        At<u32>((void*)v5, 0x44) = v12;
        At<u64>((void*)v5, 0x3C) = v11;
        u32 v13 = At<u32>(frame, 0x30);
        f32 v14 = At<f32>(a2, 0x34);
        u32 v15 = At<u32>(a2, 0x30);
        u32 m5;
        if (v10 == v14) {
            f32 v16 = At<f32>(frame, 0x38);
            f32 v17 = At<f32>(a2, 0x38);
            u32 m2;
            if (!(v16 == v17)) {
                m2 = 0x1;
            } else {
                f32 v18 = At<f32>(frame, 0x3C);
                f32 v19 = At<f32>(a2, 0x3C);
                u32 t0 = (u32)((!(v18 == v19)) ? 1 : 0);
                m2 = t0;
            }
            m5 = m2;
        } else {
            m5 = 0x1;
        }
        u64 v20 = self->mUnk00;
        u64 r2 = Fn_7100535AC8(v20);
        u64 v21 = self->mUnk00;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 r3 = Fn_710053527C((u8*)v21 + 0xA8, v22, (u8*)v21 + 0x18);
        if ((((v13 != v15) || (((m5 >> 0) & 1) != 0)) || ((((u32)r2 >> 0) & 1) != 0)) || (!((((u32)r3 >> 0) & 1) == 0))) {
            u64 v23 = self->mUnk00;
            u64 v24 = (u64)(s32)At<u32>((void*)v23, 0x68);
            if (!((u32)v24 == 0)) {
                u64 v25 = At<u64>((void*)v23, 0xA0);
                u64 t1 = (u64)(v24 << 2);
                u64 l0 = v25;
                u64 l1 = t1;
                for (;;) {
                    u32 v26 = At<u32>((void*)l0, 0x0);
                    if ((u32)(v26 + 0x1u) == 0) {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        u64 t3 = (u64)((u64)v26 & 0x7Full);
                        u64 t4 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                        u32 v27 = At<u32>((void*)t4, 0x8);
                        if (v27 != v26) {
                            u64 t5 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t5;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                            u32 v28 = (u32)At<u16>((void*)t6, 0x62);
                            if (((v28 >> 4) & 1) == 0) {
                                Fn_7100918414(v23);
                                break;
                            } else {
                                u64 t7 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t7;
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
            }
        }
        Fn_710064E038((frame + 0x10));
    } else {
        u64 r9 = Fn__ZnwmPKcPv(0xD0, G_71013B3A56, 0x0);
        At<u64>((void*)r9, 0x10) = 0x0;
        At<u64>((void*)r9, 0x0) = a1;
        At<u64>((void*)r9, 0x8) = 0x0;
        At<u32>((void*)r9, 0x38) = 0xFFFFFFFF;
        At<u64>((void*)r9, 0x18) = 0x0;
        At<u64>((void*)r9, 0x30) = 0x0;
        At<u64>((void*)r9, 0x3C) = 0x0;
        At<u32>((void*)r9, 0x44) = 0x0;
        At<u8>((void*)r9, 0x60) = 0x0;
        At<u32>((void*)r9, 0x68) = 0x0;
        At<u8>((void*)r9, 0x6C) = 0x0;
        At<u32>((void*)r9, 0x70) = 0x0;
        At<void*>((void*)r9, 0xA0) = (u8*)r9 + 0x74;
        At<u64>((void*)r9, 0xA8) = 0x0;
        At<u64>((void*)r9, 0x20) = 0x0;
        At<u64>((void*)r9, 0x28) = 0x0;
        At<u64>((void*)r9, 0x90) = 0x0;
        At<u64>((void*)r9, 0x98) = 0x0;
        At<u64>((void*)r9, 0xC0) = 0x0;
        At<u64>((void*)r9, 0xC8) = 0x0;
        At<u64>((void*)r9, 0xB0) = 0x0;
        At<u64>((void*)r9, 0xB8) = 0x0;
        u64 v47 = At<u64>(a2, 0x0);
        u64 v48 = At<u64>(a2, 0x8);
        At<u64>((void*)r9, 0x8) = v47;
        At<u64>((void*)r9, 0x10) = v48;
        Fn_71005354CC((u8*)a2 + 0x10, (u8*)r9 + 0x18);
        u32 v49 = At<u32>(a2, 0x30);
        At<u32>((void*)r9, 0x38) = v49;
        u64 v50 = At<u64>(a2, 0x34);
        u32 v51 = At<u32>(a2, 0x3C);
        At<u32>((void*)r9, 0x44) = v51;
        At<u64>((void*)r9, 0x3C) = v50;
        Fn_7100535AC8(r9);
        u64 v52 = At<u64>((void*)r9, 0x0);
        Fn_710053527C((u8*)r9 + 0xA8, v52, (u8*)r9 + 0x18);
        u64 v53 = self->mUnk00;
        if (v53 != r9) {
            self->mUnk00 = r9;
            if (!(v53 == 0)) {
                Fn_7100534C58(v53);
                HeapFreeSel((void*)v53);  // inline HeapFreeSel
            }
        }
    }
    u32 t34 = (u32)((v0 == 0x0ull) ? 1 : 0);
    return t34;
}
