// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_7100710E44(u64) __asm__("Fn_7100710E44");
void Fn_710083F76C(u64, void*) __asm__("Fn_710083F76C");
u64 Fn_7100944AF8(void*, u64) __asm__("Fn_7100944AF8");
u64 CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");

struct Obj944910 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x18];
    u64 mUnkA8;  // 0xA8
};

u64 Init944910(Obj944910* self, u8* a1, u64 a2);

// 0x7100944910
u64 Init944910(Obj944910* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk8C;
    u64 m31;
    if ((u32)(v0 + 1) == 0) {
        m31 = 0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0;  // cold
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u64 m7;
                if (t3 != 2) {
                    m7 = 0;  // cold
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    u64 m0;
                    if ((u32)r0 != 0x2D0F036Cu) {
                        m0 = 0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    if (At<u64>((void*)m31, 0x58) == 0) {
        Fn_7100710E44(m31);
    }
    At<u8>((void*)m31, 0xB8) = 1;
    u64 t4 = (u64)((u64)self->mUnk84 & 0x1FFFFull);
    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
    u64 v8 = At<u64>(t6, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
    Fn_710083F76C(v8, a1);
    u8* r4 = (u8*)CallPtrDelegate(a2);
    if (r4 != 0) {
        u32 t7 = (u32)(((u32)At<u8>(r4, 0x54)) & 0xFCu);
        At<u8>(r4, 0x54) = (u8)t7;
    }
    u64 v12 = self->mUnkA8;
    u64 r5 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0x38)))(v12);
    if ((u32)r5 != 0) {
        return r5;  // cold
    } else {
        u32 v16 = At<u32>((u8*)self->mUnk08, 0x188);
        if (v16 > 5) {
            return r5;  // cold
        } else {
            u32 t8 = (u32)(1 << (v16 & 31));
            if ((u32)(t8 & 0x2Cu) == 0) {
                return r5;  // cold
            } else {
                u32 v17 = self->mUnk84;
                u64 m68;
                u64 m70;
                if ((u32)(v17 + 1) == 0) {
                    m68 = r5;  // cold
                    m70 = 0;  // cold
                } else {
                    u64 t9 = (u64)((u64)v17 & 0x1FFFFull);
                    u8* t11 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t9]);
                    u64 v18 = At<u64>(t11, 0);
                    u64 m60;
                    u64 m62;
                    if (v18 == 0) {
                        m60 = r5;  // cold
                        m62 = 0;  // cold
                    } else {
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        u64 m52;
                        u64 m54;
                        if (v19 != v17) {
                            m52 = r5;  // cold
                            m54 = 0;  // cold
                        } else {
                            u32 t12 = (u32)(((u32)At<u8>((void*)v18, 0x1C)) & 6);
                            u64 m44;
                            u64 m46;
                            if (t12 != 2) {
                                m44 = r5;  // cold
                                m46 = 0;  // cold
                            } else {
                                u64 r6 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v18, 0), 0x10)))(v18);
                                u64 m39;
                                if ((u32)r6 != 0x21C57D2Bu) {
                                    m39 = 0;  // cold
                                } else {
                                    m39 = v18;
                                }
                                m44 = r6;
                                m46 = m39;
                            }
                            m52 = m44;
                            m54 = m46;
                        }
                        m60 = m52;
                        m62 = m54;
                    }
                    m68 = m60;
                    m70 = m62;
                }
                u8* t13 = (u8*)((u64)(a1) + 0x6F02B8ull);
                u64 v23 = At<u64>(t13, 0);
                if (v23 == 0) {
                    return m68;  // cold
                } else {
                    u32 v24 = At<u32>((void*)m70, 0x140);
                    if ((u32)(v24 + 1) == 0) {
                        return m68;  // cold
                    } else {
                        u64 t14 = (u64)((u64)v24 & 0x7FFull);
                        u8* t15 = (u8*)((u64)&((u64*)(v23))[t14]);
                        u64 v25 = At<u64>(t15, 0x10);
                        if (v25 == 0) {
                            return m68;  // cold
                        } else {
                            if (At<u32>((void*)v25, 0) != v24) {
                                return m68;  // cold
                            } else {
                                return Fn_7100944AF8(self, v25);
                            }
                        }
                    }
                }
            }
        }
    }
}
