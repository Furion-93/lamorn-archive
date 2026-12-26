// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result LookupSharedById(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadProps4C7DF4(void*, void*, u64) __asm__("_Z15ReadProps4C7DF4P11Props4C7DF4R12CInputStreamRK14LooseDataScope");

struct Obj4C7AD8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_4C7AD8 {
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

void Fn_71004C7AD8(Obj4C7AD8* self, Arg1_4C7AD8* a1, u64 a2) __asm__("Fn_71004C7AD8");

// 0x71004C7AD8
void Fn_71004C7AD8(Obj4C7AD8* self, Arg1_4C7AD8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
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
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                CInputStream_Read(a1, frame, 2, 0);  // cold
                u32 v16 = At<u16>(frame, 0);  // cold
                u32 v17 = a1->mUnk38;  // cold
                m12 = v16;  // cold
                m11 = v17;  // cold
            } else {
                u8* v18 = (u8*)a1->mUnk20;
                u64 v19 = a1->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (m11 != 0) ? m12 : t6;
            if (m9 == 0xB81E8DACu) {
                ReadProps4C7DF4((u8*)self + 0x10, a1, a2);
            } else {
                if (m9 != 0x9888F01Bu) {
                    CInputStream_Skip(a1, (u64)t7);  // cold
                } else {
                    u32 v22 = (u32)a1->mUnk29;
                    At<u32>(frame, 0) = 0;
                    u32 m15;
                    u32 m14;
                    if (v22 == 0) {
                        CInputStream_Read(a1, frame, 4, 0);  // cold
                        u32 v23 = At<u32>(frame, 0);  // cold
                        m15 = a1->mUnk38;  // cold
                        m14 = v23;  // cold
                    } else {
                        u8* v25 = (u8*)a1->mUnk20;
                        u64 v26 = a1->mUnk08;
                        u8* t8 = (u8*)((u64)(v25) + v26);
                        u32 v27 = At<u32>(t8, 0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                        m15 = m11;
                        m14 = v27;
                    }
                    u32 m16 = m15 == 0 ? (u32)__builtin_bswap32(m14) : m14;
                    if (m16 == 0) {
                        At<u64>(frame, 0) = 0;
                        At<u64>(frame, 0x8) = v7;
                        ADD_REF_COUNT(v7);
                    } else {
                        new (frame) Result(LookupSharedById(a1, (u64)m16, a2));
                    }
                    u64 v29 = At<u64>(frame, 0);
                    u64 v30 = At<u64>(frame, 0x8);
                    ADD_REF_COUNT(v30);
                    u64 v31 = self->mUnk00;
                    u64 m26;
                    if (v31 != v29) {
                        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {
                            u64 v33 = self->mUnk08;
                            ((void (*)(u64, u64))VtableEntry(v33, 0x8))(v33, 0);
                        }
                        self->mUnk00 = v29;
                        self->mUnk08 = v30;
                        ADD_REF_COUNT(v7);
                        m26 = v7;
                    } else {
                        m26 = v30;
                    }
                    if ((s32)DROP_REF_COUNT(m26) <= 0) {
                        ((void (*)(u64, u64))VtableEntry(m26, 0x8))(m26, 0);
                    }
                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                        u64 v39 = At<u64>(frame, 0x8);
                        ((void (*)(u64, u64))VtableEntry(v39, 0x8))(v39, 0);
                    }
                }
            }
            u32 t34 = (u32)l1 + 1;
            if (t34 == t2) {
                break;
            }
            l1 = (u64)t34;
        }
    }
}
