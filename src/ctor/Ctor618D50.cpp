// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100618D50(u64, u64) __asm__("Fn_7100618D50");
void Fn_7100862890(void*, void*) __asm__("Fn_7100862890");
void Fn_7100862A80(void*, u64, void*) __asm__("Fn_7100862A80");

struct Obj618D50 {
    u8 mData[1];
};

void Init618D50(Obj618D50* self, u8* a1);

// 0x7100618D50
void Init618D50(Obj618D50* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m32;
    if ((s64)t0 < (s64)0x80ull) {
        m32 = (u64)(u64)self;
    } else {
        u64 m26;
        if (t0 > 0x53Full) {
            u64 t1 = (u64)((s64)t0 >> 6);
            At<void*>(frame, 0x0) = self;
            At<u64>(frame, 0x8) = (u64)(u64)a1;
            u64 t2 = (u64)(t1 >> 1);
            u64 t3 = (u64)((u64)(u64)self + (t2 << 6));
            Fn_7100862A80(self, t3, (u8*)a1 - 0x40);
            u64 v0 = At<u64>((void*)t3, 0x0);
            u64 v1 = At<u64>((void*)t3, 0x8);
            u64 v2 = At<u64>((void*)t3, 0x10);
            At<u64>(frame, 0x18) = v1;
            At<u64>(frame, 0x20) = v2;
            At<u64>(frame, 0x10) = v0;
            u64 v3 = At<u64>((void*)t3, 0x18);
            At<u64>(frame, 0x28) = v3;
            u64 v4 = At<u64>((void*)t3, 0x20);
            u64 v5 = At<u64>((void*)t3, 0x28);
            At<u64>(frame, 0x30) = v4;
            At<u64>(frame, 0x38) = v5;
            u64 v6 = At<u64>((void*)t3, 0x30);
            At<u64>(frame, 0x40) = v6;
            if (v6 != 0) {
                At<void*>(frame, 0x28) = (frame + 0x28);
            }
            u32 v7 = At<u32>((void*)t3, 0x38);
            At<u32>(frame, 0x48) = v7;
            u64 v8 = At<u64>(frame, 0x0);
            u64 v9 = At<u64>(frame, 0x8);
            void* m6;
            u64 l0 = v8;
            u64 l1 = (u64)(u64)(u8*)v9 - 0x80;
            for (;;) {
                u32 v10 = At<u32>(frame, 0x10);
                u64 l2 = l0;
                u64 l3 = l0;
                for (;;) {
                    u32 v11 = At<u32>((void*)l2, 0x40);
                    if ((s32)v11 < (s32)v10) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x40;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x40;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 l4 = l1;
                for (;;) {
                    u32 v12 = At<u32>((void*)l4, 0x0);
                    if ((s32)v10 < (s32)v12) {
                        l4 = (u64)(u64)(u8*)l4 - 0x40;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l2 + 0x40) >= (u64)(u64)((u8*)l4)) {
                    m6 = (u8*)l3 + 0x40;
                    break;
                } else {
                    Fn_7100862890((u8*)l2 + 0x40, (u8*)l4);
                    u64 nl0 = (u64)(u64)(u8*)l2 + 0x40;
                    u64 nl1 = (u64)(u64)(u8*)l4 - 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            u64 v13 = At<u64>(frame, 0x0);
            Fn_7100618D50(v13, (u64)(u64)m6);
            u64 v14 = At<u64>(frame, 0x8);
            u64 r3 = Fn_7100618D50((u64)(u64)m6, v14);
            m26 = r3;
        } else {
            if (!((u64)(u64)((u8*)self + 0x40) >= (u64)(u64)a1)) {
                u64 l5 = (u64)(u64)(u8*)self + 0x40;
                u64 l6 = (u64)(u64)self;
                for (;;) {
                    u64 v15 = At<u64>((void*)l5, 0x0);
                    u64 v16 = At<u64>((void*)l5, 0x8);
                    u64 v17 = At<u64>((void*)l5, 0x10);
                    At<u64>(frame, 0x10) = v15;
                    At<u64>(frame, 0x18) = v16;
                    u64 v18 = At<u64>((void*)l6, 0x58);
                    u64 v19 = At<u64>((void*)l6, 0x60);
                    At<u64>(frame, 0x20) = v17;
                    At<u64>(frame, 0x28) = v18;
                    u64 v20 = At<u64>((void*)l6, 0x68);
                    u64 v21 = At<u64>((void*)l6, 0x70);
                    At<u64>(frame, 0x40) = v21;
                    At<u64>(frame, 0x30) = v19;
                    At<u64>(frame, 0x38) = v20;
                    if (v21 != 0) {
                        At<void*>(frame, 0x28) = (frame + 0x28);
                    }
                    u32 v22 = At<u32>((void*)l6, 0x78);
                    At<u32>(frame, 0x48) = v22;
                    u64 m12;
                    if (l5 <= (u64)(u64)self) {
                        m12 = l5;
                    } else {
                        u64 m8;
                        u64 l7 = l5;
                        for (;;) {
                            u32 v23 = At<u32>(frame, 0x10);
                            u32 v24 = At<u32>((void*)l7, -0x40);
                            if ((s32)v23 >= (s32)v24) {
                                m8 = l7;
                                break;
                            } else {
                                u64 v25 = At<u64>((void*)l7, -0x40);
                                u64 v26 = At<u64>((void*)l7, -0x38);
                                At<u64>((void*)l7, 0x0) = v25;
                                At<u64>((void*)l7, 0x8) = v26;
                                u64 v27 = At<u64>((void*)l7, -0x30);
                                u64 v28 = At<u64>((void*)l7, -0x28);
                                u64 v29 = At<u64>((void*)l7, -0x20);
                                At<u64>((void*)l7, 0x18) = v28;
                                At<u64>((void*)l7, 0x10) = v27;
                                u64 v30 = At<u64>((void*)l7, -0x18);
                                u64 v31 = At<u64>((void*)l7, -0x10);
                                At<u64>((void*)l7, 0x20) = v29;
                                At<u64>((void*)l7, 0x28) = v30;
                                At<u64>((void*)l7, 0x30) = v31;
                                if (v31 != 0) {
                                    At<void*>((void*)l7, 0x18) = (u8*)l7 + 0x18;
                                }
                                u32 v32 = At<u32>((void*)l7, -0x8);
                                At<u32>((void*)l7, 0x38) = v32;
                                if ((u64)(u64)((u8*)l7 - 0x40) > (u64)(u64)self) {
                                    l7 = (u64)(u64)(u8*)l7 - 0x40;
                                    continue;
                                } else {
                                    m8 = (u64)(u64)(u8*)l7 - 0x40;
                                    break;
                                }
                            }
                        }
                        m12 = m8;
                    }
                    u64 v33 = At<u64>(frame, 0x10);
                    u64 v34 = At<u64>(frame, 0x18);
                    u64 v35 = At<u64>(frame, 0x20);
                    At<u64>((void*)m12, 0x8) = v34;
                    At<u64>((void*)m12, 0x10) = v35;
                    At<u64>((void*)m12, 0x0) = v33;
                    if (!((u64)(u64)((frame + 0x10)) == m12)) {
                        u64 v36 = At<u64>(frame, 0x28);
                        At<u64>((void*)m12, 0x18) = v36;
                        u64 v37 = At<u64>(frame, 0x30);
                        u64 v38 = At<u64>(frame, 0x38);
                        At<u64>((void*)m12, 0x20) = v37;
                        At<u64>((void*)m12, 0x28) = v38;
                        u64 v39 = At<u64>(frame, 0x40);
                        At<u64>((void*)m12, 0x30) = v39;
                        if (v39 != 0) {
                            At<void*>((void*)m12, 0x18) = (u8*)m12 + 0x18;
                        }
                    }
                    u32 v40 = At<u32>(frame, 0x48);
                    At<u32>((void*)m12, 0x38) = v40;
                    if ((u64)(u64)((u8*)l5 + 0x40) < (u64)(u64)a1) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                        u64 nl6 = l5;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m26 = (u64)(u64)self;
        }
        m32 = m26;
    }

}
