// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_7100706D20(void*) __asm__("Fn_7100706D20");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void ReadProperties706C04(u64, void*, u64) __asm__("_Z20ReadProperties706C04P16Properties706C04R12CInputStream");
void ReadProps706D60(void*, void*, u64) __asm__("_Z15ReadProps706D60P11Props706D60R12CInputStreamRK14LooseDataScope");

struct Obj706868 {
    u8 mPad00[0x168];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u8 mPad178[0x20];
    u32 mUnk198;  // 0x198
};

void Init706868(Obj706868* self, u8* a1, u64 a2);

// 0x7100706868
void Init706868(Obj706868* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, (frame + 0x10), 2, 0);  // cold
        m6 = (u32)At<u16>(frame, 0x10);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = (u32)At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0) ? m6 : t1);
    if (t2 != 0) {
        At<void*>(frame, 0x8) = (u8*)self + 0x178;
        u64 v7 = At<u64>(gNullOwner, 0);
        u64 l0 = m4;
        u64 l1 = 0xA66BEA89;
        u64 l2 = 0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0;
            u32 m8;
            if (v8 == 0) {
                CInputStream_Read(a1, (frame + 0x10), 4, 0);  // warm 1
                m8 = At<u32>(frame, 0x10);  // warm 1
            } else {
                u8* v10 = At<u8*>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v10) + v11);
                u32 v12 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9 = v14 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                CInputStream_Read(a1, (frame + 0x10), 2, 0);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x10);  // warm 3
                m11 = At<u32>(a1, 0x38);  // warm 3
                m12 = v16;  // warm 3
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = (u32)At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            u64 m44;
            if ((s32)m9 > (s32)0xB3BFE26u) {
                u64 m36;
                if (m9 != 0xB3BFE27u) {
                    if (m9 != 0x71B4620Fu) {
                        CInputStream_Skip(a1, (u64)m13);  // warm 5
                    } else {
                        u64 r4 = Fn_7100706D20(a1);
                        self->mUnk198 = (u32)r4;
                    }
                    m36 = l1;
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x10) = 0;
                    u32 m18;
                    u32 m17;
                    if (v22 == 0) {
                        CInputStream_Read(a1, (frame + 0x10), 4, 0);  // warm 6
                        u32 v23 = At<u32>(frame, 0x10);  // warm 6
                        m18 = At<u32>(a1, 0x38);  // warm 6
                        m17 = v23;  // warm 6
                    } else {
                        u8* v25 = At<u8*>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u8* t7 = (u8*)((u64)(v25) + v26);
                        u32 v27 = At<u32>(t7, 0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m18 = m11;
                        m17 = v27;
                    }
                    u32 m19 = m18 == 0 ? (u32)__builtin_bswap32(m17) : m17;
                    if (m19 == 0) {
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x10)) Result(LookupSharedById(a1, (u64)m19, a2));
                    }
                    u64 v29 = At<u64>(frame, 0x10);
                    u64 v30 = At<u64>(frame, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 1, __ATOMIC_ACQ_REL);
                    u64 v31 = self->mUnk168;
                    u64 m29;
                    if (v31 == v29) {
                        m29 = v30;
                    } else {
                        u8* v32 = (u8*)self->mUnk170;
                        u32 m25;
                        u32 t18 = __atomic_sub_fetch((u32*)(v32 + 0x8), 1, __ATOMIC_ACQ_REL);
                        m25 = t18;
                        if (!((s32)m25 > 0)) {
                            u64 v33 = self->mUnk170;
                            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v33, 0), 0x8)))(v33, 0);
                        }
                        self->mUnk168 = v29;
                        self->mUnk170 = v30;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);
                        m29 = v7;
                    }
                    u32 m33;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m29 + 0x8), 1, __ATOMIC_ACQ_REL);
                    m33 = t26;
                    if (!((s32)m33 > 0)) {
                        ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)m29, 0), 0x8)))(m29, 0);
                    }
                    u8* v38 = At<u8*>(frame, 0x18);
                    u32 m35;
                    u32 t30 = __atomic_sub_fetch((u32*)(v38 + 0x8), 1, __ATOMIC_ACQ_REL);
                    m35 = t30;
                    if (!((s32)m35 > 0)) {
                        u64 v39 = At<u64>(frame, 0x18);
                        ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v39, 0), 0x8)))(v39, 0);
                    }
                    m36 = 0xA66BEA89;
                }
                m44 = m36;
            } else {
                if (m9 == (u32)l1) {
                    ReadProps706D60((u8*)self + 0x8, a1, a2);
                } else {
                    if (m9 != 0xAC03676Fu) {
                        if (m9 != 0xA1F74A9Au) {  // warm 8
                            CInputStream_Skip(a1, (u64)m13);  // warm 8
                        } else {
                            ReadBool((u8*)self + 0x19C, a1, a2);  // warm 9
                        }
                    } else {
                        ReadProperties706C04(At<u64>(frame, 0x8), a1, a2);
                    }
                }
                m44 = l1;
            }
            u32 t33 = (u32)((u32)l2 + 1);
            if (t33 == t2) {
                break;
            }
            l1 = m44;
            l2 = (u64)t33;
        }
    }
}
