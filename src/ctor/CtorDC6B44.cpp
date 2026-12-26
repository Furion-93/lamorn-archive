// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 DestroyQueueBItem(u64) __asm__("_ZN10QueueBItemD2Ev");

struct ObjDC6B44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 InitDC6B44(ObjDC6B44* self, u64 a1, u8* a2);

// 0x7100DC6B44
u64 InitDC6B44(ObjDC6B44* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = (u64)(s32)self->mUnk18;
    u64 t0 = v1 + (u64)a2;
    u64 r0 = DestroyQueueBItem(v0 + (t0 - ((t0 < v2) ? 0 : v2)) * 0x30ull);
    u64 v3 = (u64)(s32)self->mUnk1C;
    u64 t4 = (u64)(v3 - (u64)((u64)a2 + 0x1));
    u64 m43;
    if (t4 <= (u64)a2) {
        u64 m17;
        if (v3 != (u64)((u64)a2 + 0x1)) {
            u64 t5 = (t4 > 1) ? t4 : 0 + 1;  // cold
            u64 m11;  // cold
            u64 l0 = 0;  // cold
            for (;;) {  // cold
                u64 v4 = self->mUnk00;  // cold
                u64 v5 = self->mUnk08;  // cold
                u64 t6 = v5 + l0;  // cold
                u64 v6 = (u64)(s32)self->mUnk18;  // cold
                u64 t7 = (u64)(t6 + (u64)((u64)a2 + 0x1));  // cold
                u64 t8 = t6 + (u64)a2;  // cold
                u64 t10 = t7 - ((t7 < v6) ? 0 : v6);  // cold
                u64 t12 = v4 + t10 * 0x30ull;  // cold
                u64 t13 = t8 - ((t8 < v6) ? 0 : v6);  // cold
                u8* t14 = (u8*)(v4 + t13 * 0x30ull);  // cold
                u64 v8 = At<u64>(t12, 0x8);  // cold
                At<u64>(t14, 0) = At<u64>(t12, 0);  // cold
                At<u64>(t14, 0x8) = v8;  // cold
                At<u64>(t14, 0x10) = At<u64>(t12, 0x10);  // cold
                if (v8 != 0) {  // cold
                    ADD_REF_COUNT(v8);  // cold
                }
                u8* t19 = (u8*)(v4 + t10 * 0x30ull);  // warm 1
                u64 v10 = At<u64>(t19, 0x18);  // warm 1
                u64 v11 = At<u64>(t19, 0x20);  // warm 1
                u8* t20 = (u8*)(v4 + t13 * 0x30ull);  // warm 1
                At<u64>(t20, 0x18) = v10;  // warm 1
                At<u64>(t20, 0x20) = v11;  // warm 1
                ADD_REF_COUNT(v11);  // warm 1
                u8* t25 = (u8*)(v4 + t13 * 0x30ull);  // warm 1
                u32 v12 = At<u32>((u8*)(v4 + t10 * 0x30ull), 0x28);  // warm 1
                At<u32>(t25, 0x28) = v12;  // warm 1
                u64 r1 = DestroyQueueBItem(t12);  // warm 1
                if ((u64)l0 + 0x1 != t5) {  // warm 1
                    l0 = (u64)((u64)l0 + 0x1);  // warm 1
                    continue;
                } else {
                    m11 = r1;  // warm 1
                    break;
                }
            }
            m17 = m11;  // warm 1
        } else {
            m17 = r0;
        }
        u64 v13 = self->mUnk10;
        u64 v14 = (u64)(s32)self->mUnk18;
        u64 t27 = (u64)((u64)((u64)v13 - 1) + v14);
        u64 t28 = (u64)((((u64)((u64)((u64)v13 - 1) + v14) < (u64)((u64)v13 - 1))) ? t27 : (u64)((u64)v13 - 1));
        self->mUnk10 = t28;
        m43 = m17;
    } else {
        u64 m36;
        if ((u64)a2 == 0) {
            m36 = r0;
        } else {
            u64 m30;
            u64 l1 = 0;
            for (;;) {
                u64 v15 = self->mUnk00;
                u64 v16 = self->mUnk08;
                u64 t29 = ~l1;
                u64 v17 = (u64)(s32)self->mUnk18;
                u64 t30 = v16 + (u64)a2;
                u64 t31 = t30 + t29;
                u64 t32 = t30 - l1;
                u64 t33 = (u64)(((s64)t31 < (s64)v17) ? 0 : v17);
                u64 t34 = (u64)(((s64)t31 < (s64)0) ? v17 : -t33);
                u64 t35 = t34 + t31;
                u64 t36 = (u64)(((s64)t32 < (s64)v17) ? 0 : v17);
                u64 t37 = v15 + t35 * 0x30ull;
                u64 t38 = (u64)(((s64)t32 < (s64)0) ? v17 : -t36);
                u64 t39 = t38 + t32;
                u8* t40 = (u8*)(v15 + t39 * 0x30ull);
                u64 v19 = At<u64>(t37, 0x8);
                At<u64>(t40, 0) = At<u64>(t37, 0);
                At<u64>(t40, 0x8) = v19;
                At<u64>(t40, 0x10) = At<u64>(t37, 0x10);
                if (v19 != 0) {
                    ADD_REF_COUNT(v19);
                }
                u8* t45 = (u8*)(v15 + t35 * 0x30ull);
                u64 v21 = At<u64>(t45, 0x18);
                u64 v22 = At<u64>(t45, 0x20);
                u8* t46 = (u8*)(v15 + t39 * 0x30ull);
                At<u64>(t46, 0x18) = v21;
                At<u64>(t46, 0x20) = v22;
                ADD_REF_COUNT(v22);
                u32 v23 = At<u32>((u8*)(v15 + t35 * 0x30ull), 0x28);
                At<u32>((u8*)(v15 + t39 * 0x30ull), 0x28) = v23;
                u64 r2 = DestroyQueueBItem(t37);
                if ((u64)l1 + 0x1 != (u64)a2) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    m30 = r2;
                    break;
                }
            }
            m36 = m30;
        }
        u64 v24 = self->mUnk08;
        u64 v25 = (u64)(s32)self->mUnk18;
        u64 t53 = (u64)(((u64)((u64)v24 + 0x1) < v25) ? 0 : v25);
        u64 t54 = (u64)((u64)((u64)v24 + 0x1) - t53);
        self->mUnk08 = t54;
        m43 = m36;
    }
    u32 v26 = self->mUnk1C;
    self->mUnk1C = v26 - 1;
    return m43;
}
