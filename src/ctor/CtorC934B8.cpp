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
void Fn_71005D7AB4(void*, void*, u64) __asm__("Fn_71005D7AB4");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");

struct ObjC934B8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void InitC934B8(ObjC934B8* self, u8* a1, u64 a2);

// 0x7100C934B8
void InitC934B8(ObjC934B8* self, u8* a1, u64 a2) {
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
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    if (t2 != 0) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0;
        for (;;) {
            u32 v8 = At<u8>(a1, 0x29);
            At<u32>(frame, 0) = 0;
            u32 m8;
            if (v8 == 0) {
                CInputStream_Read(a1, frame, 4, 0);  // cold
                m8 = At<u32>(frame, 0);  // cold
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
            At<u16>(frame, 0) = 0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                CInputStream_Read(a1, frame, 2, 0);  // cold
                u32 v16 = At<u16>(frame, 0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m12 = v16;  // cold
                m11 = v17;  // cold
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
            if (m9 == 0x29975A5u) {
                Fn_71005D7AB4((u8*)self + 0x8, a1, a2);
            } else {
                if (m9 != 0x698AE93Du) {
                    if (m9 != 0xF3AAE3E9u) {
                        CInputStream_Skip(a1, (u64)t7);  // cold
                    } else {
                        ReadBool((u8*)self + 0x30, a1, a2);
                    }
                } else {
                    u32 v22 = At<u8>(a1, 0x29);
                    At<u32>(frame, 0) = 0;
                    u32 m17;
                    u32 m16;
                    if (v22 == 0) {
                        CInputStream_Read(a1, frame, 4, 0);  // cold
                        u32 v23 = At<u32>(frame, 0);  // cold
                        m17 = At<u32>(a1, 0x38);  // cold
                        m16 = v23;  // cold
                    } else {
                        u8* v25 = At<u8*>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u8* t8 = (u8*)((u64)(v25) + v26);
                        u32 v27 = At<u32>(t8, 0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m17 = m11;
                        m16 = v27;
                    }
                    u32 m18;
                    if (m17 == 0) {
                        u32 t9 = (u32)((u32)(m16) >> 24 | ((u32)(m16) >> 8 & 0xFF00) | ((u32)(m16) << 8 & 0xFF0000) | (u32)(m16) << 24);  // cold
                        m18 = t9;  // cold
                    } else {
                        m18 = m16;
                    }
                    if (m18 == 0) {
                        At<u64>(frame, 0) = 0;
                        At<u64>(frame, 0x8) = v7;
                        ADD_REF_COUNT(v7);
                    } else {
                        new (frame) Result(LookupSharedById(a1, (u64)m18, a2));
                    }
                    u64 v29 = At<u64>(frame, 0);
                    u64 v30 = At<u64>(frame, 0x8);
                    ADD_REF_COUNT(v30);
                    u64 v31 = self->mUnk20;
                    u64 m28;
                    if (v31 == v29) {
                        m28 = v30;
                    } else {
                        if ((s32)DROP_REF_COUNT(self->mUnk28) <= 0) {
                            u64 v33 = self->mUnk28;
                            ((void (*)(u64, u64))VtableEntry(v33, 0x8))(v33, 0);
                        }
                        self->mUnk20 = v29;
                        self->mUnk28 = v30;
                        ADD_REF_COUNT(v7);
                        m28 = v7;
                    }
                    if ((s32)DROP_REF_COUNT(m28) <= 0) {
                        ((void (*)(u64, u64))VtableEntry(m28, 0x8))(m28, 0);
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
