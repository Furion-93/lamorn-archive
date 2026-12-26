// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Free(u64) __asm__("_Z4FreePv");
Result ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void ReadStringRefInto3E4060(void*, void*,
                             void*) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjC6E6B0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void InitC6E6B0(ObjC6E6B0* self, u8* a1, u8* a2);

// 0x7100C6E6B0
void InitC6E6B0(ObjC6E6B0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc8, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, loc8, 2, 0);  // cold
        m6 = At<u16>(loc8, 0);  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 l1 = 0;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(loc8, 0) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, loc8, 4, 0);  // cold
                m8 = At<u32>(loc8, 0);  // cold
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
            u32 m9 = v13 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(loc8, 0) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(loc8, 0x34) = m9;  // cold
                CInputStream_Read(a1, loc8, 2, 0);  // cold
                u32 v15 = At<u32>(loc8, 0x34);  // cold
                u32 v16 = At<u16>(loc8, 0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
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
            if (m12 != 0x3C1DADD0u) {
                if (m12 != 0x44A797FBu) {  // cold
                    CInputStream_Skip(a1, (u64)t7);  // cold
                } else {
                    ReadStringRefInto3E4060((u8*)self + 0x8, a1, a2);  // cold
                }
            } else {
                new (loc8) Result(ReadStringRef3E41D0(a1, At<u64>(a2, 0x8)));
                u64 v23 = self->mUnk28;
                u64 v24 = At<u64>(loc8, 0x8);
                if (v23 == 0) {
                    u64 m20;  // warm 1
                    if (v23 != 0) {  // warm 1
                        u32 t8 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);
                        u32 m19 = t8 == 1;
                        if (m19 != 0) {
                            Free(self->mUnk28);  // cold
                        }
                        m20 = At<u64>(loc8, 0x8);
                    } else {  // warm 1
                        m20 = v24;
                    }
                    self->mUnk20 = At<u64>(loc8, 0);  // warm 1
                    self->mUnk28 = m20;  // warm 1
                    self->mUnk30 = At<u64>(loc8, 0x10);  // warm 1
                    if (m20 != 0) {  // warm 1
                        ADD_REF_COUNT(m20);
                        u8* v29 = At<u8*>(loc8, 0x8);
                        if (v29 != 0) {
                            u32 t16 = __atomic_fetch_sub(&At<u32>(v29, 0x8), 1, __ATOMIC_ACQ_REL);
                            u32 m25 = t16 != 1;
                            if (m25 == 0) {
                                Free(At<u64>(loc8, 0x8));
                            }
                        }
                    }
                } else {
                    if (v23 == v24) {
                        self->mUnk20 = At<u64>(loc8, 0);  // cold
                        self->mUnk30 = At<u64>(loc8, 0x10);  // cold
                        u32 t20 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                        u32 m28 = t20 != 1;  // cold
                        if (m28 == 0) {  // cold
                            Free(At<u64>(loc8, 0x8));  // cold
                        }
                    } else {
                        u64 m32;
                        if (v23 != 0) {
                            u32 t24 = __atomic_fetch_sub(&At<u32>(v23, 0x8), 1, __ATOMIC_ACQ_REL);
                            u32 m31 = t24 == 1;
                            if (m31 != 0) {
                                Free(self->mUnk28);  // cold
                            }
                            m32 = At<u64>(loc8, 0x8);
                        } else {
                            m32 = v24;
                        }
                        self->mUnk20 = At<u64>(loc8, 0);
                        self->mUnk28 = m32;
                        self->mUnk30 = At<u64>(loc8, 0x10);
                        if (m32 != 0) {
                            ADD_REF_COUNT(m32);
                            u8* v38 = At<u8*>(loc8, 0x8);
                            if (v38 != 0) {
                                u32 t32 = __atomic_fetch_sub(&At<u32>(v38, 0x8), 1, __ATOMIC_ACQ_REL);
                                u32 m37 = t32 != 1;
                                if (m37 == 0) {
                                    Free(At<u64>(loc8, 0x8));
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
