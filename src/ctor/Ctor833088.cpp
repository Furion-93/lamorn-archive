// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71007071B0(void*, void*, u64) __asm__("Fn_71007071B0");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj833088 {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

struct Arg1_833088 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100833088(Obj833088* self, Arg1_833088* a1, u64 a2) __asm__("Fn_7100833088");

// 0x7100833088
void Fn_7100833088(Obj833088* self, Arg1_833088* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)a1->mUnk29;
    At<u16>(frame, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame, 2, 0);  // cold
        m6 = At<u16>(frame, 0);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v8 = (u32)a1->mUnk29;
            At<u32>(frame, 0) = 0;
            u32 m8;
            if (v8 == 0) {
                CInputStream_Read(a1, frame, 4, 0);  // cold
                m8 = At<u32>(frame, 0);  // cold
            } else {
                u8* v10 = (u8*)a1->mUnk20;
                u64 v11 = a1->mUnk08;
                u8* t3 = (u8*)((u64)(v10) + v11);
                u32 v12 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m8 = v12;
            }
            u32 v14 = a1->mUnk38;
            u32 m9 = v14 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v15 = (u32)a1->mUnk29;
            At<u16>(frame, 0) = 0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                CInputStream_Read(a1, frame, 2, 0);  // cold
                u32 v16 = At<u16>(frame, 0);  // cold
                m11 = a1->mUnk38;  // cold
                m12 = v16;  // cold
            } else {
                u8* v18 = (u8*)a1->mUnk20;
                u64 v19 = a1->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            if (m9 != 0x8A2161C5u) {
                if (m9 != 0x8539AEE1u) {
                    CInputStream_Skip(a1, (u64)m13);  // cold
                } else {
                    Fn_71007071B0(self, a1, a2);
                }
            } else {
                u32 v22 = (u32)a1->mUnk29;
                At<u32>(frame, 0) = 0;
                u32 m18;
                u32 m17;
                if (v22 == 0) {
                    CInputStream_Read(a1, frame, 4, 0);  // cold
                    u32 v23 = At<u32>(frame, 0);  // cold
                    m18 = a1->mUnk38;  // cold
                    m17 = v23;  // cold
                } else {
                    u8* v25 = (u8*)a1->mUnk20;
                    u64 v26 = a1->mUnk08;
                    u8* t7 = (u8*)((u64)(v25) + v26);
                    u32 v27 = At<u32>(t7, 0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                    m18 = m11;
                    m17 = v27;
                }
                u32 m19 = m18 == 0 ? (u32)__builtin_bswap32(m17) : m17;
                if (m19 == 0) {
                    At<u64>(frame, 0) = 0;  // cold
                    At<u64>(frame, 0x8) = v7;  // cold
                    ADD_REF_COUNT(v7);  // cold
                } else {
                    new (frame) Result(LookupSharedById(a1, (u64)m19, a2));
                }
                u64 v29 = At<u64>(frame, 0);
                u64 v30 = At<u64>(frame, 0x8);
                ADD_REF_COUNT(v30);
                u64 v31 = self->mUnk80;
                u64 m29;
                if (v31 == v29) {
                    m29 = v30;
                } else {
                    ReleaseRefAtWarm100((u8*)self + 0x88);
                    self->mUnk80 = v29;
                    self->mUnk88 = v30;
                    ADD_REF_COUNT(v7);
                    m29 = v7;
                }
                ReleaseRefWarm100((void*)m29);
                ReleaseRefAtWarm100((u8*)frame + 0x8);
            }
            u32 t33 = (u32)l1 + 1;
            if (t33 == t2) {
                break;
            }
            l1 = (u64)t33;
        }
    }
}
