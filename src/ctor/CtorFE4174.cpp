// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_7100FE4288(void*, void*, u64) __asm__("Fn_7100FE4288");
void Free(u64) __asm__("_Z4FreePv");

struct ObjFE4174 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100FE4174(ObjFE4174* self, u64 a1) __asm__("Fn_7100FE4174");

// 0x7100FE4174
void Fn_7100FE4174(ObjFE4174* self, u64 a1) {
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        Floats4f r0 = Fn_7100FE4288(self, loc8, (u64)a1 << 4);  // cold
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = (u64)(s32)self->mUnk10;  // cold
        u64 m27;  // cold
        if ((u32)v2 == 0) {  // cold
            m27 = v1;
        } else {  // cold
            u64 v3 = At<u64>(loc8, 0);
            u64 t1 = v1 + (v2 << 4);
            u64 v4 = (u64)Got_7101822E08;
            u8* l0 = (u8*)(v1);
            u8* l1 = (u8*)(v3);
            for (;;) {
                u8* nl0 = l0 + 0x10;
                u8* nl1 = l1 + 0x10;
                At<u64>(l1, 0) = At<u64>(l0, 0);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l0, 0x8) = v4;
                At<u64>(l0, 0) = 0;
                ADD_REF_COUNT(v4);
                if ((u64)(l0 + 0x10) != t1) {
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                break;
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m21;
            if ((u32)v8 == 0) {
                m21 = v7;
            } else {
                u64 t6 = v7 + (v8 << 4);
                u64 l7 = v7;
                for (;;) {
                    u64 nl7 = (u64)l7 + 0x10;
                    ReleaseRefAt((u8*)l7 + 0x8);
                    if ((u64)l7 + 0x10 != t6) {
                        l7 = nl7;
                        continue;
                    }
                    break;
                }
                m21 = self->mUnk18;
            }
            m27 = m21;
        }
        if (self->mUnk08 != m27) {  // cold
            Free(m27);  // cold
        } else {  // cold
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = At<u64>(loc8, 0);  // cold
        self->mUnk14 = (u32)a1;  // cold
    }
}
