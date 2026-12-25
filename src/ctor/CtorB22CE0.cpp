// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100AC9688[] __asm__("g_7100AC9688");
extern u8 G_7101276F30[] __asm__("g_7101276F30");
extern u32 G_7101A399FC __asm__("g_7101A399FC");
Result Fn_71000EE0AC(void*, void*) __asm__("Fn_71000EE0AC") NOCAPTURE;
u64 Fn_71007B6530(void*, void*, u64) __asm__("Fn_71007B6530");
u64 Fn_71007ED284(u64, void*) __asm__("Fn_71007ED284");
u64 Fn_710098DFB8(void*, void*) __asm__("Fn_710098DFB8");
u64 Fn_7100AC9728(void*, void*) __asm__("Fn_7100AC9728");
void Fn_7100B22EEC(u64, void*) __asm__("Fn_7100B22EEC");
void Fn_7100B23018(u64, u64) __asm__("Fn_7100B23018");
Result Fn_CallbackOwner40CFA4_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity5C6660(u64, void*) __asm__("_Z16FindEntity5C6660RK8ParamSetP11EntityWorld");

struct ObjB22CE0 {
    u8 mPad0[0x1020];
    u64 mUnk1020;  // 0x1020
    u64 mUnk1028;  // 0x1028
    u64 mUnk1030;  // 0x1030
    u8 mPad1038[0x28];
    u32 mUnk1060;  // 0x1060
};

u64 Fn_7100B22CE0(ObjB22CE0* self, u8* a1) __asm__("Fn_7100B22CE0");

// 0x7100B22CE0
u64 Fn_7100B22CE0(ObjB22CE0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = G_7101A399FC;
    u64 r0 = Fn_71007B6530(self, (u8*)a1 + 0x38, (u64)v0);
    self->mUnk1060 = (u32)r0;
    u64 m63;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m63 = r0;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m57;
        if (v1 == 0) {
            m57 = r0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m51;
            if (v2 != (u32)r0) {
                m51 = r0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m45;
                if (t3 != 0x2u) {
                    m45 = r0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m38;
                    if (v4 == 0) {
                        m38 = r0;
                    } else {
                        u64 r1 = Fn_71007ED284(v4, a1);
                        if (!(r1 == 0)) {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_7100AC9688;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            new ((frame + 0x38)) Result(Fn_71000EE0AC((u8*)r1 + 0xB0, (frame + 0x0)));
                            u64 v5 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v6 = self->mUnk1020;
                            if (v6 != v5) {
                                self->mUnk1020 = v5;
                                if (!(v6 == 0)) {
                                    u64 v7 = At<u64>((void*)v6, 0x0);
                                    u64 v8 = At<u64>((void*)v7, 0x8);
                                    ((void (*)(u64))v8)(v6);
                                    u64 v9 = At<u64>(frame, 0x38);
                                    if (!(v9 == 0)) {
                                        At<u64>(frame, 0x38) = 0x0;
                                        u64 v10 = At<u64>((void*)v9, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x8);
                                        ((void (*)(u64))v11)(v9);
                                    }
                                }
                            }
                        }
                        u64 r5 = Fn_FindEntity5C6660(v4, a1);
                        if (!(r5 == 0)) {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_7101276F30;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            new ((frame + 0x38)) Result(Fn_CallbackOwner6BA024_AddCallback(r5, (frame + 0x0)));
                            u64 v12 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v13 = self->mUnk1028;
                            if (v13 != v12) {
                                self->mUnk1028 = v12;
                                if (!(v13 == 0)) {
                                    u64 v14 = At<u64>((void*)v13, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x8);
                                    ((void (*)(u64))v15)(v13);
                                    u64 v16 = At<u64>(frame, 0x38);
                                    if (!(v16 == 0)) {
                                        At<u64>(frame, 0x38) = 0x0;
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x8);
                                        ((void (*)(u64))v18)(v16);
                                    }
                                }
                            }
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = (G_7101276F30 + 0x10);
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            new ((frame + 0x38)) Result(Fn_CallbackOwner40CFA4_AddCallback(r5, (frame + 0x0)));
                            u64 v19 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v20 = self->mUnk1030;
                            if (v20 != v19) {
                                self->mUnk1030 = v19;
                                if (!(v20 == 0)) {
                                    u64 v21 = At<u64>((void*)v20, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x8);
                                    ((void (*)(u64))v22)(v20);
                                    u64 v23 = At<u64>(frame, 0x38);
                                    if (!(v23 == 0)) {
                                        At<u64>(frame, 0x38) = 0x0;
                                        u64 v24 = At<u64>((void*)v23, 0x0);
                                        u64 v25 = At<u64>((void*)v24, 0x8);
                                        ((void (*)(u64))v25)(v23);
                                    }
                                }
                            }
                        }
                        u64 r12 = Fn_710098DFB8(self, a1);
                        if (!(r12 == 0)) {
                            u64 t4 = (u64)((u64)(u64)self + 0x1010ull);
                            Fn_7100B23018(r12, t4);
                            Fn_7100B22EEC(r12, a1);
                        }
                        u64 r15 = Fn_7100AC9728(self, a1);
                        m38 = r15;
                    }
                    m45 = m38;
                }
                m51 = m45;
            }
            m57 = m51;
        }
        m63 = m57;
    }
    return m63;
}
