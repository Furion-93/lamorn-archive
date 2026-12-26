// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj12BC94 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x40];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x60];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
};

u64 Init12BC94(Obj12BC94* self, u32 a1, u32 a2, u32 a3);

// 0x710012BC94
u64 Init12BC94(Obj12BC94* self, u32 a1, u32 a2, u32 a3) {
    u32 v0 = self->mUnkCC;
    u64 m32;
    u32 m34;
    if (((v0 >> 7) & 1) == 0) {
        u64 v1 = self->mUnk110;
        u64 m10;
        u32 m12;
        if (v1 == 0) {
            m10 = (u64)self;
            m12 = (u32)a3;
        } else {
            u32 v2 = At<u16>(v1, 0x94);
            u32 t0 = (u32)a2 & 0xFFFFu;
            u32 t1 = (u32)a1 & 0xFFFFu;
            u32 t3 = (u32)(((v2 == (u32)(u16)(u32)a2) ? t0 == 0xFFFFu : 1) ? 0x20u : 0);
            u32 t4 = (u32)(((v2 == (u32)(u16)(u32)a1) ? t1 != 0xFFFFu : 0) ? 0 : t3);
            self->mUnkCC = t4 | (v0 & 0xFFFFFFDFu);
            u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x80))(self);
            u32 v5 = At<u8>(v1, 0x48);
            u32 t6 = (u32)(((u32)(v5 & 2) == 0) ? 1 : 0);
            u64 m7;
            if (((((u32)r0 ^ t6) >> 0) & 1) != 0) {
                m7 = r0;
            } else {
                u32 t8 = v5 & 0xFFFFFFFDu;
                u32 t9 = (u32)(((u32)((u32)r0 & 1) != 0) ? 2 : 0);
                u32 t10 = t8 | t9;
                At<u8>(v1, 0x48) = (u8)t10;
                u64 m4;
                if (((v5 >> 2) & 1) != 0) {
                    m4 = r0;
                } else {
                    u64 m1;
                    if ((t10 & 3) != 3) {
                        m1 = r0;
                    } else {
                        u64 l0 = At<u64>(v1, 0x28);
                        for (;;) {
                            u64 v7 = At<u64>(l0, 0);
                            if (v7 == 0) {
                                break;
                            }
                            l0 = v7;
                        }
                        LockMutex((u8*)l0 + 0x78);
                        u64 v8 = At<u64>(l0, 0x30);
                        At<u64>(v1, 0x18) = v8;
                        At<u64>(v1, 0x20) = 0;
                        if (v8 != 0) {
                            At<u64>(v8, 0x20) = v1;
                        }
                        At<void*>(l0, 0x38) = At<u8*>(l0, 0x38) + 0x1;
                        if (At<u64>(l0, 0x28) == 0) {
                            At<u64>(l0, 0x28) = v1;
                        }
                        if (At<u64>(l0, 0x30) == v8) {
                            At<u64>(l0, 0x30) = v1;
                        }
                        u8* r2 = (u8*)RegistryOf(l0);
                        Register(At<u64>(r2, 0), (u8*)v1 + 0x38);
                        u64 r4 = UnlockMutex((u8*)l0 + 0x78);
                        u32 v13 = At<u8>(v1, 0x48);
                        At<u8>(v1, 0x48) = (u8)(v13 | 4);
                        m1 = r4;
                    }
                    m4 = m1;
                }
                m7 = m4;
            }
            m10 = m7;
            m12 = v2;
        }
        m32 = m10;
        m34 = m12;
    } else {
        u32 v15 = At<u8>((u8*)self->mUnk18, 0x6C);
        u64 m28;
        u32 m30;
        if (((v15 >> 3) & 1) != 0) {
            u64 v16 = self->mUnk110;
            u64 m24;
            u32 m26;
            if (v16 == 0) {
                m24 = (u64)self;
                m26 = (u32)a3;
            } else {
                u32 v17 = At<u16>(v16, 0x94);
                u32 t13 = (u32)a2 & 0xFFFFu;
                u32 t16 = (u32)(((v17 == (u32)(u16)(u32)a2) ? t13 == 0xFFFFu : 1) ? 0x20u : 0);
                u32 t17 = (u32)(((v17 == (u32)(u16)(u32)a1) ? ((u32)a1 & 0xFFFFu) != 0xFFFFu : 0) ? 0 : t16);
                self->mUnkCC = t17 | (v0 & 0xFFFFFFDFu);
                u64 r5 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x80))(self);
                u32 v20 = At<u8>(v16, 0x48);
                u32 t19 = (u32)(((u32)(v20 & 2) == 0) ? 1 : 0);
                u32 t20 = (u32)r5 ^ t19;
                u64 m21;
                if (((t20 >> 0) & 1) != 0) {
                    m21 = r5;
                } else {
                    u32 t21 = v20 & 0xFFFFFFFDu;
                    u32 t22 = (u32)(((u32)((u32)r5 & 1) != 0) ? 2 : 0);
                    u32 t23 = t21 | t22;
                    At<u8>(v16, 0x48) = (u8)t23;
                    u64 m18;
                    if (((v20 >> 2) & 1) != 0) {
                        m18 = r5;
                    } else {
                        u32 t24 = t23 & 3;
                        u64 m15;
                        if (t24 != 3) {
                            m15 = r5;
                        } else {
                            u64 l1 = At<u64>(v16, 0x28);
                            for (;;) {
                                u64 v22 = At<u64>(l1, 0);
                                if (v22 == 0) {
                                    break;
                                }
                                l1 = v22;
                            }
                            LockMutex((u8*)l1 + 0x78);
                            u64 v23 = At<u64>(l1, 0x30);
                            At<u64>(v16, 0x18) = v23;
                            At<u64>(v16, 0x20) = 0;
                            if (v23 != 0) {
                                At<u64>(v23, 0x20) = v16;
                            }
                            At<void*>(l1, 0x38) = At<u8*>(l1, 0x38) + 0x1;
                            if (At<u64>(l1, 0x28) == 0) {
                                At<u64>(l1, 0x28) = v16;
                            }
                            if (At<u64>(l1, 0x30) == v23) {
                                At<u64>(l1, 0x30) = v16;
                            }
                            u8* r7 = (u8*)RegistryOf(l1);
                            Register(At<u64>(r7, 0), (u8*)v16 + 0x38);
                            u64 r9 = UnlockMutex((u8*)l1 + 0x78);
                            u32 v28 = At<u8>(v16, 0x48);
                            At<u8>(v16, 0x48) = (u8)(v28 | 4);
                            m15 = r9;
                        }
                        m18 = m15;
                    }
                    m21 = m18;
                }
                m24 = m21;
                m26 = v17;
            }
            m28 = m24;
            m30 = m26;
        } else {
            m28 = (u64)self;
            m30 = (u32)a3;
        }
        m32 = m28;
        m34 = m30;
    }
    u64 v29 = (u64)(s32)self->mUnk68;
    u64 m39;
    if ((u32)v29 != 0) {
        u64 v30 = self->mUnk60;
        u64 m36;
        u64 l2 = m32;
        u64 l3 = v30;
        u64 l4 = v29 << 3;
        for (;;) {
            u64 v31 = At<u64>(l3, 0);
            u64 v33 = (u64)VtableEntry(v31, 0xA8);
            u64 r10 = ((u64 (*)(u64, u32, u32, u32))v33)(v31, (u64)(u32)a1, (u64)(u32)a2, (u64)m34);
            u64 t27 = l4 - 8;
            if (l4 == 8) {
                m36 = r10;
                break;
            } else {
                l2 = r10;
                l3 = (u64)l3 + 0x8;
                l4 = t27;
                continue;
            }
        }
        m39 = m36;
    } else {
        m39 = m32;
    }
    return m39;
}
