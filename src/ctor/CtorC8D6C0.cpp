// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result LookupSharedById(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_7100536220(u64, void*, u64, u32) __asm__("Fn_7100536220");
u64 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void ReserveArenaShared53643C(u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct ObjC8D6C0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void InitC8D6C0(ObjC8D6C0* self, u8* a1, u64 a2);

// 0x7100C8D6C0
void InitC8D6C0(ObjC8D6C0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0x10, 2, 0);
        m6 = At<u16>(frame, 0x10);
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
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v8 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0;
            u32 m8;
            if (v8 == 0) {
                CInputStream_Read(a1, frame + 0x10, 4, 0);
                m8 = At<u32>(frame, 0x10);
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
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                CInputStream_Read(a1, frame + 0x10, 2, 0);
                u32 v16 = At<u16>(frame, 0x10);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v17;
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (m11 != 0) ? m12 : t6;
            if (m9 != 0x64CF8935u) {
                CInputStream_Skip(a1, (u64)t7);
            } else {
                u32 v22 = self->mUnk18;
                u32 r4 = Fn_7100536220(At<u64>(frame, 0x8), a1, a2, (u64)v22);
                if (r4 != 0) {
                    u64 l2 = 0;
                    for (;;) {
                        u32 v24 = At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0;
                        u32 m13;
                        if (v24 == 0) {
                            CInputStream_Read(a1, frame + 0x10, 4, 0);
                            m13 = At<u32>(frame, 0x10);
                        } else {
                            u8* v26 = At<u8*>(a1, 0x20);
                            u64 v27 = At<u64>(a1, 0x8);
                            u8* t8 = (u8*)((u64)(v26) + v27);
                            u32 v28 = At<u32>(t8, 0);
                            At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                            At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                            m13 = v28;
                        }
                        u32 v30 = At<u32>(a1, 0x38);
                        u32 m14;
                        if (v30 == 0) {
                            u32 t9 = (u32)((u32)(m13) >> 24 | ((u32)(m13) >> 8 & 0xFF00) | ((u32)(m13) << 8 & 0xFF0000) | (u32)(m13) << 24);  // cold
                            m14 = t9;  // cold
                        } else {
                            m14 = m13;
                        }
                        if (m14 == 0) {
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = v7;
                            ADD_REF_COUNT(v7);
                        } else {
                            new (frame + 0x10) Result(LookupSharedById(a1, (u64)m14, a2));
                        }
                        u64 v31 = At<u64>(frame, 0x10);
                        u64 v32 = At<u64>(frame, 0x18);
                        ADD_REF_COUNT(v32);
                        u32 v33 = self->mUnk18;
                        u32 v34 = self->mUnk1C;
                        u32 m19;
                        if ((s32)v33 >= (s32)v34) {
                            u64 v35 = At<u64>(frame, 0x8);
                            u64 t20 = (u64)(s32)((v34 == 0) ? 4 : (v34 << 1));
                            ReserveArenaShared53643C(v35, t20);
                            u32 v36 = self->mUnk18;
                            m19 = v36;
                        } else {
                            m19 = v33;
                        }
                        u64 v37 = self->mUnk20;
                        self->mUnk18 = m19 + 1;
                        u8* t22 = (u8*)((u64)(v37 + ((u64)(s32)m19 << 4)));
                        At<u64>(t22, 0) = v31;
                        At<u64>(t22, 0x8) = v32;
                        ADD_REF_COUNT(v7);
                        u32 m23;
                        for (;;) {
                            u32 t27 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                            u32 t28 = t27 - 1;
                            u32 t29 = t27;
                            u32 t30 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t30 == 0) {
                                m23 = t28;
                                break;
                            }
                        }
                        if ((s32)m23 <= 0) {
                            u8* v38 = At<u8*>(v7, 0);
                            ((void (*)(u64, u32))At<u64>(v38, 0x8))(v7, 0);
                        }
                        u8* v40 = At<u8*>(frame, 0x18);
                        u32 m25;
                        for (;;) {
                            u32 t31 = __atomic_load_n(&At<u32>(v40, 0x8), __ATOMIC_ACQUIRE);
                            u32 t32 = t31 - 1;
                            u32 t33 = t31;
                            u32 t34 = (u32)!__atomic_compare_exchange_n(&At<u32>(v40, 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t34 == 0) {
                                m25 = t32;
                                break;
                            }
                        }
                        if ((s32)m25 <= 0) {
                            u64 v41 = At<u64>(frame, 0x18);
                            u8* v42 = At<u8*>(v41, 0);
                            ((void (*)(u64, u32))At<u64>(v42, 0x8))(v41, 0);
                        }
                        u32 t35 = (u32)l2 + 1;
                        if (t35 == r4) {
                            break;
                        }
                        l2 = (u64)t35;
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
