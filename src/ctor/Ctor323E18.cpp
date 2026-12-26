// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
void Fn_71003DC608(void*, u64, u32) __asm__("Fn_71003DC608");
void Fn_71003DE31C(void*) __asm__("Fn_71003DE31C");
void Fn_71003DE408(void*, u64) __asm__("Fn_71003DE408");

struct Obj323E18 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
};

u32 Fn_7100323E18(Obj323E18* self, u64 a1) __asm__("Fn_7100323E18");

// 0x7100323E18
u32 Fn_7100323E18(Obj323E18* self, u64 a1) {
    u32 v0 = self->mUnkA0;
    u32 t0 = (u32)(v0 - 1);
    if ((s32)v0 < (s32)1) {
        return 0;  // cold
    } else {
        u32 v2 = At<u32>((u8*)self->mUnk30, 0x60);
        u32 t1 = (u32)(((s32)t0 < (s32)v2) ? t0 : v2);
        u32 t2 = (u32)(((s32)v2 < 0) ? 0 : t1);
        u32 m30;
        if ((s32)v0 <= (s32)t2) {
            m30 = 0;
        } else {
            u32 m24;
            if (((t2 >> 31) & 1) != 0) {
                Fn_71003DE408(self, a1);  // warm 1
                self->mUnkCC = 0xFFFFFFFF;  // warm 1
                Fn_71003DE31C(self);  // warm 1
                m24 = 1;  // warm 1
            } else {
                u32 v3 = self->mUnkCC;
                u64 m0;
                u64 m1;
                if (((v3 >> 31) & 1) == 0) {
                    u64 v4 = self->mUnkA8;  // warm 2
                    u8* t3 = (u8*)((u64)(v4 + ((u64)v3 << 4)));  // warm 2
                    u64 v5 = At<u64>(t3, 0);  // warm 2
                    m0 = At<u64>(t3, 0x8);  // warm 2
                    m1 = v5;  // warm 2
                } else {
                    m0 = At<u64>(gNullOwner, 0);
                    m1 = 0;
                }
                __atomic_add_fetch((u32*)((u8*)m0 + 0x8), 1, __ATOMIC_ACQ_REL);
                u8* v8 = (u8*)self->mUnkA8;
                u64 t8 = (u64)(((u64)t2 & 0xFFFFFFFF) << 4);
                u8* t9 = (u8*)((u64)(v8) + t8);
                u64 v9 = At<u64>(t9, 0);
                ReleaseRefWarm1((void*)m0);
                u32 m18;
                if (m1 != v9) {
                    Fn_71003DC608(self, a1, (u64)t2);  // warm 4
                    m18 = 1;  // warm 4
                } else {
                    m18 = 0;
                }
                m24 = m18;
            }
            m30 = m24;
        }
        return m30;
    }
}
