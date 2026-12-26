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
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Obj4B1190 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init4B1190(Obj4B1190* self, u8* a1, u64 a2);

// 0x71004B1190
void Init4B1190(Obj4B1190* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, (frame + 0x10), 2, 0);  // cold
        m6 = (u32)At<u16>(frame, 0x10);  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = (u32)At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0) ? m6 : t1);
    if (t2 != 0) {
        u64 v7 = At<u64>(gNullOwner, 0);
        u64 l1 = 0;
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
            u32 m13;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                At<u32>(frame, 0x38) = m9;  // warm 1
                CInputStream_Read(a1, (frame + 0x10), 2, 0);  // warm 1
                u32 v16 = At<u32>(frame, 0x38);  // warm 1
                u32 v17 = (u32)At<u16>(frame, 0x10);  // warm 1
                m13 = At<u32>(a1, 0x38);  // warm 1
                m11 = v17;  // warm 1
                m12 = v16;  // warm 1
            } else {
                u8* v19 = At<u8*>(a1, 0x20);
                u64 v20 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v19) + v20);
                u32 v21 = (u32)At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v20 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m13 = v14;
                m11 = v21;
                m12 = m9;
            }
            u32 m14;
            if (m13 == 0) {
                u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 1
                m14 = t6;  // warm 1
            } else {
                m14 = m11;
            }
            if (m12 != 0xF09C3773u) {
                if (m12 != 0x7F34FDB9u) {  // warm 1
                    if (m12 != 0x28EF14FDu) {  // warm 1
                        if (m12 != 0x8B5008E4u) {  // warm 1
                            CInputStream_Skip(a1, (u64)m14);  // warm 1
                        } else {
                            ReadBool((u8*)self + 0x12, a1, a2);  // warm 1
                        }
                    } else {
                        ReadBool((u8*)self + 0x10, a1, a2);  // warm 1
                    }
                } else {
                    ReadBool((u8*)self + 0x11, a1, a2);  // warm 1
                }
            } else {
                u32 v23 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x10) = 0;
                u32 m26;
                u32 m25;
                if (v23 == 0) {
                    CInputStream_Read(a1, (frame + 0x10), 4, 0);  // warm 1
                    u32 v24 = At<u32>(frame, 0x10);  // warm 1
                    m26 = At<u32>(a1, 0x38);  // warm 1
                    m25 = v24;  // warm 1
                } else {
                    u8* v26 = At<u8*>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u8* t7 = (u8*)((u64)(v26) + v27);
                    u32 v28 = At<u32>(t7, 0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                    m26 = m13;
                    m25 = v28;
                }
                u32 m27 = m26 == 0 ? (u32)__builtin_bswap32(m25) : m25;
                if (m27 == 0) {
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);
                } else {
                    new ((frame + 0x10)) Result(LookupSharedById(a1, (u64)m27, a2));
                }
                u64 v30 = At<u64>(frame, 0x10);
                u64 v31 = At<u64>(frame, 0x18);
                __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 1, __ATOMIC_ACQ_REL);
                u64 v32 = self->mUnk00;
                u64 m37;
                if (v32 != v30) {
                    At<u64>(frame, 0x8) = v30;  // warm 1
                    u8* v33 = (u8*)self->mUnk08;  // warm 1
                    At<u64>(frame, 0x38) = v31;  // warm 1
                    u32 m33;  // warm 1
                    u32 t18 = __atomic_sub_fetch((u32*)(v33 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                    m33 = t18;  // warm 1
                    if ((s32)m33 <= 0) {  // warm 1
                        u64 v34 = self->mUnk08;  // warm 1
                        ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v34, 0), 0x8)))(v34, 0);  // warm 1
                    }
                    u64 v37 = At<u64>(frame, 0x8);  // warm 1
                    u64 v38 = At<u64>(frame, 0x38);  // warm 1
                    self->mUnk00 = v37;  // warm 1
                    self->mUnk08 = v38;  // warm 1
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                    m37 = v7;  // warm 1
                } else {
                    m37 = v31;
                }
                u32 m42;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)m37 + 0x8), 1, __ATOMIC_ACQ_REL);
                m42 = t26;
                if ((s32)m42 <= 0) {
                    ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)m37, 0), 0x8)))(m37, 0);  // warm 1
                }
                u8* v41 = At<u8*>(frame, 0x18);
                u32 m45;
                u32 t30 = __atomic_sub_fetch((u32*)(v41 + 0x8), 1, __ATOMIC_ACQ_REL);
                m45 = t30;
                if ((s32)m45 <= 0) {
                    u64 v42 = At<u64>(frame, 0x18);  // warm 1
                    ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v42, 0), 0x8)))(v42, 0);  // warm 1
                }
            }
            u32 t33 = (u32)((u32)l1 + 1);
            if (t33 == t2) {
                break;
            }
            l1 = (u64)t33;
        }
    }
}
