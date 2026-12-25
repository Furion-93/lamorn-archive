// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj24215C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

void Init24215C(Obj24215C* self, u8* a1);

// 0x710024215C
void Init24215C(Obj24215C* self, u8* a1) {
    ReleaseBlockAt((u8*)self + 0x10);
    u64 v8 = At<u64>(a1, 0x8);
    self->mUnk08 = v8;
    u64 v9 = At<u64>(a1, 0x10);
    self->mUnk10 = v9;
    u64 v10 = At<u64>(a1, 0x18);
    self->mUnk18 = v10;
    At<u64>(a1, 0x18) = 0x0;
    At<void*>(a1, 0x8) = G_71013BF994;
    At<u64>(a1, 0x10) = 0x0;
    if (!((u8*)a1 == (u8*)self)) {
        u64 v11 = self->mUnk38;
        u64 v12 = (u64)(s32)self->mUnk30;
        u64 m34;
        if ((u32)v12 != 0) {
            u64 t9 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u);  // cold
            u64 l1 = v11;  // cold
            for (;;) {  // cold
                u64 v13 = At<u64>((void*)l1, 0x8);  // cold
                if (v13 != 0) {  // cold
                    u32 m29;  // cold
                    u32 t10 = __atomic_fetch_sub((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m29 = (u32)(t10 != 0x1u);  // cold
                    if (!(m29 != 0)) {  // cold
                        u64 v14 = At<u64>((void*)l1, 0x8);
                        Fn_Free(v14);
                    }
                }
                if ((u64)((u64)l1 + 0x18) == t9) {  // cold
                    break;  // cold
                } else {  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                }
            }
            u64 v15 = self->mUnk38;  // cold
            m34 = v15;  // cold
        } else {
            m34 = v11;
        }
        u64 v16 = At<u64>(self, 0x28);
        self->mUnk30 = 0x0;
        if (v16 != m34) {
            if (!(m34 == 0)) {
                HeapFreeSel((void*)m34);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x28) = (u8*)self + 0x20;
        }
        u64 v23 = At<u64>(a1, 0x20);
        self->mUnk20 = v23;
        At<u64>(self, 0x28) = 0x0;
        u64 v24 = At<u64>(a1, 0x28);
        if (v24 != 0) {
            if (v24 == (u64)((u64)a1 + 0x20)) {
                At<void*>(self, 0x28) = (u8*)self + 0x20;
            } else {
                At<void*>(a1, 0x28) = (u8*)a1 + 0x20;
                At<u64>(self, 0x28) = v24;
            }
        } else {
            At<void*>(a1, 0x28) = (u8*)a1 + 0x20;
        }
        u32 v25 = At<u32>(a1, 0x30);
        self->mUnk30 = v25;
        u32 v26 = At<u32>(a1, 0x34);
        self->mUnk34 = v26;
        u64 v27 = At<u64>(a1, 0x38);
        self->mUnk38 = v27;
        At<u64>(a1, 0x30) = 0x0;
        At<u64>(a1, 0x38) = 0x0;
    }
    Fn_memcpy((u8*)self + 0x40, (u8*)a1 + 0x40, 0x32);
}
