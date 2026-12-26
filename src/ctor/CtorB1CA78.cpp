// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100B1CD40(void*) __asm__("Fn_7100B1CD40");
u64 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Free(u64) __asm__("_Z4FreePv");
void ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjB1CA78 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

void InitB1CA78(ObjB1CA78* self, u8* a1, u8* a2);

// 0x7100B1CA78
void InitB1CA78(ObjB1CA78* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc8, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc8, 2, 0);  // cold
        m6 = At<u16>(loc8, 0);  // cold
        m4 = r0;  // cold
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
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 l0 = m4;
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
                At<u32>(loc4, 0) = m9;  // cold
                CInputStream_Read(a1, loc8, 2, 0);  // cold
                u32 v15 = At<u32>(loc4, 0);  // cold
                u32 v16 = At<u16>(loc8, 0);  // cold
                m11 = At<u32>(a1, 0x38);  // cold
                m13 = v16;  // cold
                m12 = v15;  // cold
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = v13;
                m13 = v20;
                m12 = m9;
            }
            u32 m14;
            if (m11 == 0) {
                u32 t6 = (u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m13;
            }
            if (m12 != 0x7E6A336Au) {
                if (m12 != 0xB00DDF9u) {
                    if (m12 == 0xBCCC0222u) {  // cold
                        ReadProperty((u8*)self + 0x30, a1, a2);  // cold
                    } else {
                        if (m12 != 0x12CEB2FBu) {  // cold
                            CInputStream_Skip(a1, (u64)m14);  // cold
                        } else {
                            u64 r5 = Fn_7100B1CD40(a1);  // cold
                            self->mUnk2C = (u32)r5;  // cold
                        }
                    }
                } else {
                    ReadVector3(loc8, a1);
                    self->mUnk28 = At<f32>(loc8, 0x8);
                    self->mUnk20 = At<u64>(loc8, 0);
                }
            } else {
                new (loc8) Result(ReadStringRef3E41D0(a1, At<u64>(a2, 0x8)));
                u64 v25 = self->mUnk10;
                u64 v26 = At<u64>(loc8, 0x8);
                if (v25 == 0) {
                    u64 m27;
                    if (v25 != 0) {
                        u32 t7 = __atomic_fetch_sub(&At<u32>(v25, 0x8), 1, __ATOMIC_ACQ_REL);
                        u32 m26 = t7 == 1;
                        if (m26 != 0) {
                            Free(self->mUnk10);  // cold
                        }
                        m27 = At<u64>(loc8, 0x8);
                    } else {
                        m27 = v26;
                    }
                    self->mUnk08 = At<u64>(loc8, 0);
                    self->mUnk10 = m27;
                    self->mUnk18 = At<u64>(loc8, 0x10);
                    if (m27 != 0) {
                        ADD_REF_COUNT(m27);
                        u8* v31 = At<u8*>(loc8, 0x8);
                        if (v31 != 0) {
                            u32 t15 = __atomic_fetch_sub(&At<u32>(v31, 0x8), 1, __ATOMIC_ACQ_REL);
                            u32 m32 = t15 != 1;
                            if (m32 == 0) {
                                Free(At<u64>(loc8, 0x8));
                            }
                        }
                    }
                } else {
                    if (v25 == v26) {
                        self->mUnk08 = At<u64>(loc8, 0);  // cold
                        self->mUnk18 = At<u64>(loc8, 0x10);  // cold
                        u32 t19 = __atomic_fetch_sub(&At<u32>(v25, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                        u32 m35 = t19 != 1;  // cold
                        if (m35 == 0) {  // cold
                            Free(At<u64>(loc8, 0x8));  // cold
                        }
                    } else {
                        u64 m39;
                        if (v25 != 0) {
                            u32 t23 = __atomic_fetch_sub(&At<u32>(v25, 0x8), 1, __ATOMIC_ACQ_REL);
                            u32 m38 = t23 == 1;
                            if (m38 != 0) {
                                Free(self->mUnk10);  // cold
                            }
                            m39 = At<u64>(loc8, 0x8);
                        } else {
                            m39 = v26;
                        }
                        self->mUnk08 = At<u64>(loc8, 0);
                        self->mUnk10 = m39;
                        self->mUnk18 = At<u64>(loc8, 0x10);
                        if (m39 != 0) {
                            ADD_REF_COUNT(m39);
                            u8* v40 = At<u8*>(loc8, 0x8);
                            if (v40 != 0) {
                                u32 t31 = __atomic_fetch_sub(&At<u32>(v40, 0x8), 1, __ATOMIC_ACQ_REL);
                                u32 m44 = t31 != 1;
                                if (m44 == 0) {
                                    Free(At<u64>(loc8, 0x8));
                                }
                            }
                        }
                    }
                }
            }
            u32 t35 = (u32)l1 + 1;
            if (t35 == t2) {
                break;
            }
            l1 = (u64)t35;
        }
    }
}
