// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoNode[] __asm__("g_7101875218");
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 Fn_7100715748(u64, void*) __asm__("Fn_7100715748");
void Fn_71007157B0(u64, u32) __asm__("Fn_71007157B0");

struct Obj7155B0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC8];
    u64 mUnkF8;  // 0xF8
};

u32 Init7155B0(Obj7155B0* self, u64 a1, u8* a2);

// 0x71007155B0
u32 Init7155B0(Obj7155B0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnkF8;
    u32 m32;
    if (v0 == 0) {
        m32 = 0;  // cold
    } else {
        u64 v2 = At<u64>(a2, 0x8);
        u64 v3 = At<u64>(v0, 0x8);
        At<u64>(frame, 0) = At<u64>(a2, 0);
        At<u64>(frame, 0x8) = v2;
        u64 v4 = At<u64>(a2, 0x10);
        At<u64>(frame, 0x10) = v4;
        u64 m2;
        if (v2 != 0) {
            ADD_REF_COUNT(v2);  // cold
            m2 = At<u64>(a2, 0x10);  // cold
        } else {
            m2 = v4;
        }
        u32 m8;
        if ((s32)(u32)m2 < (s32)1) {
            m8 = 0x811C9DC5;
        } else {
            u64 v6 = At<u64>(a2, 0);  // cold
            u32 m6;  // cold
            u64 l0 = v6;  // cold
            u64 l1 = m2;  // cold
            u64 l2 = 0x811C9DC5;  // cold
            for (;;) {  // cold
                u32 v7 = At<u8>(l0, 0);
                u32 t4 = (u32)l1 - 1;
                u32 t6 = ((u32)l2 ^ v7) * 0x1000193u;
                if ((u32)l1 != 1) {
                    l0 = (u64)l0 + 0x1;
                    l1 = (u64)t4;
                    l2 = (u64)t6;
                    continue;
                } else {
                    m6 = t6;
                    break;
                }
            }
            m8 = m6;  // cold
        }
        At<u32>(frame, 0x18) = m8;
        u64 r0 = Fn_7100715748(v3, frame);
        DestroyHashedCStr(frame);
        u32 m28;
        if ((u64)(r0 & 0xFF00000000ull) == 0) {
            m28 = 0;  // cold
        } else {
            Fn_71007157B0(v0, (u64)(u32)r0);
            u32 v8 = At<u16>(v0, 0x1A);
            u64 m11;
            if ((u64)v8 == 0) {
                m11 = (u64)kNoNode;  // cold
            } else {
                u64 t7 = v0 + (u64)v8;
                u32 v9 = (u32)(s8)At<u8>(t7, 0x1);
                u64 m9;
                if (((v9 >> 31) & 1) != 0) {
                    m9 = (u64)kNoNode;  // cold
                } else {
                    u64 t10 = (u64)&((Stride<16>*)(t7 + (u64)At<u16>(t7, 0x4)))[((u64)v9 & 0xFFull)];
                    m9 = t10;
                }
                m11 = m9;
            }
            u64 v11 = At<u64>(m11, 0);
            u64 v12 = At<u64>(m11, 0x8);
            ADD_REF_COUNT(v12);
            if (self->mUnk20 != v11) {
                if ((s32)DROP_REF_COUNT(self->mUnk28) <= 0) {
                    u64 v15 = self->mUnk28;  // cold
                    ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                }
                self->mUnk20 = v11;
                self->mUnk28 = v12;
                ADD_REF_COUNT(v12);
            }
            if ((s32)DROP_REF_COUNT(v12) <= 0) {
                ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
            }
            m28 = 1;
        }
        m32 = m28;
    }
    return m32;
}
