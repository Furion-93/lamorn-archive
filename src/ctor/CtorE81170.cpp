// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002E2E50(void*, void*, u64) __asm__("Fn_71002E2E50");
void Fn_ReservePacked16HeapArray(void*, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");

struct ObjE81170 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_7100E81170(ObjE81170* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E81170");

// 0x7100E81170
void Fn_7100E81170(ObjE81170* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    At<u32>(a2, 0x0) = 0x0;
    u64 v0 = (u64)(s32)self->mUnk00;
    Fn_ReservePacked16HeapArray(a2, v0);
    u32 v1 = self->mUnk00;
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk08;
        u64 l0 = v2;
        u64 l1 = (u64)v1;
        u64 l2 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0xC0);
            u64 m4;
            u64 m3;
            if ((u32)v4 == 0) {
                m4 = l2;
                m3 = l1;
            } else {
                u64 v5 = At<u64>((void*)v3, 0xC8);
                u64 t0 = (u64)(v5 + (v4 << 4));
                u64 v6 = At<u64>(a1, 0x8);
                u64 v7 = (u64)(s32)At<u32>(a1, 0x0);
                u64 t1 = (u64)(v6 + (v7 << 4));
                u64 t2 = (u64)(v7 << 4);
                u64 m1;
                u64 m0;
                u64 l3 = v5;
                for (;;) {
                cont1:;
                    if ((u32)v7 == 0) {
                        if (v6 != t1) {
                            Fn_71002E2E50(a2, (u8*)v3 + 0x20, 0x0);
                            u64 v8 = self->mUnk08;
                            u32 v9 = self->mUnk00;
                            m1 = v8;
                            m0 = (u64)v9;
                            break;
                        } else {
                            if ((u64)((u64)l3 + 0x10) != t0) {
                                l3 = (u64)((u64)l3 + 0x10);
                                continue;
                            } else {
                                m1 = l2;
                                m0 = l1;
                                break;
                            }
                        }
                    } else {
                        u64 v10 = At<u64>((void*)l3, 0x0);
                        u64 l4 = t2;
                        u64 l5 = v6;
                        for (;;) {
                            u64 v11 = At<u64>((void*)l5, 0x0);
                            if (v11 == v10) {
                                u64 v12 = At<u64>((void*)l5, 0x8);
                                u64 v13 = At<u64>((void*)l3, 0x8);
                                if (v12 != v13) {
                                    u64 t3 = (u64)(l4 - 0x10ull);
                                    if (l4 != 0x10ull) {
                                        u64 nl4 = t3;
                                        u64 nl5 = (u64)((u64)l5 + 0x10);
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        if ((u64)((u64)l3 + 0x10) != t0) {
                                            l3 = (u64)((u64)l3 + 0x10);
                                            goto cont1;
                                        } else {
                                            m1 = l2;
                                            m0 = l1;
                                            goto brk1;
                                        }
                                    }
                                } else {
                                    if (l5 != t1) {
                                        Fn_71002E2E50(a2, (u8*)v3 + 0x20, v13);
                                        u64 v14 = self->mUnk08;
                                        u32 v15 = self->mUnk00;
                                        m1 = v14;
                                        m0 = (u64)v15;
                                        goto brk1;
                                    } else {
                                        if ((u64)((u64)l3 + 0x10) != t0) {
                                            l3 = (u64)((u64)l3 + 0x10);
                                            goto cont1;
                                        } else {
                                            m1 = l2;
                                            m0 = l1;
                                            goto brk1;
                                        }
                                    }
                                }
                            } else {
                                u64 t4 = (u64)(l4 - 0x10ull);
                                if (l4 != 0x10ull) {
                                    u64 nl4 = t4;
                                    u64 nl5 = (u64)((u64)l5 + 0x10);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    if ((u64)((u64)l3 + 0x10) != t0) {
                                        l3 = (u64)((u64)l3 + 0x10);
                                        goto cont1;
                                    } else {
                                        m1 = l2;
                                        m0 = l1;
                                        goto brk1;
                                    }
                                }
                            }
                        }
                    }
                }
                brk1:;
                m4 = m1;
                m3 = m0;
            }
            u64 t5 = (u64)(m4 + ((u64)(s32)(u32)m3 << 3));
            if ((u64)((u64)l0 + 0x8) != t5) {
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 nl1 = m3;
                u64 nl2 = m4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
