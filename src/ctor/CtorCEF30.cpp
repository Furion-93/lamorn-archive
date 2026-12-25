// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D2040[] __asm__("g_71013D2040");
Floats4f Fn_7100062100(void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100062100");
u64 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_7100691E84(u64, void*, void*) __asm__("Fn_7100691E84");
void Fn_7100719A7C(u64, void*, void*) __asm__("Fn_7100719A7C");
u64 Fn_7100ECB4A4(u64, void*, u64, void*) __asm__("Fn_7100ECB4A4");

struct ObjCEF30 {
    u8 mData[1];
};

u64 Fn_71000CEF30(ObjCEF30* self, u8* a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000CEF30");

// 0x71000CEF30
u64 Fn_71000CEF30(ObjCEF30* self, u8* a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xE0];
    u64 m105;
    if ((u32)a2 > 0x3u) {
        m105 = (u64)(u64)self;
    } else {
        u64 m97;
        switch ((u32)a2) {
            case 0:
            {
                u64 v0 = At<u64>(a3, 0x10);
                At<u64>(frame, 0xD8) = 0x0;
                At<void*>(frame, 0xC0) = a3;
                At<void*>(frame, 0xC8) = (u8*)self + 0x38;
                At<void*>(frame, 0xB0) = self;
                At<void*>(frame, 0xB8) = (u8*)v0 + 0x40;
                u32 v1 = At<u32>(a4, 0x0);
                At<u32>(frame, 0xD0) = v1;
                Floats4f r0 = Fn_7100062100(self, (frame + 0xB0), 0x3, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                u64 xj0_0 = JUNK_X(0);
                u64 v2 = At<u64>(a3, 0x10);
                At<void*>(frame, 0x10) = (frame + 0x68);
                u32 v3 = At<u32>(a4, 0x0);
                At<u64>(frame, 0x90) = 0x0;
                At<void*>(frame, 0x98) = G_71013D2040;
                At<void*>(frame, 0x78) = a3;
                At<void*>(frame, 0x80) = (u8*)self + 0x38;
                u64 v4 = At<u64>((void*)v2, 0x58);
                u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x50);
                u64 t0 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x30u);
                At<void*>(frame, 0x68) = (u8*)self + 0x38;
                At<void*>(frame, 0x70) = (u8*)v2 + 0x40;
                At<u64>(frame, 0xA0) = 0x3;
                At<u64>(frame, 0xA8) = 0x0;
                At<u32>(frame, 0x88) = v3;
                At<u8>(frame, 0x30) = 0x0;
                At<u32>(frame, 0x38) = 0xFFFFFFFF;
                At<u32>(frame, 0x60) = 0xFFFFFFFF;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x0) = v4;
                At<u64>(frame, 0x8) = t0;
                u64 m7;
                u64 m6;
                u64 m4;
                if ((u32)v5 == 0) {
                    m7 = v4;
                    m6 = t0;
                    m4 = xj0_0;
                } else {
                    u64 r1 = Fn_7100ECB4A4((u64)(u64)(frame + 0x68), (frame + 0x0), t0, (frame + 0x18));
                    u64 v6 = At<u64>(frame, 0x0);
                    u64 v7 = At<u64>(frame, 0x8);
                    m7 = v6;
                    m6 = v7;
                    m4 = r1;
                }
                u64 m42;
                if (m7 == m6) {
                    m42 = m4;
                } else {
                    u64 m34;
                    u64 l0 = m4;
                    u64 l1 = m6;
                    for (;;) {
                        u32 v8 = At<u32>(frame, 0x60);
                        if (!((u32)(v8 + 0x1u) == 0)) {
                            u64 t1 = (u64)((u64)v8 & 0x1FFFFull);
                            u64 t3 = (u64)&((Elem10*)((u8*)self + 0x570160))[t1];
                            u64 v9 = At<u64>((void*)t3, 0x0);
                            if (!(v9 == 0)) {
                                u32 v10 = At<u32>((void*)v9, 0x18);
                                if (!(v10 != v8)) {
                                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                                    u32 t4 = (u32)(v11 & 0x6u);
                                    if (!(t4 != 0x2u)) {
                                        u64 v12 = At<u64>((void*)v9, 0x0);
                                        u64 v13 = At<u64>((void*)v12, 0x10);
                                        u64 r2 = ((u64 (*)(u64, u64, u64))v13)(v9, JUNK_X(1), l1);
                                        if ((u32)r2 != 0xD7B10EFDu) {
                                            u64 v14 = At<u64>((void*)v9, 0x0);  // warm 10
                                            u64 v15 = At<u64>((void*)v14, 0x10);  // warm 10
                                            u64 r3 = ((u64 (*)(u64))v15)(v9);  // warm 10
                                            if ((u32)r3 != 0xFD5075F3u) {  // warm 10
                                                u64 v16 = At<u64>((void*)v9, 0x0);
                                                u64 v17 = At<u64>((void*)v16, 0x18);
                                                u64 r4 = ((u64 (*)(u64))v17)(v9);
                                                if (!((u32)r4 != 0xE1684060u)) {
                                                    u64 v18 = At<u64>((void*)v9, 0x0);
                                                    u64 v19 = At<u64>((void*)v18, 0x88);
                                                    ((void (*)(u64, void*, void*))v19)(v9, self, a1);
                                                }
                                            } else {  // warm 10
                                                Fn_7100691E84(v9, self, a1);
                                            }
                                        } else {
                                            Fn_7100719A7C(v9, self, a1);
                                        }
                                    }
                                }
                            }
                        }
                        u64 v20 = At<u64>(frame, 0x8);
                        u64 v21 = At<u64>(frame, 0x10);
                        u64 r8 = Fn_7100ECB4A4(v21, (frame + 0x0), v20, (frame + 0x18));
                        u64 v22 = At<u64>(frame, 0x0);
                        u64 v23 = At<u64>(frame, 0x8);
                        if (v22 != v23) {
                            l0 = r8;
                            continue;
                        } else {
                            m34 = r8;
                            break;
                        }
                    }
                    m42 = m34;
                }
                m97 = m42;
            }
            break;
            case 1:
            {
                u64 v24 = At<u64>(a3, 0x10);
                At<void*>(frame, 0x10) = (frame + 0x68);
                u32 v25 = At<u32>(a4, 0x0);
                At<u64>(frame, 0x90) = 0x0;
                At<u64>(frame, 0xA0) = 0x0;
                At<u8>(frame, 0x30) = 0x0;
                u64 v26 = At<u64>((void*)v24, 0x58);
                u64 v27 = (u64)(s32)At<u32>((void*)v24, 0x50);
                At<u32>(frame, 0x98) = 0x160E9AF9;
                At<u32>(frame, 0x88) = v25;
                u64 t5 = (u64)(v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x30u);
                At<void*>(frame, 0x78) = a3;
                At<void*>(frame, 0x80) = (u8*)self + 0x38;
                At<u32>(frame, 0x38) = 0xFFFFFFFF;
                At<u32>(frame, 0x60) = 0xFFFFFFFF;
                At<void*>(frame, 0x68) = (u8*)self + 0x38;
                At<void*>(frame, 0x70) = (u8*)v24 + 0x40;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x0) = v26;
                At<u64>(frame, 0x8) = t5;
                u64 m55;
                u64 m54;
                u64 m52;
                if ((u32)v27 == 0) {
                    m55 = v26;
                    m54 = t5;
                    m52 = (u64)(u64)self;
                } else {
                    u64 r9 = Fn_7100085A70((u64)(u64)(frame + 0x68), (frame + 0x0), t5, (frame + 0x18));
                    u64 v28 = At<u64>(frame, 0x0);
                    u64 v29 = At<u64>(frame, 0x8);
                    m55 = v28;
                    m54 = v29;
                    m52 = r9;
                }
                u64 m87;
                if (m55 == m54) {
                    m87 = m52;
                } else {
                    u64 m78;
                    u64 l2 = m52;
                    u64 l3 = m54;
                    for (;;) {
                        u32 v30 = At<u32>(frame, 0x60);
                        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)self, v30, 0x160E9AF9u);
                        if (ent0) {
                            u64 v31 = (u64)ent0;
                            u64 v36 = At<u64>((void*)v31, 0x20);
                            u64 v37 = At<u64>(a1, 0x0);
                            u64 v38 = At<u64>(a1, 0x8);
                            u64 v39 = At<u64>((void*)v36, 0x90);
                            u64 t10 = (u64)(v39 + 0x1B38ull);
                            f32 v40 = At<f32>((void*)v39, 0x1BEC);
                            f32 v41 = At<f32>((void*)v39, 0x1BF0);
                            f32 v42 = At<f32>((void*)v39, 0x1BF4);
                            At<u64>((void*)t10, 0xA4) = v37;
                            At<u64>((void*)t10, 0xAC) = v38;
                            f32 v43 = At<f32>((void*)t10, 0xA4);
                            f32 t11 = v43 * v40;
                            f32 v44 = At<f32>((void*)v39, 0x1BE0);
                            f32 t12 = v44 * v41;
                            f32 v45 = At<f32>((void*)t10, 0xAC);
                            u64 v46 = At<u64>((void*)v39, 0x1C50);
                            f32 t13 = v45 * v42;
                            if (v46 != 0) {
                                At<f32>((void*)v46, 0x78) = t11;
                                At<f32>((void*)v46, 0x7C) = t12;
                                At<f32>((void*)v46, 0x80) = t13;
                            } else {
                                u64 v47 = At<u64>((void*)v39, 0x1BD0);
                                if (!(v47 == 0)) {
                                    f32 v48 = At<f32>((void*)v39, 0x1BE8);
                                    f32 v49 = At<f32>((void*)v39, 0x1BF8);
                                    At<f32>((void*)v47, 0x78) = t11;
                                    At<f32>((void*)v47, 0x7C) = t12;
                                    At<f32>((void*)v47, 0x80) = t13;
                                    f32 t14 = v48 * v49;
                                    At<f32>((void*)v47, 0x84) = t14;
                                }
                            }
                        }
                        u64 v50 = At<u64>(frame, 0x10);
                        u64 r11 = Fn_7100085A70(v50, (frame + 0x0), l3, (frame + 0x18));
                        u64 v51 = At<u64>(frame, 0x0);
                        u64 v52 = At<u64>(frame, 0x8);
                        if (v51 != v52) {
                            u64 nl2 = r11;
                            u64 nl3 = v52;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m78 = r11;
                            break;
                        }
                    }
                    m87 = m78;
                }
                m97 = m87;
            }
            break;
            case 2:
            {
                u64 v53 = At<u64>(a3, 0x10);
                At<u64>(frame, 0x28) = 0x0;
                At<void*>(frame, 0x10) = a3;
                At<void*>(frame, 0x18) = (u8*)self + 0x38;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = (u8*)v53 + 0x40;
                u32 v54 = At<u32>(a4, 0x0);
                At<u32>(frame, 0x20) = v54;
                u64 r12 = ((u64 (*)(void*, void*, u64, void*))Fn_7100062100)(self, (frame + 0x0), 0x0, a1);
                m97 = r12;
            }
            break;
            case 3:
            {
                u64 v55 = At<u64>(a3, 0x10);
                At<u64>(frame, 0x28) = 0x0;
                At<void*>(frame, 0x10) = a3;
                At<void*>(frame, 0x18) = (u8*)self + 0x38;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = (u8*)v55 + 0x40;
                u32 v56 = At<u32>(a4, 0x0);
                At<u32>(frame, 0x20) = v56;
                u64 r13 = ((u64 (*)(void*, void*, u64, void*))Fn_7100062100)(self, (frame + 0x0), 0x1, a1);
                m97 = r13;
            }
            break;
        }
        m105 = m97;
    }
    return m105;
}
