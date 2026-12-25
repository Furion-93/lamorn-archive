// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100479BF0(void*, void*) __asm__("Fn_7100479BF0");
void Fn_7100479D10(u64, void*) __asm__("Fn_7100479D10");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj48AB44 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init48AB44(Obj48AB44* self, u8* a1);

// 0x710048AB44
void Init48AB44(Obj48AB44* self, u8* a1) {
    alignas(16) u8 frame[0x140];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (frame + 0x20);
        At<void*>(frame, 0x8) = (u8*)self + 0x30;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0x10);  // warm 1
                m8 = v8;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(frame, 0x10);  // warm 3
                u32 v16 = At<u32>(a1, 0x38);  // warm 3
                m12 = v15;  // warm 3
                m11 = v16;  // warm 3
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 != 0xE6222427u) {
                if (m9 != 0x85586C6u) {
                    Fn_CInputStream_Skip(a1, (u64)t7);  // warm 4
                } else {
                    Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                    if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
                        u64 v21 = At<u64>(frame, 0x30);  // warm 5
                        At<u64>(self, 0x20) = v21;  // warm 5
                        u64 v22 = At<u64>(frame, 0x28);  // warm 5
                        u64 v23 = At<u64>(frame, 0x18);  // warm 5
                        u32 v24 = At<u32>(frame, 0x37);  // warm 5
                        At<u32>(self, 0x27) = v24;  // warm 5
                        if (!(v23 == v22)) {  // warm 5
                            if (!(v22 == 0)) {  // warm 5
                                HeapFree((void*)v22);  // warm 5
                            }
                        }
                    } else {
                        u64 v31 = self->mUnk18;
                        self->mUnk10 = 0x0;
                        if (!(v31 == 0)) {
                            u64 v32 = At<u64>(self, 0x8);
                            if (v32 != v31) {
                                HeapFree((void*)v31);  // warm 300
                            }
                        }
                        u64 v39 = At<u64>(frame, 0x10);
                        u64 v40 = At<u64>(frame, 0x18);
                        self->mUnk00 = v39;
                        At<u64>(self, 0x8) = 0x0;
                        if (v40 != 0) {
                            if (v40 == (u64)(u64)((frame + 0x10))) {  // warm 7
                                At<void*>(self, 0x8) = self;  // warm 7
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);  // warm 8
                                At<u64>(self, 0x8) = v40;  // warm 8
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
                        At<u64>(self, 0x20) = v44;
                        At<u32>(self, 0x27) = v45;
                    }
                }
            } else {
                Fn_7100479BF0((frame + 0x10), a1);
                u64 v46 = At<u64>(frame, 0x8);
                Fn_7100479D10(v46, (frame + 0x10));
                u32 v47 = At<u32>(frame, 0x10);
                if (!((s32)v47 < (s32)0x1u)) {
                    u64 v48 = At<u64>(frame, 0x0);
                    u64 l2 = v48;
                    u64 l3 = 0x0;
                    u64 l4 = (u64)v47;
                    for (;;) {
                        u64 v49 = At<u64>((void*)l2, 0x10);
                        u64 v50 = At<u64>((void*)l2, 0x0);
                        u64 m63;
                        if (v50 != v49) {
                            u64 m61;
                            if (v49 == 0) {
                                m61 = l4;
                            } else {
                                u64 v51 = At<u64>(G_710182C348, 0x10);
                                u64 v52 = At<u64>(G_710182C348, 0);
                                u64 t18 = (u64)(v49 - v52);
                                u64 t19 = (u64)(t18 >> 17);
                                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                                u64 t21 = (u64)((u8*)v51) + t20;
                                u64 v53 = At<u64>((void*)t21, 0x0);
                                u64 v54 = At<u64>(G_710182C368, 0);
                                u64 t22 = (u64)((v53 == 0x0ull) ? v54 : v53);
                                u64 m59;
                                if (t22 == 0) {
                                    m59 = l4;
                                } else {
                                    u64 v55 = At<u64>((void*)t22, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x30);
                                    ((void (*)(u64, u64))v56)(t22, v49);
                                    u32 v57 = At<u32>(frame, 0x10);
                                    m59 = (u64)v57;
                                }
                                m61 = m59;
                            }
                            m63 = m61;
                        } else {
                            At<void*>((void*)l2, 0x0) = (u8*)l2 - 0x8;
                            m63 = l4;
                        }
                        if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)m63) {
                            u64 nl2 = (u64)((u64)l2 + 0x30);
                            u64 nl3 = (u64)((u64)l3 + 0x1);
                            u64 nl4 = m63;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 t23 = (u32)((u32)l1 + 0x1u);
            if (t23 != t2) {
                l1 = (u64)t23;
                continue;
            } else {
                break;
            }
        }
    }
}
