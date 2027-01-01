// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj99B018 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710099B018(Obj99B018* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710099B018");

// 0x710099B018
[[gnu::cold]] u64 Fn_710099B018(Obj99B018* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
    f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!(a1 == a2)) {
        u64 m12;
        u64 m13;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l11 = a1;
        for (;;) {
            u8* v0 = At<u8*>(l11, 0x8);
            u32 m1;
            m1 = __atomic_sub_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
            u64 m6;
            u64 m7;
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v1, 0x8))(v1);
                m6 = p0.x;
                m7 = p0.y;
            } else {
                m6 = l8;
                m7 = l9;
            }
            if ((u64)((u8*)l11 + 0x10) != a2) {  // count 30000
                l8 = m6;
                l9 = m7;
                l11 = l11 + 0x10;
                continue;
            }
            m12 = m6;
            m13 = m7;
            break;
        }
        u64 v4 = self->mUnk08;
        u64 t5 = (s64)(a1 - v4) >> 4;
        u64 v5 = (s32)self->mUnk00;
        u64 m27;
        if ((v4 + (v5 << 4)) != a2) {
            u64 l17 = m12;
            u64 l18 = m13;
            u64 l19 = a2;
            u64 l20 = t5;
            for (;;) {
                u8* t7 = (u8*)(v4 + (l20 << 4));  // cold
                At<u64>(t7, 0) = At<u64>(l19, 0);  // cold
                At<u64>(t7, 0x8) = At<u64>(l19, 0x8);  // cold
                At<u64>(l19, 0) = 0;  // cold
                At<void*>(l19, 0x8) = kEmptyOwner;  // cold
                ADD_REF_COUNT(kEmptyOwner);  // cold
                u8* v8 = At<u8*>(l19, 0x8);  // cold
                u32 m17;
                m17 = __atomic_sub_fetch(&At<u32>(v8, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                u64 m18;
                u64 m19;
                if ((s32)m17 <= 0) {  // cold
                    u64 v9 = At<u64>(l19, 0x8);  // cold
                    Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                    m18 = p1.x;
                    m19 = p1.y;
                } else {
                    m18 = l17;
                    m19 = l18;
                }
                u64 v12 = self->mUnk08;  // cold
                u64 v13 = (s32)self->mUnk00;  // warm 5
                if ((u64)((u8*)l19 + 0x10) == ((u64)((u8*)(v12) + (v13 << 4)))) {  // cold
                    break;
                }
                l17 = m18;
                l18 = m19;
                l19 = l19 + 0x10;  // cold
                l20 = l20 + 0x1;  // cold
            }
            m27 = l20 + 0x1;  // count 1
        } else {
            m27 = t5;
        }
        self->mUnk00 = m27;
    }
    return a1;
}
