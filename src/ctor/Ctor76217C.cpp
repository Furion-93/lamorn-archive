// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710076223C(void*, void*) __asm__("Fn_710076223C");
u64 PostSharedEvent(u64, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");

struct Obj76217C {
    u8 mPad00[0x90];
    u8 mUnk90;  // 0x90
};

u64 Fn_710076217C(Obj76217C* self, u8* a1) __asm__("Fn_710076217C");

// 0x710076217C
u64 Fn_710076217C(Obj76217C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_710076223C(self, a1);
    u64 m16;
    if ((((u32)r0 >> 0) & 1) != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);  // cold
        u64 m13;  // cold
        if (v1 == 0) {  // cold
            m13 = v1;
        } else {  // cold
            u32 t1 = At<u8>(v1, 0x1C) & 0xF8u;
            u64 m10;
            if (t1 != 0xD8u) {
                m10 = v1;
            } else {
                u64 v3 = (u64)Got_7101822E08;
                self->mUnk90 = 1;
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v3;
                ADD_REF_COUNT(v3);
                u64 r1 = PostSharedEvent(v1, 0x49435456, frame);
                u32 m3 = DROP_REF_COUNT(At<u64>(frame, 0x8));
                u64 m8;
                if ((s32)m3 > 0) {
                    m8 = r1;
                } else {
                    u64 v5 = At<u64>(frame, 0x8);
                    u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);
                    m8 = r2;
                }
                m10 = m8;
            }
            m13 = m10;
        }
        m16 = m13;  // cold
    } else {
        m16 = r0;
    }
    return m16;
}
