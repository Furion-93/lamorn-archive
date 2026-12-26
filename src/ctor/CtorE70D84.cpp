// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void WaitConditionVariable(void*,
                           void*) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void BroadcastConditionVariable(void*) __asm__("_ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE");

struct ObjE70D84 {
    u8 mPad00[0x171];
    u8 mUnk171;  // 0x171
    u8 mUnk172;  // 0x172
    u8 mPad173[0x15];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x28];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x28];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u8 mPad220[0x28];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u8 mPad260[0x28];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x4];
    u64 mUnk290;  // 0x290
};

u64 Fn_7100E70D84(ObjE70D84* self) __asm__("Fn_7100E70D84");

// 0x7100E70D84
u64 Fn_7100E70D84(ObjE70D84* self) {
    u32 v0 = self->mUnk171;
    u64 m26;
    if (v0 != 0) {
        m26 = (u64)self;
    } else {
        LockMutex((u8*)self + 0x1A0);
        u64 v1 = self->mUnk188;
        u64 m14;
        if (v1 != 0) {
            m14 = v1;
        } else {
            u64 m6;
            for (;;) {
                WaitConditionVariable((u8*)self + 0x1C0, (u8*)self + 0x1A0);
                u64 v2 = self->mUnk188;
                if (v2 != 0) {
                    m6 = v2;
                    break;
                }
            }
            m14 = m6;
        }
        u64 v3 = At<u64>(m14, 0x8);
        self->mUnk188 = v3;
        if (self->mUnk190 == m14) {
            self->mUnk190 = At<u64>(m14, 0);
        }
        At<void*>(self, 0x198) = ((u8*)self->mUnk198) - 1;
        u8* v7 = At<u8*>(m14, 0);
        if (v7 != 0) {
            At<u64>(v7, 0x8) = At<u64>(m14, 0x8);
        }
        u8* v9 = At<u8*>(m14, 0x8);
        if (v9 != 0) {
            At<u64>(v9, 0) = At<u64>(m14, 0);
        }
        At<u64>(m14, 0) = 0;
        At<u64>(m14, 0x8) = 0;
        UnlockMutex((u8*)self + 0x1A0);
        self->mUnk171 = 1;
        At<u32>(m14, 0x58) = 4;
        LockMutex((u8*)self + 0x1E0);
        u64 v11 = self->mUnk1D0;
        At<u64>(m14, 0) = v11;
        if (v11 != 0) {
            At<u64>(v11, 0x8) = m14;
        }
        At<u64>(m14, 0x8) = 0;
        At<void*>(self, 0x1D8) = ((u8*)self->mUnk1D8) + 0x1;
        if (self->mUnk1C8 == 0) {
            self->mUnk1C8 = m14;
        }
        if (self->mUnk1D0 == v11) {
            self->mUnk1D0 = m14;
        }
        BroadcastConditionVariable((u8*)self + 0x200);
        u64 r5 = UnlockMutex((u8*)self + 0x1E0);
        m26 = r5;
    }
    u32 v15 = self->mUnk172;
    u64 m87;
    if (v15 != 0) {
        m87 = m26;  // cold
    } else {
        u64 v17 = At<u64>((u8*)self->mUnk290, 0);
        At<u32>(v17, 0x58) = 4;
        LockMutex((u8*)self + 0x220);
        u64 v18 = self->mUnk210;
        At<u64>(v17, 0) = v18;
        if (v18 != 0) {
            At<u64>(v18, 0x8) = v17;
        }
        At<u64>(v17, 0x8) = 0;
        u8* v19 = (u8*)self->mUnk218;
        At<void*>(self, 0x218) = v19 + 0x1;
        if (self->mUnk208 == 0) {
            self->mUnk208 = v17;
        }
        if (self->mUnk210 == v18) {
            self->mUnk210 = v17;
        }
        BroadcastConditionVariable((u8*)self + 0x240);
        u64 r8 = UnlockMutex((u8*)self + 0x220);
        u32 v22 = self->mUnk172;
        u64 m69;
        if (v22 != 0) {
            m69 = r8;  // cold
        } else {
            u64 m59;
            for (;;) {
                LockMutex((u8*)self + 0x260);
                u64 m38;
                for (;;) {
                    u64 v23 = self->mUnk248;
                    if (v23 != 0) {
                        m38 = v23;  // cold
                        break;
                    } else {
                        WaitConditionVariable((u8*)self + 0x280, (u8*)self + 0x260);
                        continue;
                    }
                }
                self->mUnk248 = At<u64>(m38, 0x8);
                if (self->mUnk250 == m38) {
                    self->mUnk250 = At<u64>(m38, 0);
                }
                u8* v27 = (u8*)self->mUnk258;
                At<void*>(self, 0x258) = v27 - 1;
                u8* v28 = At<u8*>(m38, 0);
                if (v28 != 0) {
                    At<u64>(v28, 0x8) = At<u64>(m38, 0x8);
                }
                u8* v30 = At<u8*>(m38, 0x8);
                if (v30 != 0) {
                    u64 v31 = At<u64>(m38, 0);
                    At<u64>(v30, 0) = v31;
                }
                At<u64>(m38, 0) = 0;
                At<u64>(m38, 0x8) = 0;
                u64 r11 = UnlockMutex((u8*)self + 0x260);
                u32 v32 = At<u8>(m38, 0x58);
                if (!(((v32 >> 2) & 1) == 0)) {
                    self->mUnk172 = 1;
                }
                u64 v33 = (u64)(s32)self->mUnk288;
                u64 m50;
                if ((u32)v33 == 0) {
                    goto tail0;
                }
                {
                    u64 l0 = self->mUnk290;
                    u64 l1 = v33 << 3;
                    for (;;) {
                        u64 v35 = At<u64>(l0, 0);
                        if (v35 == m38) {
                            break;
                        } else {
                            u64 t1 = l1 - 8;
                            if (l1 != 8) {
                                l0 = (u64)l0 + 0x8;
                                l1 = t1;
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
                    At<u32>(m38, 0x60) = 0xFFFFFFFF;
                    LockMutex((u8*)self + 0x220);
                    u64 v36 = self->mUnk210;
                    At<u64>(m38, 0) = v36;
                    if (v36 != 0) {
                        At<u64>(v36, 0x8) = m38;
                    }
                    At<u64>(m38, 0x8) = 0;
                    At<void*>(self, 0x218) = ((u8*)self->mUnk218) + 0x1;
                    if (self->mUnk208 == 0) {
                        self->mUnk208 = m38;
                    }
                    u64 v39 = self->mUnk210;
                    if (v39 == v36) {
                        self->mUnk210 = m38;
                    }
                    BroadcastConditionVariable((u8*)self + 0x240);
                    u64 r14 = UnlockMutex((u8*)self + 0x220);
                    m50 = r14;
                }
                tail1:;
                if (self->mUnk172 != 0) {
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
