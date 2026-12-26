// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEBF0 __asm__("g_71013BEBF0");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj6B419C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x14];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x10];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x149];
    u8 mUnk236;  // 0x236
    u8 mPad237[0x3];
    u8 mUnk23A;  // 0x23A
};

struct Arg2_6B419C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

u64 Fn_71006B419C(Obj6B419C* self, u64 a1, Arg2_6B419C* a2) __asm__("Fn_71006B419C");

// 0x71006B419C
u64 Fn_71006B419C(Obj6B419C* self, u64 a1, Arg2_6B419C* a2) {
    if (!((u64)((u64)self + 0xE0) == (u64)a2)) {
        u32 v0 = (u32)a2->mUnk0C;
        if (v0 != 0) {
            u64 v1 = a2->mUnk00;  // warm 1
            u32 v2 = a2->mUnk08;  // warm 1
            self->mUnkE0 = v1;  // warm 1
            u32 v3 = (u32)self->mUnkEC;  // warm 1
            self->mUnkE8 = v2;  // warm 1
            if (v3 == 0) {  // warm 1
                self->mUnkEC = 1;  // warm 1
            }
        } else {
            self->mUnkEC = (u8)v0;
        }
    }
    u32 v4 = self->mUnkB4;
    if (!((u32)(v4 + 1) == 0)) {
        u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v5 = At<u64>(t2, 0);
        if (v5 != 0) {
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 == v4) {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t3 = (u32)(v7 & 6);
                if (t3 == 2) {
                    u8* v8 = At<u8*>((void*)v5, 0);
                    u64 v9 = At<u64>(v8, 0x10);
                    u64 r0 = ((u64 (*)(u64))v9)(v5);
                    if ((u32)r0 == 0x228A335Du) {
                        u32 v10 = (u32)self->mUnkEC;
                        if (v10 != 0) {
                            u64 v11 = self->mUnkE0;
                            u32 v12 = self->mUnkE8;
                            At<u64>((void*)v5, 0x3B0) = v11;
                            u32 v13 = (u32)At<u8>((void*)v5, 0x3BC);
                            At<u32>((void*)v5, 0x3B8) = v12;
                            if (v13 == 0) {
                                At<u8>((void*)v5, 0x3BC) = 1;
                            }
                            f32 v14 = At<f32>((void*)v5, 0x3B0);
                            f32 v15 = At<f32>((void*)v5, 0x218);
                            f32 t4 = v14 - v15;
                            f32 v16 = At<f32>((void*)v5, 0x3B4);
                            f32 v17 = At<f32>((void*)v5, 0x21C);
                            f32 v18 = At<f32>((void*)v5, 0x3B8);
                            f32 t5 = v16 - v17;
                            f32 v19 = At<f32>((void*)v5, 0x220);
                            f32 t6 = v18 - v19;
                            [[gnu::nodebug]] f32 t7 = t5 * t5;
                            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                            f32 v20 = G_71013BEBF0;
                            f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                            if (t9 > v20) {
                                At<u8>((void*)v5, 0x555) = 0;
                            } else {
                                f32 t10 = __builtin_fabsf(v15);
                                f32 v21 = G_71013BEE0C;
                                if (!(!(t10 < v21))) {
                                    f32 t11 = __builtin_fabsf(v17);
                                    if (!(!(t11 < v21))) {
                                        f32 t12 = __builtin_fabsf(v19);
                                        if (!(!(t12 < v21))) {
                                            At<u8>((void*)v5, 0x555) = 0;
                                        }
                                    }
                                }
                            }
                            At<u8>((void*)v5, 0x558) = 0;
                            At<u32>((void*)v5, 0x408) = 0xFFFFFFFF;
                        }
                    }
                }
            }
        }
    }
    u32 v22 = (u32)self->mUnk1C;
    u32 t13 = (u32)(v22 & 0xF8u);
    u32 m70;
    if (t13 != 0xD8u) {
        m70 = 0;
    } else {
        u32 v23 = self->mUnkCC;
        void* m51;
        u64 m49;
        u32 m50;
        if (((v23 >> 31) & 1) == 0) {
            u64 v24 = self->mUnkA8;  // warm 1
            u8* t14 = (u8*)((u64)(v24 + ((u64)v23 << 4)));  // warm 1
            u64 v25 = At<u64>(t14, 0);  // warm 1
            u64 v26 = At<u64>(t14, 0x8);  // warm 1
            u32 t15 = (u32)((v25 != 0) ? 1 : 0);  // warm 1
            m51 = (u8*)v26 + 0x8;  // warm 1
            m49 = v26;  // warm 1
            m50 = t15;  // warm 1
        } else {
            u64 v27 = (u64)Got_7101822E08;
            m51 = (u8*)v27 + 0x8;
            m49 = v27;
            m50 = 0;
        }
        __atomic_add_fetch((u32*)((u8*)m51), 1, __ATOMIC_ACQ_REL);
        ReleaseRef((void*)m49);
        u32 v30 = (u32)self->mUnk236;
        u32 t24 = (u32)((v30 != 0) ? 0 : m50);
        u32 m62;
        if (t24 == 1) {
            u32 v31 = (u32)self->mUnk23A;  // warm 3
            u32 v32 = (u32)self->mUnkEC;  // warm 3
            u32 t25 = (u32)(((v31 == 0) ? v32 == 0 : 1) ? 1 : 0);  // warm 3
            m62 = t25;  // warm 3
        } else {
            m62 = 0;
        }
        m70 = m62;
    }
    u64 v33 = self->mUnk48;
    if (v33 == 0) {
        return v33;  // warm 4
    }
    u8* v34 = At<u8*>((void*)v33, 0);
    u64 v35 = At<u64>(v34, 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v35)(v33, (u8*)self + 0x40, (u64)m70, v35);
}
