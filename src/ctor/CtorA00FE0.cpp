// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100A01158(void*, void*, void*) __asm__("Fn_7100A01158");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
u64 Fn_RecordIndexArrays_Reserve(void*, u64) __asm__("_ZN17RecordIndexArrays7ReserveEm");

struct ObjA00FE0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

u64 InitA00FE0(ObjA00FE0* self, u8* a1, f32 f0);

// 0x7100A00FE0
u64 InitA00FE0(ObjA00FE0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk1C;
    At<f32>(frame, 0x3C) = f0;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m17;
    if (t0 != 0xD8u) {
        m17 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x30);
        u64 m3;
        if ((u32)v2 == 0) {
            m3 = 0x0;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x38);
            u64 t1 = (u64)(v2 << 6);
            u64 m0;
            u64 l0 = 0x0;
            u64 l1 = v3;
            u64 l2 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)((v4 == 0x70E0EDBu) ? l0 + 1 : l0);
                u64 t3 = (u64)(l2 - 0x40ull);
                if (l2 != 0x40ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m0 = t2;
                    break;
                }
            }
            m3 = m0;
        }
        u64 r0 = Fn_RecordIndexArrays_Reserve((u8*)self + 0xA8, m3);
        u64 v5 = self->mUnk10;
        u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x30);
        At<void*>(frame, 0x10) = (u8*)v5 + 0x20;
        At<u64>(frame, 0x18) = 0xA62A133D070E0EDB;
        u64 v7 = At<u64>((void*)v5, 0x38);
        u64 m11;
        if ((u32)v6 == 0) {
            m11 = v7;
        } else {
            u64 t4 = (u64)(v7 + (v6 << 6));
            u64 t5 = (u64)(v6 << 6);
            u64 m8;
            u64 l3 = t5;
            u64 l4 = v7;
            for (;;) {
                u32 v8 = At<u32>((void*)l4, 0x0);
                if (v8 == 0x70E0EDBu) {
                    m8 = l4;
                    break;
                } else {
                    u64 t6 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl3 = t6;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m8 = t4;
                        break;
                    }
                }
            }
            m11 = m8;
        }
        At<void*>(frame, 0x0) = (frame + 0x10);
        At<u64>(frame, 0x8) = m11;
        u64 v9 = At<u64>((void*)v5, 0x38);
        u64 v10 = (u64)(s32)At<u32>((void*)v5, 0x30);
        u64 t7 = (u64)(v9 + (v10 << 6));
        u64 m14;
        if ((u8*)m11 != (u8*)t7) {
            u64 m12;
            u64 l5 = m11;
            for (;;) {
                u64 v11 = At<u64>((void*)l5, 0x20);
                u32 v12 = At<u32>(a1, 0x0);
                u32 v13 = At<u32>((void*)v11, 0x8);
                if (v12 == v13) {
                    Fn_7100A01158((u8*)self + 0xA8, a1, (frame + 0x3C));
                    u64 v14 = self->mUnk48;
                    if (v14 == 0) {
                        m12 = v14;
                        break;
                    } else {
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x10);
                        u64 r2 = ((u64 (*)(u64, void*, u64))v16)(v14, (u8*)self + 0x40, 0x1);
                        m12 = r2;
                        break;
                    }
                } else {
                    if (v13 != 0x1344B4AAu) {
                        u64 r3 = Fn_FilteredIterator_Next((frame + 0x0));
                        u64 v17 = At<u64>(frame, 0x8);
                        if ((u8*)v17 == (u8*)t7) {
                            m12 = r3;
                            break;
                        } else {
                            l5 = v17;
                            continue;
                        }
                    } else {
                        u64 v18 = self->mUnk30;
                        u32 v19 = At<u32>((void*)v18, 0x8);
                        if (v12 == v19) {
                            Fn_7100A01158((u8*)self + 0xA8, a1, (frame + 0x3C));
                            u64 v20 = self->mUnk48;
                            if (v20 == 0) {
                                m12 = v20;
                                break;
                            } else {
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x10);
                                u64 r5 = ((u64 (*)(u64, void*, u64))v22)(v20, (u8*)self + 0x40, 0x1);
                                m12 = r5;
                                break;
                            }
                        } else {
                            u64 r6 = Fn_FilteredIterator_Next((frame + 0x0));
                            u64 v23 = At<u64>(frame, 0x8);
                            if ((u8*)v23 == (u8*)t7) {
                                m12 = r6;
                                break;
                            } else {
                                l5 = v23;
                                continue;
                            }
                        }
                    }
                }
            }
            m14 = m12;
        } else {
            m14 = r0;
        }
        m17 = m14;
    }
    return m17;
}
