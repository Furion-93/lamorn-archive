// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetGameState(u64) __asm__("Fn_71004DB120");
void Fn_7100F109E8(void*, void*) __asm__("Fn_7100F109E8");
void ReservePodElemsF105BC(void*, u64) __asm__("_Z21ReservePodElemsF105BCP12PodElemArrayILm40EEm");

struct ObjF10720 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_F10720 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg3_F10720 {
    u32 mUnk00;  // 0x00
};

struct Arg4_F10720 {
    u32 mUnk00;  // 0x00
};

void Fn_7100F10720(ObjF10720* self, u64 a1, Arg2_F10720* a2, Arg3_F10720* a3, Arg4_F10720* a4) __asm__("Fn_7100F10720");

// 0x7100F10720
void Fn_7100F10720(ObjF10720* self, u64 a1, Arg2_F10720* a2, Arg3_F10720* a3, Arg4_F10720* a4) {
    alignas(16) u8 frame[0x30];
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    ReservePodElemsF105BC(self, 2);
    u64 r1 = GetGameState(a1);
    u64 t0 = (u64)((u8*)r1) + 0x81C08ull;
    u64 v0 = At<u64>((void*)t0, 0);
    u32 v1 = At<u32>((void*)v0, 0x78);
    if (v1 != 0) {
        u64 l0 = 0;
        u64 l1 = (u64)v1;
        for (;;) {
            u64 t1 = l0 * 0x28ull;
            u64 t2 = (u64)((u8*)At<u64>((void*)v0, 0x90)) + t1;
            u32 v3 = At<u32>((void*)t2, 0);
            u32 v4 = a3->mUnk00;
            u64 m8;
            if (v3 == v4) {
                u64 v5 = a2->mUnk30;
                u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x18);
                u64 m1;
                if ((u32)v6 == 0) {
                    m1 = l1;
                } else {
                    u64 v7 = At<u64>((void*)v5, 0x20);
                    u64 t3 = (u64)(v6 + (v6 << 3));
                    u64 t5 = At<u64>((void*)v0, 0x80) + l0 * 0x14ull;
                    u32 v9 = At<u32>((void*)t5, 0);
                    u64 m0;
                    u64 l2 = v7;
                    u64 l3 = t3 << 3;
                    for (;;) {
                        if (At<u32>((void*)l2, 0) == v9) {
                            u64 v11 = At<u64>((void*)t5, 0);
                            u64 v12 = At<u64>((void*)t5, 0x8);
                            u64 t6 = (u64)((v3 == v4) ? (u64)a4 : (u64)a3);
                            u64 v13 = At<u64>((void*)t6, 0);
                            u64 v14 = At<u64>((void*)t6, 0x8);
                            u32 v15 = At<u32>((void*)t6, 0x10);
                            At<u64>(frame, 0x8) = v11;
                            At<u64>(frame, 0x10) = v12;
                            At<u32>(frame, 0x2C) = v15;
                            u32 v16 = At<u32>((void*)t5, 0x10);
                            At<u64>(frame, 0x1C) = v13;
                            At<u64>(frame, 0x24) = v14;
                            At<u32>(frame, 0x18) = v16;
                            Fn_7100F109E8(self, (frame + 0x8));
                            u32 v17 = At<u32>((void*)v0, 0x78);
                            m0 = (u64)v17;
                            break;
                        } else {
                            u64 t7 = l3 - 0x48ull;
                            if (l3 == 0x48ull) {
                                m0 = l1;
                                break;
                            }
                            u64 nl2 = (u64)(u8*)l2 + 0x48;
                            l2 = nl2;
                            l3 = t7;
                        }
                    }
                    m1 = m0;
                }
                m8 = m1;
            } else {
                u32 v18 = a4->mUnk00;
                u64 m5;
                if (v3 != v18) {
                    m5 = l1;
                } else {
                    u64 v19 = a2->mUnk30;
                    u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x18);
                    u64 m3;
                    if ((u32)v20 == 0) {
                        m3 = l1;
                    } else {
                        u64 v21 = At<u64>((void*)v19, 0x20);
                        u64 t8 = (u64)(v20 + (v20 << 3));
                        u64 t9 = t8 << 3;
                        u64 t10 = At<u64>((void*)v0, 0x80) + l0 * 0x14ull;
                        u32 v23 = At<u32>((void*)t10, 0);
                        u64 m2;
                        u64 l4 = v21;
                        u64 l5 = t9;
                        for (;;) {
                            if (At<u32>((void*)l4, 0) == v23) {
                                u64 v25 = At<u64>((void*)t10, 0);
                                u64 v26 = At<u64>((void*)t10, 0x8);
                                u64 t11 = (u64)((v3 == v4) ? (u64)a4 : (u64)a3);
                                u64 v27 = At<u64>((void*)t11, 0);
                                u64 v28 = At<u64>((void*)t11, 0x8);
                                u32 v29 = At<u32>((void*)t11, 0x10);
                                At<u64>(frame, 0x8) = v25;
                                At<u64>(frame, 0x10) = v26;
                                At<u32>(frame, 0x2C) = v29;
                                u32 v30 = At<u32>((void*)t10, 0x10);
                                At<u64>(frame, 0x1C) = v27;
                                At<u64>(frame, 0x24) = v28;
                                At<u32>(frame, 0x18) = v30;
                                Fn_7100F109E8(self, (frame + 0x8));
                                m2 = (u64)At<u32>((void*)v0, 0x78);
                                break;
                            } else {
                                u64 t12 = l5 - 0x48ull;
                                if (l5 == 0x48ull) {
                                    m2 = l1;
                                    break;
                                }
                                u64 nl4 = (u64)(u8*)l4 + 0x48;
                                u64 nl5 = t12;
                                l4 = nl4;
                                l5 = nl5;
                            }
                        }
                        m3 = m2;
                    }
                    m5 = m3;
                }
                m8 = m5;
            }
            if ((u64)((u8*)l0 + 0x1) < m8) {
                u64 nl0 = (u64)(u8*)l0 + 0x1;
                u64 nl1 = m8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
