// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_710045EAF8(void*) __asm__("Fn_710045EAF8");

struct Obj7EBED4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u64 Init7EBED4(Obj7EBED4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007EBED4
u64 Init7EBED4(Obj7EBED4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u8 t0 = __atomic_load_n((u8*)(((u8*)self->mUnk00) + 0x178), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) != 0) {
        u32 v1 = self->mUnk10;
        u32 t1 = (u32)(v1 + 1);
        u32 v2 = self->mUnk14;
        u32 t2 = (u32)(t1 & 7);
        if (t2 != v2) {
            u8* t3 = (u8*)((u64)((u64)self + (u64)self->mUnk10));
            At<u8>(t3, 0x8) = 1;
            u32 v4 = self->mUnk10;
            u32 t4 = (u32)(v4 + 1);
            u32 t5 = (u32)(t4 & 7);
            self->mUnk10 = t5;
            return 1;
        }
        u64 v5 = self->mUnk00;
        u8 t6 = __atomic_load_n((u8*)((u8*)v5 + 0x178), __ATOMIC_ACQUIRE);
        if ((((u32)t6 >> 0) & 1) != 0) {
            Fn_710022F6C0(v5);
        }
        Fn_710045EAF8(self);
        u64 v6 = self->mUnk00;
        u64 v8 = (u64)VtableEntry(v6, 0xC8);
        return ((u64 (*)(u64, u64))v8)(v6, v8);
    }
    u32 v9 = self->mUnk14;
    u32 v10 = self->mUnk10;
    u64 m9;
    if (v9 != v10) {
        At<void*>(frame, 0x18) = (u8*)self + 0x8;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = (u64)(u8*)self + 0x8;
        for (;;) {
            u8* t7 = (u8*)((u64)((u8*)l16) + (u64)At<u32>((void*)l8, 0x14));
            u32 v12 = (u32)At<u8>(t7, 0);
            u32 v13 = At<u32>((void*)l8, 0x14);
            u32 t8 = (u32)(At<u32>((void*)l8, 0x14) + 1);
            u32 t9 = (u32)(t8 & 7);
            At<u32>((void*)l8, 0x14) = t9;
            u64 m5;
            if (v12 != 0) {
                u64 m3;
                if (v12 != 1) {
                    m3 = l9;
                } else {
                    u64 v15 = At<u64>((void*)l8, 0);
                    Pair2 p3 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0xC8)))(v15);
                    u64 r3 = p3.x;
                    m3 = p3.y;
                }
                m5 = m3;
            } else {
                u64 v18 = At<u64>((void*)l8, 0);
                Pair2 p4 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v18, 0), 0xC0)))(v18, 0);
                u64 r4 = p4.x;
                m5 = p4.y;
            }
            u64 v23 = At<u64>(frame, 0x18);
            if (At<u32>((void*)l8, 0x14) == At<u32>((void*)l8, 0x10)) {
                break;
            }
            l9 = m5;
            l16 = v23;
        }
        m9 = l8;
    } else {
        m9 = (u64)self;
    }
    u64 v24 = At<u64>((void*)m9, 0);
    u64 v26 = (u64)VtableEntry(v24, 0xC8);
    return ((u64 (*)(u64, u64))v26)(v24, v26);
}
