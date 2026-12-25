// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFB7928 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void Fn_7100FB7928(ObjFB7928* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100FB7928");

// 0x7100FB7928
void Fn_7100FB7928(ObjFB7928* self, u8* a1, u8* a2, u8* a3) {
    At<u32>(a2, 0x0) = 0xFFFFFFFF;
    At<u32>(a3, 0x0) = 0xFFFFFFFF;
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    if ((s32)v1 < (s32)0x1u) {
        return;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 v3 = At<u64>(a1, 0x10);
        u64 v4 = At<u64>(a1, 0x0);
        u64 l0 = 0x0;
        for (;;) {
        cont0:;
            u64 t0 = (u64)(v2 + (l0 << 5));
            u32 v5 = At<u32>((void*)t0, 0x10);
            if ((s32)v5 < (s32)0x1u) {
                if ((u64)((u64)l0 + 0x1) != (u64)v1) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    return;
                }
            } else {
                u64 v6 = At<u64>((void*)t0, 0x18);
                u64 l1 = 0x0;
                for (;;) {
                cont1:;
                    u64 t1 = (u64)(v6 + l1 * 0x130ull);
                    u64 v7 = At<u64>((void*)t1, 0x10);
                    if (v7 == v3) {
                        if (v3 == 0) {
                            u64 v8 = self->mUnk40;  // cold
                            u64 t2 = (u64)(v8 + (l0 << 4));  // cold
                            u64 v9 = At<u64>((void*)t2, 0x8);  // cold
                            u64 t3 = (u64)((u8*)v9) + (l1 << 2);  // cold
                            u32 v10 = At<u32>((void*)t3, 0x0);  // cold
                            At<u32>(a2, 0x0) = v10;  // cold
                            At<u32>(a3, 0x0) = (u32)l0;  // cold
                            return;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)t1, 0x0);
                            if (v11 == v4) {
                                u64 v12 = self->mUnk40;  // cold
                                u64 t4 = (u64)(v12 + (l0 << 4));  // cold
                                u64 v13 = At<u64>((void*)t4, 0x8);  // cold
                                u64 t5 = (u64)((u8*)v13) + (l1 << 2);  // cold
                                u32 v14 = At<u32>((void*)t5, 0x0);  // cold
                                At<u32>(a2, 0x0) = v14;  // cold
                                At<u32>(a3, 0x0) = (u32)l0;  // cold
                                return;  // cold
                            } else {
                                u64 l2 = v3;
                                u64 l3 = v11;
                                u64 l4 = v4;
                                for (;;) {
                                    u32 v15 = (u32)At<u8>((void*)l3, 0x0);
                                    u32 v16 = (u32)At<u8>((void*)l4, 0x0);
                                    if (v15 != v16) {
                                        if ((u64)((u64)l1 + 0x1) != (u64)v5) {
                                            l1 = (u64)((u64)l1 + 0x1);
                                            goto cont1;
                                        } else {
                                            if ((u64)((u64)l0 + 0x1) != (u64)v1) {
                                                l0 = (u64)((u64)l0 + 0x1);
                                                goto cont0;
                                            } else {
                                                return;
                                            }
                                        }
                                    } else {
                                        u64 t6 = (u64)(l2 - 0x1ull);
                                        if (l2 != 0x1ull) {
                                            u64 nl2 = t6;
                                            u64 nl3 = (u64)((u64)l3 + 0x1);
                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            u64 v17 = self->mUnk40;
                                            u64 t7 = (u64)(v17 + (l0 << 4));
                                            u64 v18 = At<u64>((void*)t7, 0x8);
                                            u64 t8 = (u64)((u8*)v18) + (l1 << 2);
                                            u32 v19 = At<u32>((void*)t8, 0x0);
                                            At<u32>(a2, 0x0) = v19;
                                            At<u32>(a3, 0x0) = (u32)l0;
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u64)((u64)l1 + 0x1) != (u64)v5) {
                            l1 = (u64)((u64)l1 + 0x1);
                            continue;
                        } else {
                            if ((u64)((u64)l0 + 0x1) != (u64)v1) {
                                l0 = (u64)((u64)l0 + 0x1);
                                goto cont0;
                            } else {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
