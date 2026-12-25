// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in over tools/synth/Ctor93AB24.py REAL-EQUAL,
// 100 % / 100 %; 24 of 24 mutants differ.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710026DF44(u64, void*, u64, void*) __asm__("Fn_710026DF44");
void Fn_71006EC5A0(void*, void*, u64) __asm__("Fn_71006EC5A0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj93AB24 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Fn_710093AB24(Obj93AB24* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710093AB24");

// 0x710093AB24
void Fn_710093AB24(Obj93AB24* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0x100
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = At<u32>(a2, 0x8);
        if (!((u32)(v1 + 0x1u) == 0)) {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v2 = At<u64>((void*)t3, 0x0);
            if (!(v2 == 0)) {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (!(v3 != v1)) {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t4 = (u32)(v4 & 0x6u);
                    if (!(t4 != 0x2u)) {
                        u64 v5 = At<u64>((void*)v2, 0x20);
                        if (!(v5 == 0)) {
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u8>(loc8, 0x4) = 0x0;
                            At<u32>(loc8, 0x8) = 0x0;
                            At<u64>(loc8, 0x90) = 0x0;
                            At<u64>(loc8, 0x98) = 0x0;
                            At<void*>(loc8, 0xA0) = (loc8 + 0xC);
                            Fn_710026DF44(v5, (u8*)a1 + 0x38, 0x6208A59A, (loc8 + 0x0));
                            u64 v6 = (u64)(s32)At<u32>(loc8, 0x0);
                            if (!((u32)v6 == 0)) {
                                u64 v7 = At<u64>(loc8, 0xA0);
                                u64 t5 = (u64)(v6 << 2);
                                u64 l0 = v7;
                                u64 l1 = t5;
                                for (;;) {
                                    u32 v8 = At<u32>((void*)l0, 0x0);
                                    if ((u32)(v8 + 0x1u) == 0) {
                                        u64 t6 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                            u64 nl1 = t6;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            break;  // cold
                                        }
                                    } else {
                                        u64 t7 = (u64)((u64)v8 & 0x1FFFFull);
                                        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                                        u64 v9 = At<u64>((void*)t9, 0x0);
                                        if (v9 == 0) {
                                            u64 t10 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                u64 nl1 = t10;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u32 v10 = At<u32>((void*)v9, 0x18);
                                            if (v10 != v8) {
                                                u64 t11 = (u64)(l1 - 0x4ull);
                                                if (l1 != 0x4ull) {
                                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                                    u64 nl1 = t11;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                                                u32 t12 = (u32)(v11 & 0x6u);
                                                if (t12 != 0x2u) {
                                                    u64 t13 = (u64)(l1 - 0x4ull);
                                                    if (l1 != 0x4ull) {
                                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                                        u64 nl1 = t13;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 v12 = At<u64>((void*)v9, 0x0);
                                                    u64 v13 = At<u64>((void*)v12, 0x10);
                                                    u32 r1 = ((u32 (*)(u64))v13)(v9);
                                                    if ((u32)r1 != 0x6208A59Au) {
                                                        u64 t14 = (u64)(l1 - 0x4ull);
                                                        if (l1 != 0x4ull) {
                                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                                            u64 nl1 = t14;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u32 v14 = (u32)At<u8>((void*)v9, 0x1C);
                                                        u32 t15 = (u32)(v14 & 0xF8u);
                                                        if (t15 != 0xD8u) {
                                                            u64 t16 = (u64)(l1 - 0x4ull);
                                                            if (l1 != 0x4ull) {
                                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                                u64 nl1 = t16;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v15 = At<u64>((void*)v9, 0x30);
                                                            u64 v16 = self->mUnk30;
                                                            u32 v17 = At<u32>((void*)v15, 0x8);
                                                            u32 v18 = At<u32>((void*)v16, 0x8);
                                                            if (v17 == v18) {
                                                                Fn_71006EC5A0(self, a1, v9);
                                                                break;
                                                            } else {
                                                                u64 t17 = (u64)(l1 - 0x4ull);
                                                                if (l1 != 0x4ull) {
                                                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                                                    u64 nl1 = t17;
                                                                    l0 = nl0;
                                                                    l1 = nl1;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            u64 v19 = At<u64>(loc8, 0x98);
                            Fn_Free(v19);
                        }
                    }
                }
            }
        }
    }
}

