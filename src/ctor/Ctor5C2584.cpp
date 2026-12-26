// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005C26CC(u64, u64) __asm__("Fn_71005C26CC");
void Fn_71006F08E0(u64, u64) __asm__("Fn_71006F08E0");

struct Obj5C2584 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Fn_71005C2584(Obj5C2584* self, u8* a1) __asm__("Fn_71005C2584");

// 0x71005C2584
u64 Fn_71005C2584(Obj5C2584* self, u8* a1) {
    u8* t0 = (u8*)((u64)(a1) + 0x6F0298ull);
    u8* v0 = At<u8*>(t0, 0);
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>(v0, 0x8);
    u32 t1 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t1 == 0xD8u) {
        u64 r0 = Fn_71005C26CC(v2, (u64)v1);  // cold
        if (!((((u32)r0 >> 0) & 1) != 0)) {  // cold
            ((void (*)(void*, void*))At<u64>((u8*)self->mUnk00, 0x68))(self, a1);  // cold
            Fn_71006F08E0(v2, (u64)self->mUnk18);  // cold
        }
    } else {
        u64 v7 = At<u64>((void*)v2, 0x18);
        u64 v8 = (u64)(s32)At<u32>((void*)v2, 0x10);
        if ((u32)v8 == 0) {
            u64 t2 = (u64)(v7 + (v8 << 2));
            if (v7 != t2) {
                u64 t3 = (u64)(v7 - v7);
                u64 t4 = (u64)((s64)t3 >> 2);
                u64 m7;
                if (t2 == (u64)((u64)v7 + 0x4)) {
                    m7 = t4;
                } else {
                    u64 l0 = (u64)((u64)v7 + 0x4);
                    u64 l1 = t4;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l0, 0);
                        u8* t5 = (u8*)((u64)((u8*)v7) + (l1 << 2));
                        At<u32>(t5, 0) = v9;
                        u64 v10 = At<u64>((void*)v2, 0x18);
                        u64 v11 = (u64)(s32)At<u32>((void*)v2, 0x10);
                        u64 t6 = (u64)(v10 + (v11 << 2));
                        if ((u64)l0 + 0x4 != t6) {
                            l0 = (u64)((u64)l0 + 0x4);
                            l1 = (u64)((u64)l1 + 0x1);
                            continue;
                        }
                        break;
                    }
                    m7 = (u64)((u64)l1 + 0x1);
                }
                At<u32>((void*)v2, 0x10) = (u32)m7;
            }
        } else {
            u64 t7 = (u64)(v8 << 2);
            u8* l2 = (u8*)(v7);
            u8* e3 = (u8*)((u64)(l2 + (t7)));
            for (;;) {
                if (At<u32>(l2, 0) == v1) {
                    u64 t8 = (u64)(v7 + (v8 << 2));
                    if ((u64)l2 == t8) {
                        break;
                    }
                    u64 t9 = (u64)((u64)l2 - v7);
                    u64 t10 = (u64)((s64)t9 >> 2);
                    u64 m16;
                    if (t8 == (u64)(l2 + 0x4)) {
                        m16 = t10;
                    } else {
                        u64 l4 = (u64)(l2 + 0x4);
                        u64 l5 = t10;
                        for (;;) {
                            u32 v13 = At<u32>((void*)l4, 0);
                            u8* t11 = (u8*)((u64)((u8*)v7) + (l5 << 2));
                            At<u32>(t11, 0) = v13;
                            u64 v14 = At<u64>((void*)v2, 0x18);
                            u64 v15 = (u64)(s32)At<u32>((void*)v2, 0x10);
                            u64 t12 = (u64)(v14 + (v15 << 2));
                            if ((u64)l4 + 0x4 != t12) {
                                l4 = (u64)((u64)l4 + 0x4);
                                l5 = (u64)((u64)l5 + 0x1);
                                continue;
                            }
                            break;
                        }
                        m16 = (u64)((u64)l5 + 0x1);
                    }
                    At<u32>((void*)v2, 0x10) = (u32)m16;
                    break;
                }
                u8* nl2 = l2 + 0x4;
                if (nl2 == e3) {
                    break;
                }
                l2 = nl2;
            }
        }
    }
    u8* v16 = (u8*)self->mUnk20;
    u32 t14 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u64 v21 = At<u64>(At<u8*>(At<u8*>(At<u8*>(v16, 0x90), 0x88), 0x38), 0x230);
    if (t14 == 0xD8u) {
        u64 v23 = (u64)VtableEntry(v21, 0x40);  // cold
        return ((u64 (*)(u64, void*, void*, u64, u64))v23)(v21, (u8*)a1 + 0x38, self, 1, v23);  // cold
    }
    u64 v25 = (u64)VtableEntry(v21, 0x38);
    return ((u64 (*)(u64, void*, u64))v25)(v21, self, v25);
}
