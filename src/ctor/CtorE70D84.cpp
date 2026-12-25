// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_1(void*, void*) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE");

struct ObjE70D84 {
    u8 mPad0[0x171];
    u8 mUnk171;  // 0x171
    u8 mUnk172;  // 0x172
    u8 mPad173[0x15];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u8 mPad198[0x30];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x30];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u8 mPad218[0x30];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u8 mPad258[0x30];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x4];
    u64 mUnk290;  // 0x290
};

u64 Fn_7100E70D84(ObjE70D84* self) __asm__("Fn_7100E70D84");

// 0x7100E70D84
u64 Fn_7100E70D84(ObjE70D84* self) {
    u32 v0 = (u32)self->mUnk171;
    u64 m26;
    if (v0 != 0) {
        m26 = (u64)(u64)self;
    } else {
        Fn_nn_os((u8*)self + 0x1A0);
        u64 v1 = self->mUnk188;
        u64 m14;
        if (v1 != 0) {
            m14 = v1;
        } else {
            u64 m6;
            for (;;) {
                Fn_nn_os_1((u8*)self + 0x1C0, (u8*)self + 0x1A0);
                u64 v2 = self->mUnk188;
                if (v2 == 0) {
                    continue;
                } else {
                    m6 = v2;
                    break;
                }
            }
            m14 = m6;
        }
        u64 v3 = At<u64>((void*)m14, 0x8);
        self->mUnk188 = v3;
        u64 v4 = self->mUnk190;
        if (!(v4 != m14)) {
            u64 v5 = At<u64>((void*)m14, 0x0);
            self->mUnk190 = v5;
        }
        u64 v6 = At<u64>(self, 0x198);
        At<void*>(self, 0x198) = (u8*)v6 - 0x1;
        u64 v7 = At<u64>((void*)m14, 0x0);
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)m14, 0x8);
            At<u64>((void*)v7, 0x8) = v8;
        }
        u64 v9 = At<u64>((void*)m14, 0x8);
        if (!(v9 == 0)) {
            u64 v10 = At<u64>((void*)m14, 0x0);
            At<u64>((void*)v9, 0x0) = v10;
        }
        At<u64>((void*)m14, 0x0) = 0x0;
        At<u64>((void*)m14, 0x8) = 0x0;
        Fn_nn_os_2((u8*)self + 0x1A0);
        self->mUnk171 = 0x1;
        At<u32>((void*)m14, 0x58) = 0x4;
        Fn_nn_os((u8*)self + 0x1E0);
        u64 v11 = self->mUnk1D0;
        At<u64>((void*)m14, 0x0) = v11;
        if (!(v11 == 0)) {
            At<u64>((void*)v11, 0x8) = m14;
        }
        At<u64>((void*)m14, 0x8) = 0x0;
        u64 v12 = At<u64>(self, 0x1D8);
        At<void*>(self, 0x1D8) = (u8*)v12 + 0x1;
        u64 v13 = self->mUnk1C8;
        if (!(v13 != 0)) {
            self->mUnk1C8 = m14;
        }
        u64 v14 = self->mUnk1D0;
        if (!(v14 != v11)) {
            self->mUnk1D0 = m14;
        }
        Fn_nn_os_3((u8*)self + 0x200);
        u64 r5 = Fn_nn_os_2((u8*)self + 0x1E0);
        m26 = r5;
    }
    u32 v15 = (u32)self->mUnk172;
    u64 m87;
    if (v15 != 0) {
        m87 = m26;  // cold
    } else {
        u64 v16 = self->mUnk290;
        u64 v17 = At<u64>((void*)v16, 0x0);
        At<u32>((void*)v17, 0x58) = 0x4;
        Fn_nn_os((u8*)self + 0x220);
        u64 v18 = self->mUnk210;
        At<u64>((void*)v17, 0x0) = v18;
        if (!(v18 == 0)) {
            At<u64>((void*)v18, 0x8) = v17;
        }
        At<u64>((void*)v17, 0x8) = 0x0;
        u64 v19 = At<u64>(self, 0x218);
        At<void*>(self, 0x218) = (u8*)v19 + 0x1;
        u64 v20 = self->mUnk208;
        if (!(v20 != 0)) {
            self->mUnk208 = v17;
        }
        u64 v21 = self->mUnk210;
        if (!(v21 != v18)) {
            self->mUnk210 = v17;
        }
        Fn_nn_os_3((u8*)self + 0x240);
        u64 r8 = Fn_nn_os_2((u8*)self + 0x220);
        u32 v22 = (u32)self->mUnk172;
        u64 m69;
        if (v22 != 0) {
            m69 = r8;  // cold
        } else {
            u64 m59;
            for (;;) {
                Fn_nn_os((u8*)self + 0x260);
                u64 m38;
                for (;;) {
                    u64 v23 = self->mUnk248;
                    if (v23 != 0) {
                        m38 = v23;  // cold
                        break;
                    } else {
                        Fn_nn_os_1((u8*)self + 0x280, (u8*)self + 0x260);
                        continue;
                    }
                }
                u64 v24 = At<u64>((void*)m38, 0x8);
                self->mUnk248 = v24;
                u64 v25 = self->mUnk250;
                if (!(v25 != m38)) {
                    u64 v26 = At<u64>((void*)m38, 0x0);
                    self->mUnk250 = v26;
                }
                u64 v27 = At<u64>(self, 0x258);
                At<void*>(self, 0x258) = (u8*)v27 - 0x1;
                u64 v28 = At<u64>((void*)m38, 0x0);
                if (!(v28 == 0)) {
                    u64 v29 = At<u64>((void*)m38, 0x8);
                    At<u64>((void*)v28, 0x8) = v29;
                }
                u64 v30 = At<u64>((void*)m38, 0x8);
                if (!(v30 == 0)) {
                    u64 v31 = At<u64>((void*)m38, 0x0);
                    At<u64>((void*)v30, 0x0) = v31;
                }
                At<u64>((void*)m38, 0x0) = 0x0;
                At<u64>((void*)m38, 0x8) = 0x0;
                u64 r11 = Fn_nn_os_2((u8*)self + 0x260);
                u32 v32 = (u32)At<u8>((void*)m38, 0x58);
                if (!(((v32 >> 2) & 1) == 0)) {
                    self->mUnk172 = 0x1;
                }
                u64 v33 = (u64)(s32)self->mUnk288;
                u64 m50;
                if ((u32)v33 == 0) {
                    goto tail0;
                }
                {
                    u64 v34 = self->mUnk290;
                    u64 t0 = (u64)(v33 << 3);
                    u64 l0 = v34;
                    u64 l1 = t0;
                    for (;;) {
                        u64 v35 = At<u64>((void*)l0, 0x0);
                        if (v35 == m38) {
                            break;
                        } else {
                            u64 t1 = (u64)(l1 - 0x8ull);
                            if (l1 != 0x8ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    m50 = r11;
                    goto tail1;
                }
                tail0:;
                {
                    At<u32>((void*)m38, 0x60) = 0xFFFFFFFF;
                    Fn_nn_os((u8*)self + 0x220);
                    u64 v36 = self->mUnk210;
                    At<u64>((void*)m38, 0x0) = v36;
                    if (!(v36 == 0)) {
                        At<u64>((void*)v36, 0x8) = m38;
                    }
                    At<u64>((void*)m38, 0x8) = 0x0;
                    u64 v37 = At<u64>(self, 0x218);
                    At<void*>(self, 0x218) = (u8*)v37 + 0x1;
                    u64 v38 = self->mUnk208;
                    if (!(v38 != 0)) {
                        self->mUnk208 = m38;
                    }
                    u64 v39 = self->mUnk210;
                    if (!(v39 != v36)) {
                        self->mUnk210 = m38;
                    }
                    Fn_nn_os_3((u8*)self + 0x240);
                    u64 r14 = Fn_nn_os_2((u8*)self + 0x220);
                    m50 = r14;
                }
                tail1:;
                u32 v40 = (u32)self->mUnk172;
                if (v40 == 0) {
                    continue;
                } else {
                    m59 = m50;
                    break;
                }
            }
            m69 = m59;
        }
        m87 = m69;
    }
    return m87;
}
