// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_7100FE4288(void*, void*, u64) __asm__("Fn_7100FE4288");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjFE4174 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100FE4174(ObjFE4174* self, u64 a1) __asm__("Fn_7100FE4174");

// 0x7100FE4174
void Fn_7100FE4174(ObjFE4174* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);  // cold
        Floats4f r0 = Fn_7100FE4288(self, (loc8 + 0x0), t0);  // cold
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = (u64)(s32)self->mUnk10;  // cold
        u64 m27;  // cold
        if ((u32)v2 == 0) {  // cold
            m27 = v1;
        } else {  // cold
            u64 v3 = At<u64>(loc8, 0x0);
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 v4 = (u64)Got_7101822E08;
            u8* l0 = (u8*)(v1);
            u8* l1 = (u8*)(v3);
            for (;;) {
                u8* nl0 = l0 + 0x10;
                u8* nl1 = l1 + 0x10;
                u64 v5 = At<u64>(l0, 0x0);
                At<u64>(l1, 0x0) = v5;
                u64 v6 = At<u64>(l0, 0x8);
                At<u64>(l1, 0x8) = v6;
                At<u64>(l0, 0x8) = v4;
                At<u64>(l0, 0x0) = 0x0;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)(l0 + 0x10) != t1) {
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m21;
            if ((u32)v8 == 0) {
                m21 = v7;
            } else {
                u64 t6 = (u64)(v7 + (v8 << 4));
                u64 l7 = v7;
                for (;;) {
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    ReleaseRefAt((u8*)l7 + 0x8);
                    if ((u64)((u64)l7 + 0x10) != t6) {
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk18;
                m21 = v13;
            }
            m27 = m21;
        }
        u64 v14 = At<u64>(self, 0x8);  // cold
        if (v14 != m27) {  // cold
            Fn_Free(m27);  // cold
        } else {  // cold
            At<void*>(self, 0x8) = self;
        }
        u64 v15 = At<u64>(loc8, 0x0);  // cold
        self->mUnk18 = v15;  // cold
        self->mUnk14 = (u32)a1;  // cold
    }
}
