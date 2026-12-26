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

struct ObjC440B8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
};

void InitC440B8(ObjC440B8* self, u8* a1, u64 a2);

// 0x7100C440B8
void InitC440B8(ObjC440B8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame, 2, 0);  // cold
        m6 = At<u16>(frame, 0);  // cold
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
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v8 = At<u8>(a1, 0x29);
            At<u32>(frame, 0) = 0;
            u32 m8;
            if (v8 == 0) {
                CInputStream_Read(a1, frame, 4, 0);  // warm 1
                m8 = At<u32>(frame, 0);  // warm 1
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
            u32 v15 = At<u8>(a1, 0x29);
            At<u16>(frame, 0) = 0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                CInputStream_Read(a1, frame, 2, 0);  // warm 3
                u32 v16 = At<u16>(frame, 0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m12 = v16;  // warm 3
                m11 = v17;  // warm 3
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
            if (m9 != 0x5511C2B4u) {
                if (m9 != 0x56E8BAF9u) {
                    CInputStream_Skip(a1, (u64)t7);  // warm 4
                } else {
                    u32 v22 = At<u8>(a1, 0x29);
                    At<u8>(frame, 0) = 0;
                    u32 m15;
                    if (v22 == 0) {
                        CInputStream_Read(a1, frame, 1, 0);  // warm 5
                        m15 = At<u8>(frame, 0);  // warm 5
                    } else {
                        u8* v24 = At<u8*>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u8* t8 = (u8*)((u64)(v24) + v25);
                        u32 v26 = At<u8>(t8, 0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
                        m15 = v26;
                    }
                    self->mUnk18 = (u8)(m15 != 0);
                }
            } else {
                u32 v28 = At<u8>(a1, 0x29);
                At<u32>(frame, 0) = 0;
                u32 m21;
                u32 m20;
                if (v28 == 0) {
                    CInputStream_Read(a1, frame, 4, 0);  // warm 6
                    u32 v29 = At<u32>(frame, 0);  // warm 6
                    m21 = At<u32>(a1, 0x38);  // warm 6
                    m20 = v29;  // warm 6
                } else {
                    u8* v31 = At<u8*>(a1, 0x20);
                    u64 v32 = At<u64>(a1, 0x8);
                    u8* t10 = (u8*)((u64)(v31) + v32);
                    u32 v33 = At<u32>(t10, 0);
                    At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                    m21 = m11;
                    m20 = v33;
                }
                u32 m22 = m21 == 0 ? (u32)__builtin_bswap32(m20) : m20;
                if (m22 == 0) {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v7;
                    ADD_REF_COUNT(v7);
                } else {
                    new (frame) Result(LookupSharedById(a1, (u64)m22, a2));
                }
                u64 v35 = At<u64>(frame, 0);
                u64 v36 = At<u64>(frame, 0x8);
                ADD_REF_COUNT(v36);
                u64 v37 = self->mUnk08;
                u64 m32;
                if (v37 == v35) {
                    m32 = v36;
                } else {
                    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
                        u64 v39 = self->mUnk10;
                        ((void (*)(u64, u64))VtableEntry(v39, 0x8))(v39, 0);
                    }
                    self->mUnk08 = v35;
                    self->mUnk10 = v36;
                    ADD_REF_COUNT(v7);
                    m32 = v7;
                }
                if ((s32)DROP_REF_COUNT(m32) <= 0) {
                    ((void (*)(u64, u64))VtableEntry(m32, 0x8))(m32, 0);
                }
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                    u64 v45 = At<u64>(frame, 0x8);
                    ((void (*)(u64, u64))VtableEntry(v45, 0x8))(v45, 0);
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
