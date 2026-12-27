// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FC4738(void*, u64) __asm__("Fn_7100FC4738");
void Fn_7100FC4808(void*, void*) __asm__("Fn_7100FC4808");
u64 Fn_7100FC48E0(u64, u64) __asm__("Fn_7100FC48E0");
u64 Fn_7100FC49EC(void*) __asm__("Fn_7100FC49EC");

struct ObjFC4AB0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 InitFC4AB0(ObjFC4AB0* self, u64 a1);

// 0x7100FC4AB0
u64 InitFC4AB0(ObjFC4AB0* self, u64 a1) {
    alignas(8) u8 frame[0x20];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return Fn_7100FC49EC(self);
    } else {
        u64 v2 = (u64)(s32)At<u32>(self->mUnk30, 0x18);
        u64 r1 = Fn_7100FC4738((u8*)self + 0x38, v2);
        u64 v3 = self->mUnk30;
        u64 v4 = At<u32>(v3, 0x18);
        u64 m8;
        if ((s32)v4 < (s32)1) {
            m8 = r1;
        } else {
            u64 m4;
            u64 l1 = 0;
            u64 l0 = 0;
            u64 l2 = v3;
            for (;;) {
                u8* v5 = At<u8*>(l2, 0x20);
                At<u64>(frame, 0x10) = 0;  // warm 100
                At<u64>(frame, 0x18) = 0;
                At<void*>(frame, 0) = self;
                At<u8*>(frame, 0x8) = v5 + l0;
                u64 nl0 = (u64)l0 + 0x40;
                Fn_7100FC4808((u8*)self + 0x38, frame);
                u64 v6 = At<u64>(frame, 0x18);  // warm 1
                if (v6 != 0) {
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                }
                u64 v9 = At<u64>(frame, 0x10);
                if (v9 != 0) {
                    ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                }
                u64 v12 = self->mUnk40;
                u64 v13 = (u64)(s32)self->mUnk38;
                auto rhs = (v13 << 5);
                auto lhs = v12;
                u64 r5 = Fn_7100FC48E0(a1, (rhs + lhs) - 0x20ull);
                u64 v14 = self->mUnk30;
                if ((s64)(s64)((u8*)l1 + 0x1) < (s64)(u64)((u64)(s32)At<u32>(v14, 0x18))) {
                    l0 = nl0;
                    l2 = v14;
                    l1 = (u64)l1 + 0x1;
                    continue;
                } else {
                    m4 = r5;
                    break;
                }
            }
            m8 = m4;
        }
        return m8;
    }
}
