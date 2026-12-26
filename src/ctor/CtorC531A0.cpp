// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Free(u64) __asm__("_Z4FreePv");
Result ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC531A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitC531A0(ObjC531A0* self, u8* a1, u8* a2);

// 0x7100C531A0
void InitC531A0(ObjC531A0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0x8, 2, 0);
        m6 = At<u16>(frame, 0x8);
        m4 = r0;
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    if (t2 != 0) {
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, frame + 0x8, 4, 0);
                m8 = At<u32>(frame, 0x8);
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(frame, 0x8) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(frame, 0x4) = m9;
                CInputStream_Read(a1, frame + 0x8, 2, 0);
                u32 v15 = At<u32>(frame, 0x4);
                u32 v16 = At<u16>(frame, 0x8);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v16;
                m13 = v17;
                m12 = v15;
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (m13 != 0) ? m11 : t6;
            if (m12 != 0xA50F25C3u) {
                CInputStream_Skip(a1, (u64)t7);
            } else {
                new (frame + 0x8) Result(ReadStringRef3E41D0(a1, At<u64>(a2, 0x8)));
                u64 v23 = self->mUnk10;
                u64 v24 = At<u64>(frame, 0x10);
                if (v23 == 0) {
                    u64 m17;
                    if (v23 != 0) {
                        u32 t8 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);
                        u32 m16 = t8 == 1;
                        if (m16 != 0) {
                            Free(self->mUnk10);
                        }
                        m17 = At<u64>(frame, 0x10);
                    } else {
                        m17 = v24;
                    }
                    self->mUnk08 = At<u64>(frame, 0x8);
                    self->mUnk10 = m17;
                    self->mUnk18 = At<u64>(frame, 0x18);
                    if (m17 != 0) {
                        ADD_REF_COUNT(m17);
                        u8* v29 = At<u8*>(frame, 0x10);
                        if (v29 != 0) {
                            u32 t16 = __atomic_fetch_sub(&At<u32>(v29, 0x8), 1, __ATOMIC_ACQ_REL);
                            u32 m22 = t16 != 1;
                            if (m22 == 0) {
                                Free(At<u64>(frame, 0x10));
                            }
                        }
                    }
                } else {
                    if (v23 == v24) {
                        self->mUnk08 = At<u64>(frame, 0x8);
                        self->mUnk18 = At<u64>(frame, 0x18);
                        u32 t20 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);
                        u32 m25 = t20 != 1;
                        if (m25 == 0) {
                            Free(At<u64>(frame, 0x10));
                        }
                    } else {
                        u64 m29;
                        if (v23 != 0) {
                            u32 t24 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);
                            u32 m28 = t24 == 1;
                            if (m28 != 0) {
                                Free(self->mUnk10);
                            }
                            m29 = At<u64>(frame, 0x10);
                        } else {
                            m29 = v24;
                        }
                        self->mUnk08 = At<u64>(frame, 0x8);
                        self->mUnk10 = m29;
                        self->mUnk18 = At<u64>(frame, 0x18);
                        if (m29 != 0) {
                            ADD_REF_COUNT(m29);
                            u8* v38 = At<u8*>(frame, 0x10);
                            if (v38 != 0) {
                                u32 t32 = __atomic_fetch_sub(&At<u32>(v38, 0x8), 1, __ATOMIC_ACQ_REL);
                                u32 m34 = t32 != 1;
                                if (m34 == 0) {
                                    Free(At<u64>(frame, 0x10));
                                }
                            }
                        }
                    }
                }
            }
            u32 t36 = (u32)l1 + 1;
            if (t36 == t2) {
                break;
            }
            l1 = (u64)t36;
        }
    }
}
