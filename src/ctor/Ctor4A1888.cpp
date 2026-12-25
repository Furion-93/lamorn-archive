// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100350D28(u64) __asm__("Fn_7100350D28");
u64 Fn_71008A17E0(u64) __asm__("Fn_71008A17E0");
u64 Fn_7100AC2574(u64) __asm__("Fn_7100AC2574");
u64 Fn_CastEntity58238C(u64) __asm__("_Z16CastEntity58238CP10EntityBase");

struct Obj4A1888 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71004A1888(Obj4A1888* self, u64 a1, u64 a2) __asm__("Fn_71004A1888");

// 0x71004A1888
u64 Fn_71004A1888(Obj4A1888* self, u64 a1, u64 a2) {
    if ((u32)((u32)a1 + 0x1u) == 0) {
        u64 r0 = Fn_CastEntity58238C(0x0);  // cold
        if (r0 != 0) {  // cold
            return Fn_7100AC2574(r0);  // cold
        } else {
            u64 v0 = self->mUnk20;  // warm 1
            u64 r2 = Fn_7100350D28(v0);  // warm 1
            if ((((u32)r2 >> 0) & 1) == 0) {  // warm 1
                return 0x0;  // warm 1
            } else {
                u64 v1 = self->mUnk20;  // warm 1
                u64 r3 = Fn_71008A17E0(v1);  // warm 1
                u64 v2 = At<u64>((void*)r3, 0x0);  // warm 1
                u64 v3 = At<u64>((void*)v2, 0x88);  // warm 1
                return ((u64 (*)(u64, u64))v3)(r3, v3);  // warm 1
            }
        }
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a2 + t0);
        u64 t2 = (u64)(t1 + (0x570ull << 12));
        u64 v4 = At<u64>((u8*)t2 + (u64)0x160ull, 0x0);
        u64 m3;
        if (v4 == 0) {
            m3 = 0x0;  // warm 1
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 m1;
            if (v5 != (u32)a1) {
                m1 = 0x0;  // warm 1
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t4 = (u32)(v6 & 0x6u);
                u64 m0;
                if (t4 != 0x2u) {
                    m0 = 0x0;  // warm 1
                } else {
                    m0 = v4;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        u64 r5 = Fn_CastEntity58238C(m3);
        if (r5 != 0) {
            return Fn_7100AC2574(r5);  // warm 1
        } else {
            u64 v7 = At<u64>((u8*)t2 + (u64)0x160ull, 0x0);
            if (v7 == 0) {
                u64 v8 = self->mUnk20;  // warm 1
                u64 r7 = Fn_7100350D28(v8);  // warm 1
                if ((((u32)r7 >> 0) & 1) == 0) {  // warm 1
                    return 0x0;  // warm 1
                } else {
                    u64 v9 = self->mUnk20;  // warm 1
                    u64 r8 = Fn_71008A17E0(v9);  // warm 1
                    u64 v10 = At<u64>((void*)r8, 0x0);  // warm 1
                    u64 v11 = At<u64>((void*)v10, 0x88);  // warm 1
                    return ((u64 (*)(u64, u64))v11)(r8, v11);  // warm 1
                }
            } else {
                u32 v12 = At<u32>((void*)v7, 0x18);
                if (v12 != (u32)a1) {
                    u64 v13 = self->mUnk20;  // warm 1
                    u64 r10 = Fn_7100350D28(v13);  // warm 1
                    if ((((u32)r10 >> 0) & 1) == 0) {  // warm 1
                        return 0x0;  // warm 1
                    } else {
                        u64 v14 = self->mUnk20;  // warm 1
                        u64 r11 = Fn_71008A17E0(v14);  // warm 1
                        u64 v15 = At<u64>((void*)r11, 0x0);  // warm 1
                        u64 v16 = At<u64>((void*)v15, 0x88);  // warm 1
                        return ((u64 (*)(u64, u64))v16)(r11, v16);  // warm 1
                    }
                } else {
                    u32 v17 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t5 = (u32)(v17 & 0x6u);
                    if (t5 != 0x2u) {
                        u64 v18 = self->mUnk20;  // warm 1
                        u64 r13 = Fn_7100350D28(v18);  // warm 1
                        if ((((u32)r13 >> 0) & 1) == 0) {  // warm 1
                            return 0x0;  // warm 1
                        } else {
                            u64 v19 = self->mUnk20;  // warm 1
                            u64 r14 = Fn_71008A17E0(v19);  // warm 1
                            u64 v20 = At<u64>((void*)r14, 0x0);  // warm 1
                            u64 v21 = At<u64>((void*)v20, 0x88);  // warm 1
                            return ((u64 (*)(u64, u64))v21)(r14, v21);  // warm 1
                        }
                    } else {
                        u64 v22 = At<u64>((void*)v7, 0x20);
                        if (v22 == 0) {
                            u64 v23 = self->mUnk20;  // warm 1
                            u64 r16 = Fn_7100350D28(v23);  // warm 1
                            if ((((u32)r16 >> 0) & 1) == 0) {  // warm 1
                                return 0x0;  // warm 1
                            } else {
                                u64 v24 = self->mUnk20;  // warm 1
                                u64 r17 = Fn_71008A17E0(v24);  // warm 1
                                u64 v25 = At<u64>((void*)r17, 0x0);  // warm 1
                                u64 v26 = At<u64>((void*)v25, 0x88);  // warm 1
                                return ((u64 (*)(u64, u64))v26)(r17, v26);  // warm 1
                            }
                        } else {
                            u64 r19 = Fn_71008A17E0(v22);
                            if (r19 == 0) {
                                return 0x0;  // warm 1
                            } else {
                                u64 v27 = At<u64>((void*)r19, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x88);
                                return ((u64 (*)(u64, u64))v28)(r19, v28);
                            }
                        }
                    }
                }
            }
        }
    }
}
