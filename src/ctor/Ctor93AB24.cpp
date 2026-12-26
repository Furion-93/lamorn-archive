// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor93AB24.py REAL-EQUAL,
// 100 % / 100 %; 24 of 24 mutants differ.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_710026DF44(u64, void*, u64, void*) __asm__("Fn_710026DF44");
void Fn_71006EC5A0(void*, void*, u64) __asm__("Fn_71006EC5A0");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj93AB24 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

struct Arg2_93AB24 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_710093AB24(Obj93AB24* self, u8* a1, Arg2_93AB24* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                   f32 f7) __asm__("Fn_710093AB24");

// 0x710093AB24
void Fn_710093AB24(Obj93AB24* self, u8* a1, Arg2_93AB24* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                   f32 f7) {
    // frame: entry sp - 0x100
    alignas(8) u8 loc8[0xA8];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u32 v1 = a2->mUnk08;
        if (!((u32)(v1 + 1) == 0)) {
            u64 t1 = (u64)v1 & 0x1FFFFull;
            u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t1]);
            u8* v2 = At<u8*>(t3, 0);
            if (v2 != 0) {
                if (At<u32>(v2, 0x18) == v1) {
                    if ((At<u8>(v2, 0x1C) & 6) == 2) {
                        u64 v5 = At<u64>(v2, 0x20);
                        if (v5 != 0) {
                            At<u32>(loc8, 0) = 0;
                            At<u8>(loc8, 0x4) = 0;
                            At<u32>(loc8, 0x8) = 0;
                            At<u64>(loc8, 0x90) = 0;
                            At<u64>(loc8, 0x98) = 0;
                            At<void*>(loc8, 0xA0) = (loc8 + 0xC);
                            Fn_710026DF44(v5, (u8*)a1 + 0x38, 0x6208A59A, loc8);
                            u64 v6 = (u64)(s32)At<u32>(loc8, 0);
                            if ((u32)v6 != 0) {
                                u64 t5 = v6 << 2;
                                u64 l0 = At<u64>(loc8, 0xA0);
                                u64 l1 = t5;
                                for (;;) {
                                    u32 v8 = At<u32>(l0, 0);
                                    if ((u32)(v8 + 1) == 0) {
                                        u64 t6 = l1 - 4;
                                        if (l1 != 4) {
                                            u64 nl0 = (u64)l0 + 0x4;
                                            u64 nl1 = t6;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                        break;  // cold
                                    }
                                    u64 t7 = (u64)v8 & 0x1FFFFull;
                                    u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);
                                    u64 v9 = At<u64>(t9, 0);
                                    if (v9 == 0) {
                                        u64 t10 = l1 - 4;
                                        if (l1 != 4) {
                                            u64 nl0 = (u64)l0 + 0x4;
                                            u64 nl1 = t10;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (At<u32>(v9, 0x18) != v8) {
                                        u64 t11 = l1 - 4;
                                        if (l1 != 4) {
                                            u64 nl0 = (u64)l0 + 0x4;
                                            u64 nl1 = t11;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                        break;
                                    }
                                    if ((At<u8>(v9, 0x1C) & 6) != 2) {
                                        u64 t13 = l1 - 4;
                                        if (l1 != 4) {
                                            u64 nl0 = (u64)l0 + 0x4;
                                            u64 nl1 = t13;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                        break;
                                    }
                                    u64 v13 = (u64)VtableEntry(v9, 0x10);
                                    u32 r1 = ((u32 (*)(u64))v13)(v9);
                                    if ((u32)r1 != 0x6208A59Au) {
                                        u64 t14 = l1 - 4;
                                        if (l1 != 4) {
                                            u64 nl0 = (u64)l0 + 0x4;
                                            u64 nl1 = t14;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                        break;
                                    }
                                    if ((At<u8>(v9, 0x1C) & 0xF8u) != 0xD8u) {
                                        u64 t16 = l1 - 4;
                                        if (l1 != 4) {
                                            u64 nl0 = (u64)l0 + 0x4;
                                            u64 nl1 = t16;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        }
                                        break;
                                    }
                                    u32 v17 = At<u32>(At<u8*>(v9, 0x30), 0x8);
                                    if (v17 == At<u32>((u8*)self->mUnk30, 0x8)) {
                                        Fn_71006EC5A0(self, a1, v9);
                                        break;
                                    }
                                    u64 t17 = l1 - 4;
                                    if (l1 != 4) {
                                        u64 nl0 = (u64)l0 + 0x4;
                                        u64 nl1 = t17;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    }
                                    break;
                                }
                            }
                            Free(At<u64>(loc8, 0x98));
                        }
                    }
                }
            }
        }
    }
}
