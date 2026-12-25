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

Result Fn_71005D0060(u64, void*) __asm__("Fn_71005D0060");
Result Fn_HandleMatrix931D40(u64, u64) __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj931C08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC48];
    u32 mUnkD14;  // 0xD14
    u32 mUnkD18;  // 0xD18
};

struct Ret931C08 {
    u8 mPad0[0x18];
};

Ret931C08 Get931C08(Obj931C08* self, u64 a1, u64 a2);

// 0x7100931C08
Ret931C08 Get931C08(Obj931C08* self, u64 a1, u64 a2) {
    alignas(8) u8 loc30[0x30];
    alignas(8) u8 loc0[0x30];
    Ret931C08 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 r0 = Fn_memcpy(&ret, v1, 0x30);
    if ((((u32)a2 >> 0) & 1) != 0) {
        u32 v2 = self->mUnkD18;
        if ((u32)(v2 + 0x1u) != 0) {
            u32 v3 = self->mUnkC8;
            u64 m8;
            if ((u32)(v3 + 0x1u) == 0) {
                m8 = r0;
            } else {
                u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v4 = At<u64>((void*)t2, 0x0);
                u64 m6;
                if (v4 == 0) {
                    m6 = r0;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u64 m4;
                    if (v5 != v3) {
                        m4 = r0;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                        u32 t3 = (u32)(v6 & 0x6u);
                        u64 m2;
                        if (t3 != 0x2u) {
                            m2 = r0;
                        } else {
                            u64 v7 = At<u64>((void*)v4, 0x0);
                            u64 v8 = At<u64>((void*)v7, 0x10);
                            u64 r1 = ((u64 (*)(u64))v8)(v4);
                            u64 m0;
                            if ((u32)r1 != 0xBCA078F7u) {
                                m0 = r1;
                            } else {
                                u64 v9 = At<u64>((void*)v4, 0x260);
                                u64 v10 = At<u64>((void*)v9, 0xF8);
                                new ((loc0 + 0x0)) Result(Fn_HandleMatrix931D40(v10, (u64)v2));
                                new ((loc30 + 0x0)) Result(Fn_Mtx34Mul5712F8(&ret, (loc0 + 0x0)));
                                u64 r4 = Fn_memcpy(&ret, (u64)(u64)(loc30 + 0x0), 0x30);
                                m0 = r4;
                            }
                            m2 = m0;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                m8 = m6;
            }
            return ret;
        } else {
            u64 v11 = self->mUnk30;
            u32 v12 = (u32)At<u8>((void*)v11, 0x82);
            if (v12 == 0) {
                return ret;
            } else {
                new (&ret) Result(Fn_71005D0060(a1, self));
                return ret;
            }
        }
    } else {
        u32 v13 = self->mUnkD14;
        if ((u32)(v13 + 0x1u) == 0) {
            u64 v14 = self->mUnk30;  // cold
            u32 v15 = (u32)At<u8>((void*)v14, 0x492);  // cold
            if (v15 == 0) {  // cold
                return ret;
            } else {  // cold
                new (&ret) Result(Fn_71005D0060(a1, self));
                return ret;
            }
        } else {
            u32 v16 = self->mUnkC8;
            u64 m19;
            if ((u32)(v16 + 0x1u) == 0) {
                m19 = r0;
            } else {
                u64 t4 = (u64)((u64)v16 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v17 = At<u64>((void*)t6, 0x0);
                u64 m17;
                if (v17 == 0) {
                    m17 = r0;
                } else {
                    u32 v18 = At<u32>((void*)v17, 0x18);
                    u64 m15;
                    if (v18 != v16) {
                        m15 = r0;
                    } else {
                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                        u32 t7 = (u32)(v19 & 0x6u);
                        u64 m13;
                        if (t7 != 0x2u) {
                            m13 = r0;
                        } else {
                            u64 v20 = At<u64>((void*)v17, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            u64 r7 = ((u64 (*)(u64))v21)(v17);
                            u64 m11;
                            if ((u32)r7 != 0xBCA078F7u) {
                                m11 = r7;
                            } else {
                                u64 v22 = At<u64>((void*)v17, 0x260);
                                u64 v23 = At<u64>((void*)v22, 0xF8);
                                new ((loc0 + 0x0)) Result(Fn_HandleMatrix931D40(v23, (u64)v13));
                                new ((loc30 + 0x0)) Result(Fn_Mtx34Mul5712F8(&ret, (loc0 + 0x0)));
                                u64 r10 = Fn_memcpy(&ret, (u64)(u64)(loc30 + 0x0), 0x30);
                                m11 = r10;
                            }
                            m13 = m11;
                        }
                        m15 = m13;
                    }
                    m17 = m15;
                }
                m19 = m17;
            }
            return ret;
        }
    }
}
