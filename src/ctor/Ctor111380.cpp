// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_710182E6B0 __asm__("g_710182E6B0");
void Fn_7100111670(void*, void*, void*, u64, void*, u64) __asm__("Fn_7100111670") NOCAPTURE;
void Fn_7100112080(void*, u64) __asm__("Fn_7100112080");
void Fn_71001120B4(void*, void*) __asm__("Fn_71001120B4") NOCAPTURE;
Result Fn_7100112140(u64) __asm__("Fn_7100112140") NOCAPTURE;
void Fn_Init111540(void*, void*, u32) __asm__("_Z10Init111540P9Obj111540Phj") NOCAPTURE;

struct Obj111380 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
    u8 mUnk49;  // 0x49
};

void Init111380(Obj111380* self, u8* a1, u8* a2);

// 0x7100111380
void Init111380(Obj111380* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x3B0);
    u64 m24;
    if (v0 == 2) {
        m24 = (u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk28;
        void* m8;
        if ((u32)v1 == 0) {
            u32 v2 = self->mUnk20;
            new ((frame + 0)) Result(Fn_7100112140((u64)v2));
            Fn_7100112080((u8*)self + 0x28, 1);
            Fn_71001120B4((u8*)self + 0x28, (frame + 0));
            m8 = a1;
        } else {
            u8* v3 = (u8*)self->mUnk30;
            void* m4;
            u64 l0 = (u64)v3 + 0x8;
            u64 l1 = v1 << 4;
            for (;;) {
                u8* v4 = At<u8*>((void*)l0, 0);
                if (At<u32>(v4, 0x8) == 1) {
                    u8* v6 = At<u8*>(a1, 0x978);
                    ((void (*)(void*, u64))G_710182E6B0)(v6 + 0x28, 0x21);
                    u64 v8 = At<u64>((void*)l0, -8);
                    At<u64>(frame, 0) = v8;
                    u64 v9 = At<u64>((void*)l0, 0);
                    At<u64>(frame, 0x8) = v9;
                    ADD_REF_COUNT(v9);
                    m4 = a1;
                    break;
                }
                u64 t5 = l1 - 0x10ull;
                if (l1 == 0x10ull) {
                    u32 v10 = self->mUnk20;
                    new ((frame + 0)) Result(Fn_7100112140((u64)v10));
                    Fn_7100112080((u8*)self + 0x28, 1);
                    Fn_71001120B4((u8*)self + 0x28, (frame + 0));
                    m4 = a1;
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x10;
                l1 = t5;
            }
            m8 = m4;
        }
        Fn_7100111670(m8, a2, self, 1, (frame + 0), 0);
        Fn_Init111540(a2, (frame + 0), 0);
        u8* v11 = At<u8*>(frame, 0x8);
        u32 m11;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)(v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 - 1);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(v11 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 == 0) {
                m11 = t7;
                break;
            }
        }
        if ((s32)m11 <= 0) {
            u64 v12 = At<u64>(frame, 0x8);
            u64 v14 = (u64)VtableEntry(v12, 0x8);
            ((void (*)(u64))v14)(v12);
        }
        u64 v15 = self->mUnk40;
        u8* v16 = At<u8*>((void*)v15, 0);
        u64 r10 = ((u64 (*)(u64, u64))At<u64>(v16, 0x30))(v15, 0x28);
        u32 v18 = (u32)self->mUnk49;
        if (v18 == 0) {
            u8* v19 = (u8*)self->mUnk08;
            if (v19 != 0) {
                u64 v20 = At<u64>(v19, 0x88);
                u64 v21 = At<u64>(v19, 0x90);
                At<u64>((void*)r10, 0) = v20;
                At<u64>((void*)r10, 0x8) = v21;
            } else {
                At<u64>((void*)r10, 0x8) = FloatPair(1.0f, 1.0f);
                At<u64>((void*)r10, 0) = FloatPair(1.0f, 1.0f);
            }
        } else {
            u64 v22 = (u64)(s32)self->mUnk10;
            if ((u32)v22 == 0) {
                u8* v23 = (u8*)self->mUnk08;
                if (v23 != 0) {
                    u64 v24 = At<u64>(v23, 0x88);
                    u64 v25 = At<u64>(v23, 0x90);
                    At<u64>((void*)r10, 0) = v24;
                    At<u64>((void*)r10, 0x8) = v25;
                } else {
                    At<u64>((void*)r10, 0x8) = FloatPair(1.0f, 1.0f);
                    At<u64>((void*)r10, 0) = FloatPair(1.0f, 1.0f);
                }
            } else {
                u32 v26 = (u32)self->mUnk48;
                u64 l2 = self->mUnk18;
                u64 l3 = v22 << 3;
                for (;;) {
                    u8* v28 = At<u8*>((void*)l2, 0);
                    if (v28 == 0) {
                        u64 t11 = l3 - 8;
                        if (l3 != 8) {
                            u64 nl2 = (u64)(u8*)l2 + 0x8;
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                        u8* v29 = (u8*)self->mUnk08;
                        if (v29 != 0) {
                            u64 v30 = At<u64>(v29, 0x88);
                            u64 v31 = At<u64>(v29, 0x90);
                            At<u64>((void*)r10, 0) = v30;
                            At<u64>((void*)r10, 0x8) = v31;
                            break;
                        }
                        At<u64>((void*)r10, 0x8) = FloatPair(1.0f, 1.0f);
                        At<u64>((void*)r10, 0) = FloatPair(1.0f, 1.0f);
                        break;
                    }
                    u32 v32 = (u32)At<u8>(v28, 0x2D);
                    if (v32 == v26) {
                        u64 v33 = At<u64>(v28, 0x88);
                        u64 v34 = At<u64>(v28, 0x90);
                        At<u64>((void*)r10, 0x8) = v34;
                        At<u64>((void*)r10, 0) = v33;
                        break;
                    }
                    u64 t12 = l3 - 8;
                    if (l3 != 8) {
                        u64 nl2 = (u64)(u8*)l2 + 0x8;
                        u64 nl3 = t12;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                    u8* v35 = (u8*)self->mUnk08;
                    if (v35 != 0) {
                        u64 v36 = At<u64>(v35, 0x88);
                        u64 v37 = At<u64>(v35, 0x90);
                        At<u64>((void*)r10, 0) = v36;
                        At<u64>((void*)r10, 0x8) = v37;
                        break;
                    }
                    At<u64>((void*)r10, 0x8) = FloatPair(1.0f, 1.0f);
                    At<u64>((void*)r10, 0) = FloatPair(1.0f, 1.0f);
                    break;
                }
            }
        }
        m24 = r10;
    }

}
