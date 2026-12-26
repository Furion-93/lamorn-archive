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
u64 Fn_71006E5980(void*) __asm__("Fn_71006E5980");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void ReadProps6E5758(void*, void*, u64) __asm__("_Z15ReadProps6E5758P11Props6E5758R12CInputStreamRK14LooseDataScope");

struct Obj6E53D8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

void Init6E53D8(Obj6E53D8* self, u8* a1, u64 a2);

// 0x71006E53D8
void Init6E53D8(Obj6E53D8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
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
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                CInputStream_Read(a1, frame, 2, 0);  // warm 3
                u32 v16 = At<u16>(frame, 0);  // warm 3
                m11 = At<u32>(a1, 0x38);  // warm 3
                m12 = v16;  // warm 3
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
                u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0xDDC7F600u) {
                if (m9 != 0xB609381Fu) {
                    if (m9 != 0xD91AE878u) {  // warm 5
                        CInputStream_Skip(a1, (u64)m13);  // warm 5
                    } else {
                        ReadBool((u8*)self + 0x24, a1, a2);  // warm 6
                    }
                } else {
                    u32 v22 = At<u8>(a1, 0x29);
                    At<u32>(frame, 0) = 0;
                    u32 m18;
                    u32 m17;
                    if (v22 == 0) {
                        CInputStream_Read(a1, frame, 4, 0);  // warm 7
                        u32 v23 = At<u32>(frame, 0);  // warm 7
                        m18 = At<u32>(a1, 0x38);  // warm 7
                        m17 = v23;  // warm 7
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
                        At<u64>(frame, 0) = 0;
                        At<u64>(frame, 0x8) = v7;
                        ADD_REF_COUNT(v7);
                    } else {
                        new (frame) Result(LookupSharedById(a1, (u64)m19, a2));
                    }
                    u64 v29 = At<u64>(frame, 0);
                    u64 v30 = At<u64>(frame, 0x8);
                    ADD_REF_COUNT(v30);
                    u64 v31 = self->mUnk10;
                    u64 m29;
                    if (v31 == v29) {
                        m29 = v30;
                    } else {
                        if ((s32)DROP_REF_COUNT(self->mUnk18) <= 0) {
                            u64 v33 = self->mUnk18;
                            ((void (*)(u64, u64))VtableEntry(v33, 0x8))(v33, 0);
                        }
                        self->mUnk10 = v29;
                        self->mUnk18 = v30;
                        ADD_REF_COUNT(v7);
                        m29 = v7;
                    }
                    if ((s32)DROP_REF_COUNT(m29) <= 0) {
                        ((void (*)(u64, u64))VtableEntry(m29, 0x8))(m29, 0);
                    }
                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                        u64 v39 = At<u64>(frame, 0x8);  // warm 9
                        ((void (*)(u64, u64))VtableEntry(v39, 0x8))(v39, 0);  // warm 9
                    }
                }
            } else {
                if (m9 != 0x663084Bu) {
                    if (m9 != 0xDDC7F601u) {  // warm 10
                        if (m9 != 0x2E6F1E0Eu) {  // warm 10
                            CInputStream_Skip(a1, (u64)m13);  // warm 10
                        } else {
                            ReadBool((u8*)self + 0x25, a1, a2);  // warm 11
                        }
                    } else {
                        u64 r12 = Fn_71006E5980(a1);  // warm 12
                        self->mUnk20 = (u32)r12;  // warm 12
                    }
                } else {
                    ReadProps6E5758((u8*)self + 0x8, a1, a2);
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
