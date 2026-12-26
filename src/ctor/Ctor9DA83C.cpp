// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern ENGINE_API u8 G_7101882C78[] __asm__("g_7101882C78");

struct Obj9DA83C;

void Fn_71009DA83C(Obj9DA83C* self, u64 a1, f32 f0) __asm__("Fn_71009DA83C");

// 0x71009DA83C
void Fn_71009DA83C(Obj9DA83C* self, u64 a1, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        for (;;) {
            u8* v0 = At<u8*>(l2, 0x8);
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = t0 - 1;
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 == 0) {
                    m1 = t1;
                    break;
                }
            }
            u64 m3;
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l2, 0x8);
                u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);
                m3 = r0;
            } else {
                m3 = l1;
            }
            if ((u64)l2 + 0x10 != (u64)a1) {
                l1 = m3;
                l2 = (u64)l2 + 0x10;
                continue;
            }
            m5 = m3;
            break;
        }
        u64 v4 = At<u64>(G_7101882C78, 0x8);
        u64 t5 = (s64)((u64)self - v4) >> 4;
        u64 v5 = (u64)(s32)At<u32>(G_7101882C78, 0);
        u64 m16;
        if ((v4 + (v5 << 4)) != (u64)a1) {
            u64 l3 = m5;
            u64 l4 = a1;
            u64 l5 = t5;
            for (;;) {
                u64 v6 = At<u64>(l4, 0);
                u8* t7 = (u8*)((u64)(v4 + (l5 << 4)));
                At<u64>(t7, 0) = v6;
                At<u64>(t7, 0x8) = At<u64>(l4, 0x8);
                At<u64>(l4, 0) = 0;
                At<void*>(l4, 0x8) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                u8* v8 = At<u8*>(l4, 0x8);
                u32 m9;
                for (;;) {
                    u32 t12 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = t12 - 1;
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 == 0) {
                        m9 = t13;
                        break;
                    }
                }
                u64 m10;
                if ((s32)m9 <= 0) {
                    u64 v9 = At<u64>(l4, 0x8);
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);
                    m10 = r1;
                } else {
                    m10 = l3;
                }
                u64 v12 = At<u64>(G_7101882C78, 0x8);
                u64 v13 = (u64)(s32)At<u32>(G_7101882C78, 0);
                if ((u64)((u64)l4 + 0x10) == (v12 + (v13 << 4))) {
                    break;
                }
                l3 = m10;
                l4 = (u64)l4 + 0x10;
                l5 = (u64)l5 + 0x1;
            }
            m16 = (u64)((u64)l5 + 0x1);
        } else {
            m16 = t5;
        }
        At<u32>(G_7101882C78, 0) = (u32)m16;
    }
}
