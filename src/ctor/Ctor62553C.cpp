// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C") __attribute__((aligned(4)));
extern u8 G_71018B0604[] __asm__("g_71018B0604") __attribute__((aligned(4)));
Floats4f _ZN10SmallArrayIbLi32EE6InsertEPKbb(void*, void*, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbb");
void _ZN10SmallArrayIjLi32EE6InsertEPKjj(void*, void*, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjj");
void Fn_7100625854(void*, void*) __asm__("_ZN9HitDamageaSERKS_");
void Fn_71006259DC(void*, u64, void*) __asm__("Fn_71006259DC");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj62553C {
    u8 mPad0[0x84];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x34C];
    f32 mUnk3DC;  // 0x3DC
    u8 mPad3E0[0x7D8];
    u32 mUnkBB8;  // 0xBB8
    u8 mPadBBC[0x9C];
    u64 mUnkC58;  // 0xC58
    u8 mPadC60[0x40];
    u64 mUnkCA0;  // 0xCA0
    u8 mPadCA8[0x18];
    u32 mUnkCC0;  // 0xCC0
    u8 mPadCC4[0x9C];
    u64 mUnkD60;  // 0xD60
    u8 mPadD68[0x40];
    u64 mUnkDA8;  // 0xDA8
    u8 mPadDB0[0x18];
    u64 mUnkDC8;  // 0xDC8
    u64 mUnkDD0;  // 0xDD0
    u32 mUnkDD8;  // 0xDD8
    u8 mUnkDDC;  // 0xDDC
    u8 mPadDDD[0x3];
    u64 mUnkDE0;  // 0xDE0
    u32 mUnkDE8;  // 0xDE8
    u8 mPadDEC[0x48];
    u32 mUnkE34;  // 0xE34
};

void Fn_710062553C(Obj62553C* self, u8* a1) __asm__("Fn_710062553C");

// 0x710062553C
void Fn_710062553C(Obj62553C* self, u8* a1) {
    alignas(8) u8 loc8[0x158];
    u64 v0 = At<u64>(a1, 0xDE0);
    u64 v1 = self->mUnkDE0;
    u64 t0 = (u64)(v1 | v0);
    self->mUnkDE0 = t0;
    u32 v2 = self->mUnk84;
    if ((u32)(v2 + 0x1u) == 0) {
        Fn_7100625854(self, a1);
    } else {
        u32 v3 = self->mUnk8C;
        u32 v4 = At<u32>(G_71013CFD4C, 0);
        if (!(v3 != v4)) {
            f32 v5 = self->mUnk3DC;
            f32 t1 = __builtin_fabsf(v5);
            f32 v6 = At<f32>(G_71013BEEAC, 0);
            if (!(!(t1 < v6))) {
                Fn_7100625854(self, a1);
            }
        }
    }
    Fn_memset((loc8 + 0x0), 0x0, 0xF8);
    u64 v7 = At<u64>(a1, 0x90);
    u64 v8 = At<u64>(a1, 0x98);
    u32 v9 = At<u32>(a1, 0x8C);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    At<void*>(loc8, 0xE8) = (loc8 + 0xB4);
    At<u64>(loc8, 0xD8) = 0x0;
    At<u64>(loc8, 0xE0) = 0x0;
    At<u64>(loc8, 0xF8) = v7;
    At<u64>(loc8, 0x100) = v8;
    _ZN10SmallArrayIjLi32EE6InsertEPKjj((loc8 + 0x0), (loc8 + 0xC), (u64)v9);
    Floats4f r4 = _ZN10SmallArrayIbLi32EE6InsertEPKbb((loc8 + 0xA8), (loc8 + 0xB4), 0x1);
    u32 v10 = At<u32>(loc8, 0x0);
    if (!((s32)v10 < (s32)0x1u)) {
        u64 l4 = 0x0;
        for (;;) {
            u64 v11 = At<u64>(loc8, 0xE8);
            u64 t2 = (u64)((u8*)v11) + l4;
            u32 v12 = (u32)At<u8>((void*)t2, 0x0);
            if (v12 != 0) {
                u64 v13 = At<u64>(loc8, 0xA0);
                u64 t3 = (u64)&((f32*)(v13))[l4];
                u64 v14 = (u64)(s32)self->mUnkBB8;
                if ((u32)v14 == 0) {
                    At<u8>(loc8, 0x124) = 0x1;  // cold
                    Fn_71006259DC((u8*)self + 0xBB8, t3, (loc8 + 0x124));  // cold
                } else {
                    u32 v15 = At<u32>((void*)t3, 0x0);
                    u64 v16 = self->mUnkC58;
                    u64 l5 = 0x0;
                    for (;;) {
                        u64 t4 = (u64)&((f32*)(v16))[l5];
                        u32 v17 = At<u32>((void*)t4, 0x0);
                        if (v17 == v15) {
                            u64 v18 = self->mUnkCA0;
                            if (v18 == 0) {
                                At<u8>(loc8, 0x124) = 0x1;  // cold
                                Fn_71006259DC((u8*)self + 0xBB8, t3, (loc8 + 0x124));  // cold
                                break;
                            } else {
                                u64 t5 = (u64)((u8*)v18) + l5;
                                At<u8>((void*)t5, 0x0) = 0x1;
                                break;
                            }
                        } else {
                            if (v14 != (u64)((u64)l5 + 0x1)) {
                                l5 = (u64)((u64)l5 + 0x1);
                                continue;
                            } else {
                                At<u8>(loc8, 0x124) = 0x1;
                                Fn_71006259DC((u8*)self + 0xBB8, t3, (loc8 + 0x124));
                                break;
                            }
                        }
                    }
                }
            }
            u64 v19 = (u64)(s32)At<u32>(loc8, 0x0);
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v19) {
                l4 = (u64)((u64)l4 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u64 v20 = At<u64>(loc8, 0xE0);
    if (v20 != 0) {
        HeapFree((void*)v20);  // cold
    }
    u64 v27 = At<u64>(loc8, 0x98);
    if (v27 != 0) {
        HeapFree((void*)v27);  // cold
    }
    u32 v34 = At<u32>(a1, 0xA0);
    if (!((s32)v34 < (s32)0x1u)) {
        u64 l6 = 0x0;
        for (;;) {
            u64 v35 = At<u64>(a1, 0x188);
            u64 t16 = (u64)((u8*)v35) + l6;
            u32 v36 = (u32)At<u8>((void*)t16, 0x0);
            if (v36 != 0) {
                u64 v37 = At<u64>(a1, 0x140);
                u64 t17 = (u64)&((f32*)(v37))[l6];
                u64 v38 = (u64)(s32)self->mUnkCC0;
                if ((u32)v38 == 0) {
                    At<u8>(loc8, 0x0) = 0x1;  // cold
                    Fn_71006259DC((u8*)self + 0xCC0, t17, (loc8 + 0x0));  // cold
                } else {
                    u32 v39 = At<u32>((void*)t17, 0x0);
                    u64 v40 = self->mUnkD60;
                    u64 l7 = 0x0;
                    for (;;) {
                        u64 t18 = (u64)&((f32*)(v40))[l7];
                        u32 v41 = At<u32>((void*)t18, 0x0);
                        if (v41 == v39) {
                            u64 v42 = self->mUnkDA8;
                            if (v42 == 0) {
                                At<u8>(loc8, 0x0) = 0x1;  // cold
                                Fn_71006259DC((u8*)self + 0xCC0, t17, (loc8 + 0x0));  // cold
                                break;
                            } else {
                                u64 t19 = (u64)((u8*)v42) + l7;
                                At<u8>((void*)t19, 0x0) = 0x1;
                                break;
                            }
                        } else {
                            if (v38 != (u64)((u64)l7 + 0x1)) {
                                l7 = (u64)((u64)l7 + 0x1);
                                continue;
                            } else {
                                At<u8>(loc8, 0x0) = 0x1;
                                Fn_71006259DC((u8*)self + 0xCC0, t17, (loc8 + 0x0));
                                break;
                            }
                        }
                    }
                }
            }
            u64 v43 = (u64)(s32)At<u32>(a1, 0xA0);
            if ((s64)(u64)((u64)l6 + 0x1) < (s64)v43) {
                l6 = (u64)((u64)l6 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v44 = self->mUnkDE8;
    if ((u32)(v44 + 0x1u) == 0) {
        u32 v45 = At<u32>(a1, 0xDE8);  // cold
        self->mUnkDE8 = v45;  // cold
    }
    u32 v46 = self->mUnkE34;
    u32 v47 = At<u32>(G_71018B0604, 0);
    if (!(v46 != v47)) {
        u32 v48 = At<u32>(a1, 0xE34);
        self->mUnkE34 = v48;
    }
    u32 v49 = (u32)self->mUnkDDC;
    if (!(v49 != 0)) {
        if (!((u64)(u64)self == (u64)(u64)a1)) {
            u32 v50 = (u32)At<u8>(a1, 0xDDC);
            u32 m22;
            if (v50 != 0) {
                u64 v51 = At<u64>(a1, 0xDC8);  // cold
                u64 v52 = At<u64>(a1, 0xDD0);  // cold
                self->mUnkDC8 = v51;  // cold
                self->mUnkDD0 = v52;  // cold
                u32 v53 = At<u32>(a1, 0xDD8);  // cold
                self->mUnkDD8 = v53;  // cold
                m22 = 0x1;  // cold
            } else {
                m22 = v50;
            }
            self->mUnkDDC = (u8)m22;
        }
    }
}
