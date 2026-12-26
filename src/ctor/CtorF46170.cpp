// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 3 to _Z15BroadcastF0B848P15OwnerListF0B848PvS1_mijS1_S1_S1_S1_S1_f; gen_ctor counted 2 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 QuadOf(u64) __asm__("Fn_71001C9DE4");
Result Fn_71003ECB30(u64, u64, u64) __asm__("Fn_71003ECB30");
u64 Fn_7100F0B770(u64, void*, u64, u64, u64, u64, void*, void*, f32) __asm__("Fn_7100F0B770");
u64 Fn_7100F45E58(void*) __asm__("Fn_7100F45E58");
void Fn_7100F4639C(void*, void*) __asm__("Fn_7100F4639C");
u64 BroadcastF0B848(u64, void*, u64, u64, u64, u64, u64, u64, void*, void*, f32,
                    u64) __asm__("_Z15BroadcastF0B848P15OwnerListF0B848PvS1_mijS1_S1_S1_S1_S1_f");
u64 Get281134(u64, void*) __asm__("_Z9Get281134P9Obj281134Ph");
Floats3f GetBE7EBC(void*, void*) __asm__("_Z9GetBE7EBCP9ObjBE7EBCm");
Result InitF46070(void*, void*, u64, u64) __asm__("_Z10InitF46070P9ObjF46070Phmm");

struct ObjF46170 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x48];
    u8 mUnkD8;  // 0xD8
    u8 mUnkD9;  // 0xD9
    u8 mPadDA[0xA];
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x10];
    u64 mUnkF8;  // 0xF8
};

u64 InitF46170(ObjF46170* self, u8* a1, u64 a2, u64 a3);

// 0x7100F46170
u64 InitF46170(ObjF46170* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc18[0x78];
    u64 v0 = self->mUnkF8;
    u64 m37;
    if (v0 == 0) {
        new (loc18 + 0x18) Result(InitF46070(a1, (u8*)self + 0xC0, a2, a3));
        u64 v1 = At<u64>(loc18, 0x18);
        u64 m30;
        if (v1 == 0) {
            u64 v2 = self->mUnk88;
            self->mUnkD8 = 0;
            u64 m0;
            if (v2 == 0) {
                m0 = v2;
            } else {
                u64 r1 = ((u64 (*)(u64, void*, u64))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x80, 0);
                m0 = r1;
            }
            m30 = m0;
        } else {
            u32 v5 = self->mUnkD9;
            u64 r2 = Get281134(v1, (u8*)self + 0xC0);
            u64 m25;
            if (r2 == 0) {
                m25 = r2;
            } else {
                u32 v6 = At<u32>(r2, 0);
                u64 m20;
                if (v6 == 1) {
                    u64 v7 = (u64)(s32)At<u32>(r2, 0x4);
                    u64 t0 = At<u64>(v1, 0x40) + (v7 << 6);
                    u64 v9 = self->mUnk20;
                    u64 v10 = At<u64>(gLoader, 0);
                    u64 r3 = QuadOf(v9);
                    new (loc18 + 0x8) Result(Fn_71003ECB30(v10, t0, r3));
                    Fn_7100F4639C((u8*)self + 0xF8, loc18 + 0x8);
                    u64 r6 = Fn_7100F45E58(loc18 + 0x8);
                    u64 v11 = self->mUnkF8;
                    u64 m5;
                    if (v11 == 0) {
                        m5 = r6;
                    } else {
                        f32 v12 = self->mUnkE4;
                        u8* t1 = (u8*)((u64)(a1) + 0x6F02D8ull);
                        u64 v13 = At<u64>(t1, 0);
                        u32 v15 = At<u32>((u8*)self->mUnk20, 0x18);
                        u64 r7 = Fn_7100F0B770(v13, a1, v11, (u64)v15, 0, (u64)v5, (u8*)self + 0x100, (u8*)self + 0x110, v12);
                        m5 = r7;
                    }
                    m20 = m5;
                } else {
                    u64 m15;
                    if (v6 != 0) {
                        m15 = r2;
                    } else {
                        u64 v16 = (u64)(s32)At<u32>(r2, 0x4);
                        u64 v17 = At<u64>(v1, 0x30);
                        u64 t2 = v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0xA0u;
                        Floats3f r8 = GetBE7EBC(self, a1);
                        u64 v18 = self->mUnk20;
                        At<f32>(loc18, 0x8) = r8.f0;
                        At<f32>(loc18, 0xC) = r8.f1;
                        u64 v19 = At<u64>(gLoader, 0);
                        At<f32>(loc18, 0x10) = r8.f2;
                        u64 r9 = QuadOf(v18);
                        new (loc18) Result(Fn_71003ECB30(v19, t2, r9));
                        Fn_7100F4639C((u8*)self + 0xF8, loc18);
                        u64 r12 = Fn_7100F45E58(loc18);
                        u64 v20 = self->mUnkF8;
                        u64 m12;
                        if (v20 == 0) {
                            m12 = r12;
                        } else {
                            u64 t3 = v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0xA0u;
                            f32 v21 = self->mUnkE4;
                            u8* t4 = (u8*)((u64)(a1) + 0x6F02D8ull);
                            u64 v22 = At<u64>(t4, 0);
                            u64 t5 = t3 + 0x40ull;
                            u64 t6 = t3 + 0x10ull;
                            u32 v24 = At<u32>((u8*)self->mUnk20, 0x18);
                            At<void*>(loc10, 0) = (loc18 + 0x8);
                            u64 r13 = BroadcastF0B848(v22, a1, v20, (u64)v24, 0, (u64)v5, t6, t5, (u8*)self + 0x100, (u8*)self + 0x110, v21, (u64)At<void*>(loc10, 0));
                            m12 = r13;
                        }
                        m15 = m12;
                    }
                    m20 = m15;
                }
                m25 = m20;
            }
            m30 = m25;
        }
        u32 m35 = DROP_REF_COUNT(At<u64>(loc18, 0x20));
        u64 m36;
        if ((s32)m35 > 0) {
            m36 = m30;
        } else {
            u64 v26 = At<u64>(loc18, 0x20);
            u64 r14 = ((u64 (*)(u64))VtableEntry(v26, 0x8))(v26);
            m36 = r14;
        }
        m37 = m36;
    } else {
        m37 = (u64)self;
    }
    return m37;
}

// Status M: equiv (--max-insns 100000) no difference at 75 % / 78 % in 233 inputs, no notes.
