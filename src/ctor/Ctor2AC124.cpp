// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveChild(void*, void*, u64) __asm__("Fn_71002AC260");

struct Obj2AC124 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

u32 Init2AC124(Obj2AC124* self, u8* a1, u64 a2);

// 0x71002AC124
u32 Init2AC124(Obj2AC124* self, u8* a1, u64 a2) {
    RemoveChild(self, a1, a2);
    u32 v0 = self->mUnk29;
    void* m25;
    if (v0 == 0) {
        u32 v1 = At<u16>(a1, 0x14);
        u8* t0 = (u8*)((u64)(a1) + (u64)v1);
        u64 v2 = At<u64>(t0, 0);
        u32 t1 = v2 == 0;
        u64 m14;
        u32 m15;
        if (v2 == 0) {
            u8* t2 = (u8*)((u64)(a1) + (u64)v1);
            At<void*>(t2, 0) = self;
            m14 = v2;
            m15 = t1;
        } else {
            u32 v3 = self->mUnk28;
            u32 v4 = At<u8>(v2, 0x28);
            u64 m9;
            u32 m10;
            if (v4 > v3) {
                u8* t3 = (u8*)((u64)(a1) + (u64)v1);
                At<void*>(t3, 0) = self;
                m9 = v2;
                m10 = t1;
            } else {
                u64 m4;
                u32 m5;
                u64 l0 = v2;
                for (;;) {
                    u64 v5 = At<u64>(l0, 0x10);
                    u32 t4 = v5 == 0;
                    if (v5 == 0) {
                        At<void*>(l0, 0x10) = self;
                        u32 v6 = self->mUnk08;
                        self->mUnk08 = v6 + 1;
                        m4 = v5;
                        m5 = t4;
                        break;
                    }
                    u32 v7 = At<u8>(v5, 0x28);
                    if (v7 <= v3) {
                        l0 = v5;
                        continue;
                    }
                    if (v5 == (u64)self) {
                        m4 = (u64)self;
                        m5 = 0;
                        break;
                    }
                    u32 v8 = At<u32>(v5, 0x8);
                    At<u32>(v5, 0x8) = v8 - 1;
                    if ((s32)v8 <= (s32)1) {
                        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                    }
                    At<void*>(l0, 0x10) = self;
                    u32 v11 = self->mUnk08;
                    self->mUnk08 = v11 + 1;
                    m4 = v5;
                    m5 = t4;
                    break;
                }
                m9 = m4;
                m10 = m5;
            }
            m14 = m9;
            m15 = m10;
        }
        u64 v12 = self->mUnk10;
        if (v12 != m14) {
            if (v12 != 0) {
                u32 v13 = At<u32>(v12, 0x8);
                At<u32>(v12, 0x8) = v13 - 1;
                if ((s32)v13 <= (s32)1) {
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                }
            }
            self->mUnk10 = m14;
            if (!(((m15 >> 0) & 1) != 0)) {
                At<u32>(m14, 0x8) = At<u32>(m14, 0x8) + 1;
            }
        }
        self->mUnk29 = 1;
        m25 = a1;
    } else {
        m25 = a1;
    }
    u8* t10 = (u8*)((u64)((u64)m25 + (u64)At<u16>(m25, 0x16)));
    At<u32>(t10, 0x4) = At<u32>(t10, 0x4) | (At<u32>(t10, 0x8) & 0x3Eu);
    return 1;
}
