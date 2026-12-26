// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
u64 SetDrawn(u64, u32) __asm__("Fn_71006A5B30");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC37140 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xFB];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x59];
    u8 mUnk179;  // 0x179
    u8 mUnk17A;  // 0x17A
    u8 mPad17B[0x5];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
};

u64 Fn_7100C37140(ObjC37140* self) __asm__("Fn_7100C37140");

// 0x7100C37140
u64 Fn_7100C37140(ObjC37140* self) {
    u64 v0 = self->mUnk118;
    u64 m70;
    if (v0 == 0) {
        m70 = (u64)self;
    } else {
        u32 t0 = self->mUnk1C & 0xF8u;
        u32 v2 = self->mUnk179;
        u64 m48;
        u32 m50;
        if (t0 != 0xD8u || v2 == 0) {
            u32 v3 = At<u8>(v0, 0x48);
            u64 m19;
            if (((v3 >> 1) & 1) != 0) {
                u32 t2 = (v3 & 0xFFFFFFFDu) | 0;
                At<u8>(v0, 0x48) = (u8)t2;
                u64 m12;
                if (((v3 >> 2) & 1) != 0) {
                    m12 = (u64)self;
                } else {
                    u64 m5;
                    if ((t2 & 3) != 3) {
                        m5 = (u64)self;
                    } else {
                        u64 l0 = At<u64>(v0, 0x28);
                        for (;;) {
                            u64 v5 = At<u64>(l0, 0);
                            if (v5 == 0) {
                                break;
                            }
                            l0 = v5;
                        }
                        LockMutex((u8*)l0 + 0x78);
                        u64 v6 = At<u64>(l0, 0x30);
                        At<u64>(v0, 0x18) = v6;
                        At<u64>(v0, 0x20) = 0;
                        if (v6 != 0) {
                            At<u64>(v6, 0x20) = v0;
                        }
                        At<void*>(l0, 0x38) = At<u8*>(l0, 0x38) + 0x1;
                        if (At<u64>(l0, 0x28) == 0) {
                            At<u64>(l0, 0x28) = v0;
                        }
                        if (At<u64>(l0, 0x30) == v6) {
                            At<u64>(l0, 0x30) = v0;
                        }
                        u8* r1 = (u8*)RegistryOf(l0);
                        Register(At<u64>(r1, 0), (u8*)v0 + 0x38);
                        u64 r3 = UnlockMutex((u8*)l0 + 0x78);
                        u32 v11 = At<u8>(v0, 0x48);
                        At<u8>(v0, 0x48) = (u8)(v11 | 4);
                        m5 = r3;
                    }
                    m12 = m5;
                }
                m19 = m12;
            } else {
                m19 = (u64)self;
            }
            m48 = m19;
            m50 = 0;
        } else {
            u32 v12 = self->mUnk17A;
            u32 v13 = At<u8>(v0, 0x48);
            u32 t5 = v12 == 0;
            u32 t6 = (u32)(((u32)(v13 & 2) == 0) ? 1 : 0);
            u64 m41;
            if ((((t5 ^ t6) >> 0) & 1) == 0) {
                u32 t11 = (v13 & 0xFFFFFFFDu) | ((v12 == 0) << 1);
                At<u8>(v0, 0x48) = (u8)t11;
                u64 m34;
                if (((v13 >> 2) & 1) != 0) {
                    m34 = (u64)self;
                } else {
                    u64 m27;
                    if ((t11 & 3) != 3) {
                        m27 = (u64)self;
                    } else {
                        u64 l1 = At<u64>(v0, 0x28);
                        for (;;) {
                            u64 v15 = At<u64>(l1, 0);
                            if (v15 == 0) {
                                break;
                            }
                            l1 = v15;
                        }
                        LockMutex((u8*)l1 + 0x78);
                        u64 v16 = At<u64>(l1, 0x30);
                        At<u64>(v0, 0x18) = v16;
                        At<u64>(v0, 0x20) = 0;
                        if (v16 != 0) {
                            At<u64>(v16, 0x20) = v0;
                        }
                        At<void*>(l1, 0x38) = At<u8*>(l1, 0x38) + 0x1;
                        if (At<u64>(l1, 0x28) == 0) {
                            At<u64>(l1, 0x28) = v0;
                        }
                        if (At<u64>(l1, 0x30) == v16) {
                            At<u64>(l1, 0x30) = v0;
                        }
                        u8* r5 = (u8*)RegistryOf(l1);
                        Register(At<u64>(r5, 0), (u8*)v0 + 0x38);
                        u64 r7 = UnlockMutex((u8*)l1 + 0x78);
                        u32 v21 = At<u8>(v0, 0x48);
                        At<u8>(v0, 0x48) = (u8)(v21 | 4);
                        m27 = r7;
                    }
                    m34 = m27;
                }
                m41 = m34;
            } else {
                m41 = (u64)self;
            }
            m48 = m41;
            m50 = t5;
        }
        u64 v22 = (u64)(s32)self->mUnk180;
        u64 m63;
        if ((u32)v22 != 0) {
            u64 v23 = self->mUnk188;
            u64 m56;
            u64 l2 = m48;
            u64 l3 = v23;
            u64 l4 = v22 << 3;
            for (;;) {
                u64 r8 = SetDrawn(At<u64>(l3, 0), (u64)m50);
                u64 t15 = l4 - 8;
                if (l4 == 8) {
                    m56 = r8;
                    break;
                }
                l2 = r8;
                l3 = (u64)l3 + 0x8;
                l4 = t15;
            }
            m63 = m56;
        } else {
            m63 = m48;
        }
        m70 = m63;
    }
    return m70;
}
