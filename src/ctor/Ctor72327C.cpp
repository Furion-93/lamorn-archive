// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7100508D6C[] __asm__("g_7100508D6C");
extern u32 G_7101850DCC __asm__("g_7101850DCC");
void Fn_7100508DB0(void*, void*, u64) __asm__("Fn_7100508DB0");
void Fn_7100566E54(void*, void*) __asm__("Fn_7100566E54");
void Fn_7100723420(void*, void*, void*) __asm__("Fn_7100723420");
Result Fn_71007234E4(void*, u64, void*) __asm__("Fn_71007234E4");
Result Fn_71007235B8(void*, u64, void*) __asm__("Fn_71007235B8");
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj72327C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xB3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
};

u64 Init72327C(Obj72327C* self, u64 a1, u8* a2);

// 0x710072327C
u64 Init72327C(Obj72327C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc30[0x50];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m18;
    if ((u32)(v0 + 0x1u) == 0) {
        m18 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m16;
        if (v1 == 0) {
            m16 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m14;
            if (v2 != v0) {
                m14 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m12;
                if (t3 != 0x2u) {
                    m12 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 v5 = (u64)(s32)self->mUnkD0;
                    u64 v6 = At<u64>((void*)v4, 0x38);
                    u64 m10;
                    if ((u32)v5 == 0) {
                        At<u64>(loc30, 0x10) = 0x0;
                        At<u64>(loc30, 0x0) = 0x0;
                        At<u64>(loc30, 0x8) = 0xFFFFFFFFFFFFFFFF;
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100508D6C;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v4, (loc8 + 0x0)));
                        u64 v7 = At<u64>(loc28, 0x0);
                        if (v7 != 0) {
                            At<u64>(loc30, 0x0) = v7;
                        }
                        Fn_memcpy((loc30 + 0x1C), v6, 0x30);
                        u32 v8 = G_7101850DCC;
                        At<u32>(loc30, 0x18) = v8;
                        u32 v9 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v9 & 0xF8u);
                        if (!(t4 != 0xD8u)) {
                            u64 v10 = At<u64>((void*)v4, 0x90);
                            new ((loc30 + 0xC)) Result(Fn_71007234E4(self, v6, (u8*)v10 + 0x10));
                            u64 v11 = At<u64>((void*)v4, 0x90);
                            new ((loc8 + 0x0)) Result(Fn_71007235B8(self, v6, (u8*)v11 + 0x10));
                            u32 v12 = At<u32>(loc8, 0x0);
                            At<u32>(loc30, 0x8) = v12;
                            Fn_7100508DB0(self, (loc30 + 0x0), v4);
                        }
                        u64 v13 = (u64)(s32)self->mUnkD0;
                        Fn_7100566E54((u8*)self + 0xD0, (u8*)v13 + 0x1);
                        Fn_7100723420((u8*)self + 0xD0, (u8*)v4 + 0x18, (loc30 + 0x0));
                        u64 v14 = At<u64>(loc30, 0x0);
                        u64 m2;
                        if (v14 != 0) {
                            At<u64>(loc30, 0x0) = 0x0;
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            u64 r7 = ((u64 (*)(u64))v16)(v14);
                            m2 = r7;
                        } else {
                            m2 = v14;
                        }
                        m10 = m2;
                    } else {
                        u64 v17 = self->mUnkD8;
                        u32 v18 = At<u32>((void*)v4, 0x18);
                        u64 m8;
                        u64 l0 = v5;
                        u64 l1 = v17;
                        for (;;) {
                            u32 v19 = At<u32>((void*)l1, 0x0);
                            if (v18 != v19) {
                                u64 t5 = (u64)(l0 - 0x1ull);
                                if (l0 != 0x1ull) {
                                    u64 nl0 = t5;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    At<u64>(loc30, 0x10) = 0x0;
                                    At<u64>(loc30, 0x0) = 0x0;
                                    At<u64>(loc30, 0x8) = 0xFFFFFFFFFFFFFFFF;
                                    At<void*>(loc8, 0x0) = self;
                                    At<void*>(loc8, 0x8) = G_7100508D6C;
                                    At<u64>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x18) = 0x0;
                                    new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v4, (loc8 + 0x0)));
                                    u64 v20 = At<u64>(loc28, 0x0);
                                    if (v20 != 0) {
                                        At<u64>(loc30, 0x0) = v20;
                                    }
                                    Fn_memcpy((loc30 + 0x1C), v6, 0x30);
                                    u32 v21 = G_7101850DCC;
                                    At<u32>(loc30, 0x18) = v21;
                                    u32 v22 = (u32)self->mUnk1C;
                                    u32 t6 = (u32)(v22 & 0xF8u);
                                    if (!(t6 != 0xD8u)) {
                                        u64 v23 = At<u64>((void*)v4, 0x90);
                                        new ((loc30 + 0xC)) Result(Fn_71007234E4(self, v6, (u8*)v23 + 0x10));
                                        u64 v24 = At<u64>((void*)v4, 0x90);
                                        new ((loc8 + 0x0)) Result(Fn_71007235B8(self, v6, (u8*)v24 + 0x10));
                                        u32 v25 = At<u32>(loc8, 0x0);
                                        At<u32>(loc30, 0x8) = v25;
                                        Fn_7100508DB0(self, (loc30 + 0x0), v4);
                                    }
                                    u64 v26 = (u64)(s32)self->mUnkD0;
                                    Fn_7100566E54((u8*)self + 0xD0, (u8*)v26 + 0x1);
                                    Fn_7100723420((u8*)self + 0xD0, (u8*)v4 + 0x18, (loc30 + 0x0));
                                    u64 v27 = At<u64>(loc30, 0x0);
                                    if (v27 != 0) {
                                        At<u64>(loc30, 0x0) = 0x0;
                                        u64 v28 = At<u64>((void*)v27, 0x0);
                                        u64 v29 = At<u64>((void*)v28, 0x8);
                                        u64 r15 = ((u64 (*)(u64))v29)(v27);
                                        m8 = r15;
                                        break;
                                    } else {
                                        m8 = v27;
                                        break;
                                    }
                                }
                            } else {
                                u64 v30 = self->mUnkE8;
                                if (v30 != 0) {
                                    m8 = (u64)(u64)self;
                                    break;
                                } else {
                                    At<u64>(loc30, 0x10) = 0x0;
                                    At<u64>(loc30, 0x0) = 0x0;
                                    At<u64>(loc30, 0x8) = 0xFFFFFFFFFFFFFFFF;
                                    At<void*>(loc8, 0x0) = self;
                                    At<void*>(loc8, 0x8) = G_7100508D6C;
                                    At<u64>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x18) = 0x0;
                                    new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v4, (loc8 + 0x0)));
                                    u64 v31 = At<u64>(loc28, 0x0);
                                    if (v31 != 0) {
                                        At<u64>(loc30, 0x0) = v31;
                                    }
                                    Fn_memcpy((loc30 + 0x1C), v6, 0x30);
                                    u32 v32 = G_7101850DCC;
                                    At<u32>(loc30, 0x18) = v32;
                                    u32 v33 = (u32)self->mUnk1C;
                                    u32 t7 = (u32)(v33 & 0xF8u);
                                    if (!(t7 != 0xD8u)) {
                                        u64 v34 = At<u64>((void*)v4, 0x90);
                                        new ((loc30 + 0xC)) Result(Fn_71007234E4(self, v6, (u8*)v34 + 0x10));
                                        u64 v35 = At<u64>((void*)v4, 0x90);
                                        new ((loc8 + 0x0)) Result(Fn_71007235B8(self, v6, (u8*)v35 + 0x10));
                                        u32 v36 = At<u32>(loc8, 0x0);
                                        At<u32>(loc30, 0x8) = v36;
                                        Fn_7100508DB0(self, (loc30 + 0x0), v4);
                                    }
                                    u64 v37 = (u64)(s32)self->mUnkD0;
                                    Fn_7100566E54((u8*)self + 0xD0, (u8*)v37 + 0x1);
                                    Fn_7100723420((u8*)self + 0xD0, (u8*)v4 + 0x18, (loc30 + 0x0));
                                    u64 v38 = At<u64>(loc30, 0x0);
                                    if (v38 != 0) {
                                        At<u64>(loc30, 0x0) = 0x0;
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x8);
                                        u64 r23 = ((u64 (*)(u64))v40)(v38);
                                        m8 = r23;
                                        break;
                                    } else {
                                        m8 = v38;
                                        break;
                                    }
                                }
                            }
                        }
                        m10 = m8;
                    }
                    m12 = m10;
                }
                m14 = m12;
            }
            m16 = m14;
        }
        m18 = m16;
    }
    return m18;
}
