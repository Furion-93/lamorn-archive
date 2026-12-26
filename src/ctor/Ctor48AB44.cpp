// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100479BF0(void*, void*) __asm__("Fn_7100479BF0");
void Fn_7100479D10(u64, void*) __asm__("Fn_7100479D10");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj48AB44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Init48AB44(Obj48AB44* self, u8* a1);

// 0x710048AB44
void Init48AB44(Obj48AB44* self, u8* a1) {
    alignas(16) u8 frame[0x140];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, frame + 0x10, 2, 0);  // cold
        u32 v1 = At<u16>(frame, 0x10);  // cold
        m6 = v1;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u8* v5 = At<u8*>(a1, 0x30);
        At<void*>(a1, 0x30) = v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        At<void*>(frame, 0) = (frame + 0x20);
        At<void*>(frame, 0x8) = (u8*)self + 0x30;
        u64 l1 = 0;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, frame + 0x10, 4, 0);  // warm 1
                m8 = At<u32>(frame, 0x10);  // warm 1
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9 = v13 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                CInputStream_Read(a1, frame + 0x10, 2, 0);  // warm 3
                u32 v15 = At<u16>(frame, 0x10);  // warm 3
                u32 v16 = At<u32>(a1, 0x38);  // warm 3
                m12 = v15;  // warm 3
                m11 = v16;  // warm 3
            } else {
                u8* v17 = At<u8*>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v17) + v18);
                u32 v19 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m12 = v19;
                m11 = v13;
            }
            u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (m11 != 0) ? m12 : t6;
            if (m9 != 0xE6222427u) {
                if (m9 != 0x85586C6u) {
                    CInputStream_Skip(a1, (u64)t7);  // warm 4
                } else {
                    ReadKeyList1E2D58(frame + 0x10, a1, 0);
                    if ((u64)(frame + 0x10) == (u64)self) {
                        u64 v21 = At<u64>(frame, 0x30);  // warm 5
                        self->mUnk20 = v21;  // warm 5
                        u64 v22 = At<u64>(frame, 0x28);  // warm 5
                        u64 v23 = At<u64>(frame, 0x18);  // warm 5
                        At<u32>(self, 0x27) = At<u32>(frame, 0x37);  // warm 5
                        if (v23 != v22) {  // warm 5
                            if (v22 != 0) {  // warm 5
                                HeapFree((void*)v22);  // warm 5
                            }
                        }
                    } else {
                        u64 v31 = self->mUnk18;
                        self->mUnk10 = 0;
                        if (v31 != 0) {
                            if (self->mUnk08 != v31) {
                                HeapFree((void*)v31);  // warm 300
                            }
                        }
                        u64 v39 = At<u64>(frame, 0x10);
                        u64 v40 = At<u64>(frame, 0x18);
                        self->mUnk00 = v39;
                        self->mUnk08 = 0;
                        if (v40 != 0) {
                            if (v40 == (u64)(frame + 0x10)) {  // warm 7
                                At<void*>(self, 0x8) = self;  // warm 7
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);  // warm 8
                                self->mUnk08 = v40;  // warm 8
                            }
                        } else {
                            At<void*>(frame, 0x18) = (frame + 0x10);
                        }
                        u32 v41 = At<u32>(frame, 0x20);
                        u32 v42 = At<u32>(frame, 0x24);
                        self->mUnk10 = v41;
                        self->mUnk14 = v42;
                        u64 v43 = At<u64>(frame, 0x28);
                        u64 v44 = At<u64>(frame, 0x30);
                        u32 v45 = At<u32>(frame, 0x37);
                        self->mUnk18 = v43;
                        self->mUnk20 = v44;
                        At<u32>(self, 0x27) = v45;
                    }
                }
            } else {
                Fn_7100479BF0(frame + 0x10, a1);
                u64 v46 = At<u64>(frame, 0x8);
                Fn_7100479D10(v46, frame + 0x10);
                u32 v47 = At<u32>(frame, 0x10);
                if (!((s32)v47 < (s32)1)) {
                    u64 l2 = At<u64>(frame, 0);
                    u64 l3 = 0;
                    u64 l4 = (u64)v47;
                    for (;;) {
                        u64 v49 = At<u64>(l2, 0x10);
                        u64 v50 = At<u64>(l2, 0);
                        u64 m63;
                        if (v50 != v49) {
                            u64 m61;
                            if (v49 == 0) {
                                m61 = l4;
                            } else {
                                u8* v51 = At<u8*>(G_710182C348, 0x10);
                                u64 v52 = At<u64>(G_710182C348, 0);
                                u8* t21 = (u8*)((u64)(v51) + (((v49 - v52) >> 17) & 0x7FFFFFFFFFF8ull));
                                u64 v53 = At<u64>(t21, 0);
                                u64 v54 = At<u64>(G_710182C368, 0);
                                u64 t22 = (v53 == 0) ? v54 : v53;
                                u64 m59;
                                if (t22 == 0) {
                                    m59 = l4;
                                } else {
                                    u8* v55 = At<u8*>(t22, 0);
                                    ((void (*)(u64, u64))At<u64>(v55, 0x30))(t22, v49);
                                    u32 v57 = At<u32>(frame, 0x10);
                                    m59 = (u64)v57;
                                }
                                m61 = m59;
                            }
                            m63 = m61;
                        } else {
                            At<void*>(l2, 0) = (u8*)l2 - 8;
                            m63 = l4;
                        }
                        if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)m63) {
                            l2 = (u64)l2 + 0x30;
                            l3 = (u64)l3 + 0x1;
                            l4 = m63;
                            continue;
                        }
                        break;
                    }
                }
            }
            u32 t23 = (u32)l1 + 1;
            if (t23 == t2) {
                break;
            }
            l1 = (u64)t23;
        }
    }
}
