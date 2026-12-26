// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C") __attribute__((aligned(4)));
extern u8 G_71018B0604[] __asm__("g_71018B0604") __attribute__((aligned(4)));
Floats4f _ZN10SmallArrayIbLi32EE6InsertEPKbb(void*, void*, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbb");
void _ZN10SmallArrayIjLi32EE6InsertEPKjj(void*, void*, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjj");
void Fn_7100625854(void*, void*) __asm__("_ZN9HitDamageaSERKS_");
void Fn_71006259DC(void*, u64, void*) __asm__("Fn_71006259DC");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj62553C {
    u8 mPad00[0x84];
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

struct Arg1_62553C {
    u8 mPad00[0x8C];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x9C];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x40];
    u64 mUnk188;  // 0x188
    u8 mPad190[0xC38];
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

void Fn_710062553C(Obj62553C* self, Arg1_62553C* a1) __asm__("Fn_710062553C");

// 0x710062553C
void Fn_710062553C(Obj62553C* self, Arg1_62553C* a1) {
    alignas(8) u8 loc8[0x158];
    u64 v0 = a1->mUnkDE0;
    u64 v1 = self->mUnkDE0;
    self->mUnkDE0 = v1 | v0;
    u32 v2 = self->mUnk84;
    if ((u32)(v2 + 1) == 0) {
        Fn_7100625854(self, a1);
    } else {
        if (self->mUnk8C == At<u32>(G_71013CFD4C, 0)) {
            if (!(!(__builtin_fabsf(self->mUnk3DC) < At<f32>(kEpsilon, 0)))) {
                Fn_7100625854(self, a1);
            }
        }
    }
    RawMemset(loc8, 0, 0xF8);
    u64 v7 = a1->mUnk90;
    u64 v8 = a1->mUnk98;
    u32 v9 = a1->mUnk8C;
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    At<void*>(loc8, 0xE8) = (loc8 + 0xB4);
    At<u64>(loc8, 0xD8) = 0;
    At<u64>(loc8, 0xE0) = 0;
    At<u64>(loc8, 0xF8) = v7;
    At<u64>(loc8, 0x100) = v8;
    _ZN10SmallArrayIjLi32EE6InsertEPKjj(loc8, loc8 + 0xC, (u64)v9);
    Floats4f r4 = _ZN10SmallArrayIbLi32EE6InsertEPKbb(loc8 + 0xA8, loc8 + 0xB4, 1);
    if (!((s32)At<u32>(loc8, 0) < (s32)1)) {
        u64 l4 = 0;
        for (;;) {
            u64 t2 = (u64)((u8*)At<u64>(loc8, 0xE8)) + l4;
            if (At<u8>(t2, 0) != 0) {
                u64 t3 = (u64)&((f32*)(At<u64>(loc8, 0xA0)))[l4];
                u64 v14 = (u64)(s32)self->mUnkBB8;
                if ((u32)v14 == 0) {
                    At<u8>(loc8, 0x124) = 1;  // cold
                    Fn_71006259DC((u8*)self + 0xBB8, t3, loc8 + 0x124);  // cold
                } else {
                    u32 v15 = At<u32>(t3, 0);
                    u64 v16 = self->mUnkC58;
                    u64 l5 = 0;
                    for (;;) {
                        u64 t4 = (u64)&((f32*)(v16))[l5];
                        if (At<u32>(t4, 0) == v15) {
                            u64 v18 = self->mUnkCA0;
                            if (v18 == 0) {
                                At<u8>(loc8, 0x124) = 1;  // cold
                                Fn_71006259DC((u8*)self + 0xBB8, t3, loc8 + 0x124);  // cold
                                break;
                            }
                            u64 t5 = (u64)((u8*)v18) + l5;
                            At<u8>(t5, 0) = 1;
                            break;
                        }
                        if (v14 != (u64)((u64)l5 + 0x1)) {
                            l5 = (u64)((u64)l5 + 0x1);
                            continue;
                        }
                        At<u8>(loc8, 0x124) = 1;
                        Fn_71006259DC((u8*)self + 0xBB8, t3, loc8 + 0x124);
                        break;
                    }
                }
            }
            u64 v19 = (u64)(s32)At<u32>(loc8, 0);
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v19) {
                l4 = (u64)((u64)l4 + 0x1);
                continue;
            }
            break;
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
    if (!((s32)a1->mUnkA0 < (s32)1)) {
        u64 l6 = 0;
        for (;;) {
            u64 t16 = (u64)((u8*)a1->mUnk188) + l6;
            if (At<u8>(t16, 0) != 0) {
                u64 t17 = (u64)&((f32*)(a1->mUnk140))[l6];
                u64 v38 = (u64)(s32)self->mUnkCC0;
                if ((u32)v38 == 0) {
                    At<u8>(loc8, 0) = 1;  // cold
                    Fn_71006259DC((u8*)self + 0xCC0, t17, loc8);  // cold
                } else {
                    u32 v39 = At<u32>(t17, 0);
                    u64 v40 = self->mUnkD60;
                    u64 l7 = 0;
                    for (;;) {
                        u64 t18 = (u64)&((f32*)(v40))[l7];
                        if (At<u32>(t18, 0) == v39) {
                            u64 v42 = self->mUnkDA8;
                            if (v42 == 0) {
                                At<u8>(loc8, 0) = 1;  // cold
                                Fn_71006259DC((u8*)self + 0xCC0, t17, loc8);  // cold
                                break;
                            }
                            u64 t19 = (u64)((u8*)v42) + l7;
                            At<u8>(t19, 0) = 1;
                            break;
                        }
                        if (v38 != (u64)((u64)l7 + 0x1)) {
                            l7 = (u64)((u64)l7 + 0x1);
                            continue;
                        }
                        At<u8>(loc8, 0) = 1;
                        Fn_71006259DC((u8*)self + 0xCC0, t17, loc8);
                        break;
                    }
                }
            }
            u64 v43 = (u64)(s32)a1->mUnkA0;
            if ((s64)(u64)((u64)l6 + 0x1) < (s64)v43) {
                l6 = (u64)((u64)l6 + 0x1);
                continue;
            }
            break;
        }
    }
    u32 v44 = self->mUnkDE8;
    if ((u32)(v44 + 1) == 0) {
        self->mUnkDE8 = a1->mUnkDE8;  // cold
    }
    if (self->mUnkE34 == At<u32>(G_71018B0604, 0)) {
        self->mUnkE34 = a1->mUnkE34;
    }
    if (self->mUnkDDC == 0) {
        if (!((u64)self == (u64)a1)) {
            u32 v50 = (u32)a1->mUnkDDC;
            u32 m22;
            if (v50 != 0) {
                u64 v51 = a1->mUnkDC8;  // cold
                u64 v52 = a1->mUnkDD0;  // cold
                self->mUnkDC8 = v51;  // cold
                self->mUnkDD0 = v52;  // cold
                self->mUnkDD8 = a1->mUnkDD8;  // cold
                m22 = 1;  // cold
            } else {
                m22 = v50;
            }
            self->mUnkDDC = (u8)m22;
        }
    }
}
