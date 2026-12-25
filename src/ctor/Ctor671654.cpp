// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71006719C0(u64, void*, void*, u64) __asm__("Fn_71006719C0");
u64 Fn_7100F35F14(u64, void*, void*, u64) __asm__("Fn_7100F35F14");
Floats4f Fn_ResolveSharedType0691E0(void*, void*) __asm__("_Z23ResolveSharedType0691E0P12Shared0691E0P11World0691E0");

struct Obj671654 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
    u8 mUnk3E;  // 0x3E
    u8 mUnk3F;  // 0x3F
};

void Fn_7100671654(Obj671654* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100671654");

// 0x7100671654
void Fn_7100671654(Obj671654* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(frame, 0x8) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = (u32)self->mUnk3F;
        u32 v2 = (u32)self->mUnk3C;
        u32 v3 = (u32)self->mUnk3E;
        if (!(((v1 == 0x0u) ? v2 != 0xFFFFu : 1) ? v3 == 0x0u : 0)) {
            Floats4f r0 = Fn_ResolveSharedType0691E0(self, a1);
            u64 xj0_0 = JUNK_X(0);
        }
        u32 v4 = self->mUnk38;
        if (!(v4 != 0x1u)) {
            u32 v5 = (u32)(s16)self->mUnk3C;
            if (!((u32)(v5 + 0x1u) == 0)) {
                goto tail0;
            }
            {
                u32 v6 = (u32)self->mUnk3F;  // cold
                if (v6 != 0) {  // cold
                    goto tail0;
                }
                goto tail1;  // cold
            }
            tail0:;
            {
                u64 v7 = self->mUnk10;
                At<void*>(frame, 0x20) = (frame + 0x78);
                At<u8>(frame, 0x40) = 0x0;
                At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
                u64 v8 = At<u64>((void*)v7, 0x58);
                u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x50);
                At<void*>(frame, 0x80) = (u8*)v7 + 0x40;
                At<void*>(frame, 0x88) = self;
                At<void*>(frame, 0x90) = (u8*)a1 + 0x38;
                At<u64>(frame, 0xA0) = 0x0;
                u64 t1 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x30u);
                At<u32>(frame, 0x98) = 0x8E6531C3;
                At<u32>(frame, 0xA8) = 0x56ADBAB3;
                At<u64>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0x48) = 0xFFFFFFFF;
                At<u32>(frame, 0x70) = 0xFFFFFFFF;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x68) = 0x0;
                At<u64>(frame, 0x10) = v8;
                At<u64>(frame, 0x18) = t1;
                u64 m38;
                u64 m32;
                if ((u32)v9 == 0) {
                    m38 = v8;
                    m32 = t1;
                } else {
                    Floats4f r1 = Fn_7100085A70((u64)(u64)(frame + 0x78), (frame + 0x10), t1, (frame + 0x28));
                    u64 xj1_0 = JUNK_X(0);
                    u64 v10 = At<u64>(frame, 0x10);
                    u64 v11 = At<u64>(frame, 0x18);
                    m38 = v10;
                    m32 = v11;
                }
                if (!(m38 == m32)) {
                    u64 l1 = m32;
                    for (;;) {
                        u32 v12 = At<u32>(frame, 0x70);
                        EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v12, 0x56ADBAB3u);
                        if (ent0) {
                            u64 v13 = (u64)ent0;
                            u32 v18 = (u32)self->mUnk3F;
                            u64 m40;
                            if (v18 == 0) {
                                u32 v19 = (u32)self->mUnk3C;  // cold
                                m40 = (u64)v19;  // cold
                            } else {
                                u64 v20 = self->mUnk30;
                                u64 v21 = At<u64>((void*)v13, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x70);
                                u64 r3 = ((u64 (*)(u64, void*, void*, u64))v22)(v13, a1, (u8*)v20 + 0x8, 0x1);
                                m40 = r3;
                            }
                            u64 v23 = At<u64>((void*)v13, 0x0);
                            At<u16>(frame, 0xC) = (u16)(u32)m40;
                            u32 v24 = At<u32>(frame, 0x8);
                            u64 v25 = At<u64>((void*)v23, 0x78);
                            ((void (*)(u64, void*, void*, u64))v25)(v13, a1, (frame + 0xC), (u64)v24);
                        }
                        u64 v26 = At<u64>(frame, 0x20);
                        Floats4f r5 = Fn_7100085A70(v26, (frame + 0x10), l1, (frame + 0x28));
                        u64 xj5_0 = JUNK_X(0);
                        u64 v27 = At<u64>(frame, 0x10);
                        u64 v28 = At<u64>(frame, 0x18);
                        if (v27 != v28) {
                            u64 nl1 = v28;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v29 = self->mUnk10;
                At<void*>(frame, 0x20) = (frame + 0x78);
                At<void*>(frame, 0x90) = (u8*)a1 + 0x38;
                At<u64>(frame, 0xA0) = 0x0;
                At<u64>(frame, 0xB0) = 0x0;
                u64 v30 = At<u64>((void*)v29, 0x58);
                u64 v31 = (u64)(s32)At<u32>((void*)v29, 0x50);
                At<u8>(frame, 0x40) = 0x0;
                At<u32>(frame, 0x98) = 0x8E6531C3;
                u64 t6 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x30u);
                At<u32>(frame, 0xA8) = 0xA6EED34F;
                At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
                At<void*>(frame, 0x80) = (u8*)v29 + 0x40;
                At<void*>(frame, 0x88) = self;
                At<u32>(frame, 0x48) = 0xFFFFFFFF;
                At<u32>(frame, 0x70) = 0xFFFFFFFF;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x68) = 0x0;
                At<u64>(frame, 0x10) = v30;
                At<u64>(frame, 0x18) = t6;
                u64 m114;
                u64 m108;
                if ((u32)v31 == 0) {
                    m114 = v30;
                    m108 = t6;
                } else {
                    ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)((u64)(u64)(frame + 0x78), (frame + 0x10), t6, (frame + 0x28));
                    u64 v32 = At<u64>(frame, 0x10);
                    u64 v33 = At<u64>(frame, 0x18);
                    m114 = v32;
                    m108 = v33;
                }
                if (m114 != m108) {
                    u64 l3 = m108;  // warm 1
                    for (;;) {  // warm 1
                        u32 v34 = At<u32>(frame, 0x70);  // warm 1
                        if (!((u32)(v34 + 0x1u) == 0)) {  // warm 1
                            u64 t7 = (u64)((u64)v34 & 0x1FFFFull);  // warm 1
                            u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));  // warm 1
                            u64 t9 = (u64)((u8*)t8) + 0x570160ull;  // warm 1
                            u64 v35 = At<u64>((void*)t9, 0x0);  // warm 1
                            if (!(v35 == 0)) {  // warm 1
                                u32 v36 = At<u32>((void*)v35, 0x18);  // warm 1
                                if (!(v36 != v34)) {  // warm 1
                                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);  // warm 1
                                    u32 t10 = (u32)(v37 & 0x6u);  // warm 1
                                    if (!(t10 != 0x2u)) {  // warm 1
                                        u64 v38 = At<u64>((void*)v35, 0x0);  // warm 1
                                        u64 v39 = At<u64>((void*)v38, 0x10);  // warm 1
                                        u64 r7 = ((u64 (*)(u64, u64, u64))v39)(v35, JUNK_X(1), l3);  // warm 1
                                        if (!((u32)r7 != 0xA6EED34Fu)) {  // warm 1
                                            u32 v40 = At<u32>((void*)v35, 0x38);  // warm 1
                                            if (!((u32)(v40 + 0x1u) == 0)) {  // warm 1
                                                u32 v41 = (u32)self->mUnk3F;  // warm 1
                                                u64 m116;  // warm 1
                                                if (v41 == 0) {  // warm 1
                                                    u32 v42 = (u32)self->mUnk3C;  // warm 1
                                                    m116 = (u64)v42;  // warm 1
                                                } else {
                                                    u64 v43 = self->mUnk30;  // warm 1
                                                    u64 r8 = Fn_7100F35F14(v35, a1, (u8*)v43 + 0x8, 0x1);  // warm 1
                                                    m116 = r8;  // warm 1
                                                }
                                                u32 v44 = At<u32>(frame, 0x8);  // warm 1
                                                At<u16>(frame, 0xC) = (u16)(u32)m116;  // warm 1
                                                Fn_71006719C0(v35, a1, (frame + 0xC), (u64)v44);  // warm 1
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        u64 v45 = At<u64>(frame, 0x20);  // warm 1
                        ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)(v45, (frame + 0x10), l3, (frame + 0x28));  // warm 1
                        u64 v46 = At<u64>(frame, 0x10);  // warm 1
                        u64 v47 = At<u64>(frame, 0x18);  // warm 1
                        if (v46 == v47) {  // warm 1
                            break;
                        } else {
                            u64 nl3 = v47;  // warm 1
                            l3 = nl3;  // warm 1
                            continue;
                        }
                    }
                }
            }
            tail1:;
        }
    }
}
