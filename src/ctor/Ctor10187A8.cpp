// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void EnsureRecords(void*) __asm__("Fn_710017316C");
Result EmptyHit() __asm__("Fn_71003B45D0");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_7100507794() __asm__("Fn_7100507794");
void Fn_7100556FA4(void*, u64) __asm__("Fn_7100556FA4");
u64 GetWorldId(u64) __asm__("Fn_710057828C");
Result Fn_71006065DC() __asm__("Fn_71006065DC");
void Fn_7100E00B7C(void*, void*) __asm__("Fn_7100E00B7C");
void Fn_7100E00BD4(void*, u64) __asm__("Fn_7100E00BD4");
u64 Fn_7100E04B74(u64, void*, void*, u64, void*, void*) __asm__("Fn_7100E04B74");
u64 Fn_7100E85378(u64, void*) __asm__("Fn_7100E85378");
Result Fn_7101018998(u64, void*, u64) __asm__("Fn_7101018998");
u64 Fn_7101018A38(void*, void*) __asm__("Fn_7101018A38");
u64 Fn_7101018ACC(void*, void*) __asm__("Fn_7101018ACC");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
Result TransformAabb(void*, u64) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct Obj10187A8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
};

u64 Init10187A8(Obj10187A8* self, u8* a1);

// 0x71010187A8
u64 Init10187A8(Obj10187A8* self, u8* a1) {
    alignas(4) u8 loc4[0x18];
    alignas(4) u8 loc1C[0x94];
    PruneEntries406FE8(self);
    u64 v1 = At<u64>(gLoader, 0);
    u8* v2 = (u8*)self->mUnk30;
    u64 r1 = ContextOf(self->mUnk20);
    new (loc1C + 0x14) Result(Fn_7101018998(v1, v2 + 0x8, r1));
    u64 r3 = Fn_7101018A38((u8*)self + 0x88, loc1C + 0x14);
    u32 v3 = At<u8>(loc1C, 0x2C);
    u64 m0;
    if (v3 != 0) {
        u64 r4 = Fn_7100019F00(loc1C + 0x14);
        m0 = r4;
    } else {
        m0 = r3;
    }
    u8* v4 = (u8*)self->mUnk30;
    u64 v5 = At<u64>(v4, 0x8);
    u64 m44;
    if (v5 == 0) {
        u64 v6 = At<u64>(v4, 0x10);
        u64 m21;
        if (v6 != 0) {
            u32 v7 = self->mUnkA0;
            u64 m17;
            if (v7 == 0) {
                m17 = m0;
            } else {
                u32 v9 = self->mUnk1C;
                u64 v10 = At<u64>((u8*)self->mUnk20, 0x38);
                u64 v11 = At<u64>(a1, 0x6F02B8);
                u64 m4;
                if (v11 == 0) {
                    EnsureRecords(a1);
                    m4 = At<u64>(a1, 0x6F02B8);
                } else {
                    m4 = v11;
                }
                u32 t0 = v9 & 0xF8u;
                new (loc1C) Result(EmptyHit());
                u64 r7 = Fn_7100507794();
                u32 t1 = At<u32>(loc1C, 0x10) | (u32)r7;
                u64 v14 = self->mUnk98;
                At<u32>(loc1C, 0x10) = t1;
                u8* r8 = (u8*)(((u64 (*)(u64))VtableEntry(v14, 0x30))(v14));
                if (At<u32>(r8, 0) != 0) {
                    new (loc1C + 0x14) Result(Fn_71006065DC());
                    if (At<u32>(r8, 0) != 0) {
                        u64 l0 = At<u64>(r8, 0x8);
                        for (;;) {
                            Fn_7100E00BD4(loc1C + 0x14, l0);
                            u64 v20 = At<u64>(r8, 0x8);
                            u64 v21 = (u64)(s32)At<u32>(r8, 0);
                            u64 t2 = v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x14u;
                            if ((u64)((u8*)l0 + 0x14) != t2) {
                                l0 = (u64)l0 + 0x14;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    Fn_7100E00B7C(loc1C, loc1C + 0x14);
                }
                u32 t3 = t0 == 0xD8u;
                u64 r12 = GetWorldId(self->mUnk20);
                At<u32>(loc1C, 0x14) = (u32)r12;
                u64 r13 = Fn_7100E04B74(m4, (u8*)self + 0x88, loc1C, v10, (u8*)self + 0x18, loc1C + 0x14);
                self->mUnk80 = (u32)r13;
                u8* r14 = (u8*)Fn_7101018ACC(self, a1);
                Fn_7100556FA4(r14 + 0x10, (u64)t3);
                u8* v24 = At<u8*>((u8*)self->mUnk98, 0x30);
                u64 v25 = At<u64>(v24, 0x8);
                u64 v26 = At<u64>(v24, 0x10);
                At<u64>(loc1C, 0x14) = At<u64>(v24, 0);
                At<u64>(loc1C, 0x1C) = v25;
                At<u64>(loc1C, 0x24) = v26;
                new (loc4) Result(TransformAabb(loc1C + 0x14, v10));
                u64 r17 = Fn_7100E85378(At<u64>((u8*)self->mUnk20, 0x90), loc4);
                m17 = r17;
            }
            m21 = m17;
        } else {
            m21 = m0;
        }
        m44 = m21;
    } else {
        u32 v30 = self->mUnkA0;
        u64 m40;
        if (v30 == 0) {
            m40 = m0;
        } else {
            u8* v31 = (u8*)self->mUnk20;
            u32 v32 = self->mUnk1C;
            u64 v33 = At<u64>(v31, 0x38);
            u64 v34 = At<u64>(a1, 0x6F02B8);
            u64 m27;
            if (v34 == 0) {
                EnsureRecords(a1);
                m27 = At<u64>(a1, 0x6F02B8);
            } else {
                m27 = v34;
            }
            u32 t4 = v32 & 0xF8u;
            new (loc1C) Result(EmptyHit());
            u64 r20 = Fn_7100507794();
            u32 t5 = At<u32>(loc1C, 0x10) | (u32)r20;
            u64 v37 = self->mUnk98;
            At<u32>(loc1C, 0x10) = t5;
            u8* r21 = (u8*)(((u64 (*)(u64))VtableEntry(v37, 0x30))(v37));
            if (At<u32>(r21, 0) != 0) {
                new (loc1C + 0x14) Result(Fn_71006065DC());
                if (At<u32>(r21, 0) != 0) {
                    u64 l1 = At<u64>(r21, 0x8);
                    for (;;) {
                        Fn_7100E00BD4(loc1C + 0x14, l1);
                        u64 v43 = At<u64>(r21, 0x8);
                        u64 v44 = (u64)(s32)At<u32>(r21, 0);
                        u64 t6 = v43 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x14u;
                        if ((u64)((u8*)l1 + 0x14) != t6) {
                            l1 = (u64)l1 + 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_7100E00B7C(loc1C, loc1C + 0x14);
            }
            u64 v45 = self->mUnk20;
            u32 t7 = t4 == 0xD8u;
            u64 r25 = GetWorldId(v45);
            At<u32>(loc1C, 0x14) = (u32)r25;
            u64 r26 = Fn_7100E04B74(m27, (u8*)self + 0x88, loc1C, v33, (u8*)self + 0x18, loc1C + 0x14);
            self->mUnk80 = (u32)r26;
            u8* r27 = (u8*)Fn_7101018ACC(self, a1);
            Fn_7100556FA4(r27 + 0x10, (u64)t7);
            u8* v47 = At<u8*>((u8*)self->mUnk98, 0x30);
            u64 v48 = At<u64>(v47, 0x8);
            u64 v49 = At<u64>(v47, 0x10);
            At<u64>(loc1C, 0x14) = At<u64>(v47, 0);
            At<u64>(loc1C, 0x1C) = v48;
            At<u64>(loc1C, 0x24) = v49;
            new (loc4) Result(TransformAabb(loc1C + 0x14, v33));
            u64 r30 = Fn_7100E85378(At<u64>((u8*)self->mUnk20, 0x90), loc4);
            m40 = r30;
        }
        m44 = m40;
    }
    return m44;
}
