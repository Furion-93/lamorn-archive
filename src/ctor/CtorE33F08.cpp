// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100275CFC(void*, u64, void*) __asm__("Fn_7100275CFC");
void Fn_71003F2E8C(void*, void*, u64, void*) __asm__("Fn_71003F2E8C");
u64 Fn_7100559A70(void*) __asm__("Fn_7100559A70");
void Fn_7100DA4D7C(void*) __asm__("Fn_7100DA4D7C");
void Fn_7100DA4E20(void*) __asm__("Fn_7100DA4E20");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_PairDA4D80_C1EPvS0_(void*, u64, u64) __asm__("_ZN10PairDA4D80C1EPvS0_");

struct ObjE33F08 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xB0];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

u64 Fn_7100E33F08(ObjE33F08* self, u8* a1) __asm__("Fn_7100E33F08");

// 0x7100E33F08
u64 Fn_7100E33F08(ObjE33F08* self, u8* a1) {
    alignas(16) u8 frame[0x230];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m16;
    if ((v0 != 0x0u) ? v1 != 0x0ull : 0) {
        m16 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100559A70((u8*)self + 0x48);
        u64 m14;
        if (r0 == 0) {
            m14 = r0;
        } else {
            u64 v2 = At<u64>((void*)r0, 0x50);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            u64 r1 = ((u64 (*)(u64))v4)(v2);
            u64 m12;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m12 = r1;
            } else {
                u32 v5 = At<u32>((void*)r0, 0x0);
                Fn_7100DA4E20((frame + 0x10));
                Fn_7100275CFC((frame + 0x48), (u64)v5, (frame + 0x10));
                u64 v6 = At<u64>(frame, 0x228);
                u64 v7 = (u64)(s32)At<u32>(frame, 0x48);
                At<u64>(frame, 0x0) = v6;
                At<u64>(frame, 0x8) = v7;
                u64 v8 = At<u64>(a1, 0x138);
                Fn_PairDA4D80_C1EPvS0_((frame + 0x10), v8, r0);
                Fn_71003F2E8C((u8*)self + 0x80, (frame + 0x10), r0, (frame + 0x0));
                Fn_7100DA4D7C((frame + 0x10));
                u64 v9 = self->mUnk120;
                self->mUnk40 = 0x1;
                u64 v10 = self->mUnk110;
                u64 v11 = self->mUnk118;
                if (v10 != 0) {
                    u64 t0 = (u64)(v9 & 0x1ull);
                    u64 t1 = (u64)(v10 + (u64)((s64)v9 >> 1));
                    u64 m0;
                    if (t0 == 0) {
                        m0 = v11;
                    } else {
                        u64 v12 = At<u64>((void*)t1, 0x0);
                        u64 t2 = (u64)(v12) + v11;
                        u64 v13 = At<u64>((void*)t2, 0x0);
                        m0 = v13;
                    }
                    ((void (*)(u64, void*))m0)(t1, self);
                } else {
                    u64 t3 = (u64)(v9 & 0x1ull);
                    u64 t4 = (u64)(t3 | v11);
                    u32 t5 = (u32)(((v9 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
                    if (v11 != 0) {
                        u64 t6 = (u64)(v10 + (u64)((s64)v9 >> 1));
                        u64 m2;
                        if (t3 == 0) {
                            m2 = v11;
                        } else {
                            u64 v14 = At<u64>((void*)t6, 0x0);
                            u64 t7 = (u64)(v14) + v11;
                            u64 v15 = At<u64>((void*)t7, 0x0);
                            m2 = v15;
                        }
                        ((void (*)(u64, void*))m2)(t6, self);
                    } else {
                        if (t5 == 0) {
                            u64 t8 = (u64)(v10 + (u64)((s64)v9 >> 1));
                            u64 m4;
                            if (t3 == 0) {
                                m4 = v11;
                            } else {
                                u64 v16 = At<u64>((void*)t8, 0x0);
                                u64 t9 = (u64)(v16) + v11;
                                u64 v17 = At<u64>((void*)t9, 0x0);
                                m4 = v17;
                            }
                            ((void (*)(u64, void*))m4)(t8, self);
                        } else {
                            u64 v18 = self->mUnk128;
                            if (!(v18 == 0)) {
                                u64 t10 = (u64)(v10 + (u64)((s64)v9 >> 1));
                                u64 m6;
                                if (t3 == 0) {
                                    m6 = v11;
                                } else {
                                    u64 v19 = At<u64>((void*)t10, 0x0);
                                    u64 t11 = (u64)(v19) + v11;
                                    u64 v20 = At<u64>((void*)t11, 0x0);
                                    m6 = v20;
                                }
                                ((void (*)(u64, void*))m6)(t10, self);
                            }
                        }
                    }
                }
                u64 v21 = At<u64>(frame, 0x220);
                u64 r11 = Fn_Free(v21);
                m12 = r11;
            }
            m14 = m12;
        }
        m16 = m14;
    }
    return m16;
}
