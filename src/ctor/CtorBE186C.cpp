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
void ReadStringRefInto3E4060(void*, void*,
                             u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjBE186C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
};

void InitBE186C(ObjBE186C* self, u8* a1, u64 a2);

// 0x7100BE186C
void InitBE186C(ObjBE186C* self, u8* a1, u64 a2) {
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
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                CInputStream_Read(a1, frame, 2, 0);  // cold
                u32 v16 = At<u16>(frame, 0);  // cold
                m11 = At<u32>(a1, 0x38);  // cold
                m12 = v16;  // cold
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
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
            if (m9 != 0x9D7E709u) {
                if (m9 != 0xE7818970u) {
                    if (m9 != 0xF519752Bu) {
                        CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        ReadVector3(frame, a1);
                        self->mUnk38 = At<f32>(frame, 0x8);
                        self->mUnk30 = At<u64>(frame, 0);
                    }
                } else {
                    ReadStringRefInto3E4060((u8*)self + 0x18, a1, a2);
                }
            } else {
                u32 v24 = At<u8>(a1, 0x29);
                At<u32>(frame, 0) = 0;
                u32 m22;
                u32 m21;
                if (v24 == 0) {
                    CInputStream_Read(a1, frame, 4, 0);  // cold
                    u32 v25 = At<u32>(frame, 0);  // cold
                    m22 = At<u32>(a1, 0x38);  // cold
                    m21 = v25;  // cold
                } else {
                    u8* v27 = At<u8*>(a1, 0x20);
                    u64 v28 = At<u64>(a1, 0x8);
                    u8* t7 = (u8*)((u64)(v27) + v28);
                    u32 v29 = At<u32>(t7, 0);
                    At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                    m22 = m11;
                    m21 = v29;
                }
                u32 m23;
                if (m22 == 0) {
                    u32 t8 = (u32)((u32)(m21) >> 24 | ((u32)(m21) >> 8 & 0xFF00) | ((u32)(m21) << 8 & 0xFF0000) | (u32)(m21) << 24);  // cold
                    m23 = t8;  // cold
                } else {
                    m23 = m21;
                }
                if (m23 == 0) {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v7;
                    ADD_REF_COUNT(v7);
                } else {
                    new (frame) Result(LookupSharedById(a1, (u64)m23, a2));
                }
                u64 v31 = At<u64>(frame, 0);
                u64 v32 = At<u64>(frame, 0x8);
                ADD_REF_COUNT(v32);
                u64 v33 = self->mUnk08;
                u64 m33;
                if (v33 == v31) {
                    m33 = v32;
                } else {
                    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
                        u64 v35 = self->mUnk10;
                        ((void (*)(u64, u64))VtableEntry(v35, 0x8))(v35, 0);
                    }
                    self->mUnk08 = v31;
                    self->mUnk10 = v32;
                    ADD_REF_COUNT(v7);
                    m33 = v7;
                }
                if ((s32)DROP_REF_COUNT(m33) <= 0) {
                    ((void (*)(u64, u64))VtableEntry(m33, 0x8))(m33, 0);
                }
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                    u64 v41 = At<u64>(frame, 0x8);
                    ((void (*)(u64, u64))VtableEntry(v41, 0x8))(v41, 0);
                }
            }
            u32 t33 = (u32)l1 + 1;
            if (t33 == t2) {
                break;
            }
            l1 = (u64)t33;
        }
    }
}
