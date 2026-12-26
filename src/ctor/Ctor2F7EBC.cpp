// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B14F8[] __asm__("g_71017B14F8");
extern u8 G_7101874BA8[] __asm__("g_7101874BA8");
u64 TrailedAllocator2F8028_Alloc(void*, u64, u64, u64, u64) __asm__("_ZN22TrailedAllocator2F80285AllocEmmPvS0_");

struct Obj2F7EBC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

u64 Init2F7EBC(Obj2F7EBC* self, u8* a1, u64 a2, u64 a3, u32 a4, u64 a5);

// 0x71002F7EBC
u64 Init2F7EBC(Obj2F7EBC* self, u8* a1, u64 a2, u64 a3, u32 a4, u64 a5) {
    alignas(16) u8 frame[0x60];
    if ((((u32)a4 >> 3) & 1) != 0) {
        if ((u32)((u32)a4 & 0x30u) == 0) {
            u64 m16;
            u64 m12;
            if (((((u32)a4 >> 2) & 1) == 0) || ((u32)((u32)a4 & 0x30u) == 0)) {
                u64 v0 = self->mUnk08;
                At<u64>(frame, 0x38) = 0;
                At<u32>(frame, 0x14) = (u32)a4;
                u8* v1 = At<u8*>(v0, 0);
                At<u64>(frame, 0x8) = a2;
                At<u32>(frame, 0x10) = (u32)a3;
                At<u64>(frame, 0x18) = a5;
                u64 v2 = At<u64>(v1, 0x60);
                bool r0 = ((bool (*)(u64, u64, void*))v2)(v0, 0x17, frame + 0x38);
                u64 m2;
                if (!r0) {
                    m2 = 0;
                } else {
                    u64 v3 = At<u64>(frame, 0x38);
                    u64 v4 = At<u64>(frame, 0x8);
                    u32 v5 = At<u32>(frame, 0x10);
                    u32 v6 = At<u32>(frame, 0x14);
                    u64 v7 = At<u64>(frame, 0x18);
                    u64 v9 = (u64)VtableEntry(v3, 0x10);
                    u64 r1 = ((u64 (*)(u64, void*, u64, u64, u64, u64))v9)(v3, a1, v4, (u64)v5, (u64)v6, v7);
                    m2 = r1;
                }
                m16 = m2;
            } else {
                u64 v20 = self->mUnk08;
                u64 t0 = (u64)((u64)((u8*)a1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                u64 t1 = (u64)(((u64)a2 > 8) ? (u64)a2 : 8);
                u8* v21 = At<u8*>(v20, 0);
                u64 t2 = t0 + 0x18ull;
                u64 v22 = At<u64>(v21, 0x28);
                u64 r4 = ((u64 (*)(u64, u64, u64, u64, u64))v22)(v20, t2, t1, a3, 0xFF);
                u64 m8;
                if (r4 == 0) {
                    m8 = 0;
                } else {
                    u8* t3 = (u8*)(r4 + t2);
                    u64 t4 = r4 + t0;
                    u64 v23 = self->mUnk20;
                    At<void*>(t4, 0) = Vtable_71017B14F8;
                    At<u64>(t3, -0x10) = v23;
                    u64 v25 = (u64)VtableEntry(v23, 0x18);
                    u64 r5 = ((u64 (*)(u64))v25)(v23);
                    u32 t5 = (u32)r4 - (u32)r5;
                    At<u32>(t4, 0x10) = t5;
                    At<u32>(t4, 0x14) = (u32)(u64)a1;
                    m8 = t4;
                }
                m12 = m8;
                m16 = m12;
            }
            return m16;
        } else {
            u64 v26 = At<u64>(G_7101874BA8, 0x8);
            u64 t6 = (u64)a1 + v26;
            u64 t7 = -v26;
            u64 t9 = (t6 - 1) & t7;
            u64 v27 = At<u64>(G_7101874BA8, 0);
            u64 t10 = (u64)((v27 > (u64)a2) ? v27 : (u64)a2);
            return TrailedAllocator2F8028_Alloc(self, t9, t10, a3, a5);
        }
    } else {
        u64 m33;
        u64 m29;
        if (((((u32)a4 >> 2) & 1) == 0) || ((u32)((u32)a4 & 0x30u) == 0)) {
            u64 v28 = self->mUnk08;
            At<u64>(frame, 0x38) = 0;
            At<u32>(frame, 0x14) = (u32)a4;
            u8* v29 = At<u8*>(v28, 0);
            At<u64>(frame, 0x8) = a2;
            At<u32>(frame, 0x10) = (u32)a3;
            At<u64>(frame, 0x18) = a5;
            u64 v30 = At<u64>(v29, 0x60);
            bool r7 = ((bool (*)(u64, u64, void*))v30)(v28, 0x17, frame + 0x38);
            u64 m19;
            if (!r7) {
                m19 = 0;
            } else {
                u64 v31 = At<u64>(frame, 0x38);
                u64 v32 = At<u64>(frame, 0x8);
                u32 v33 = At<u32>(frame, 0x10);
                u32 v34 = At<u32>(frame, 0x14);
                u64 v35 = At<u64>(frame, 0x18);
                u64 v37 = (u64)VtableEntry(v31, 0x10);
                u64 r8 = ((u64 (*)(u64, void*, u64, u64, u64, u64))v37)(v31, a1, v32, (u64)v33, (u64)v34, v35);
                m19 = r8;
            }
            m33 = m19;
        } else {
            u64 v48 = self->mUnk08;
            u64 t11 = (u64)((u64)((u8*)a1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
            u64 t12 = (u64)(((u64)a2 > 8) ? (u64)a2 : 8);
            u8* v49 = At<u8*>(v48, 0);
            u64 t13 = t11 + 0x18ull;
            u64 v50 = At<u64>(v49, 0x28);
            u64 r11 = ((u64 (*)(u64, u64, u64, u64, u64))v50)(v48, t13, t12, a3, 0xFF);
            u64 m25;
            if (r11 == 0) {
                m25 = 0;
            } else {
                u8* t14 = (u8*)(r11 + t13);
                u64 t15 = r11 + t11;
                u64 v51 = self->mUnk20;
                At<void*>(t15, 0) = Vtable_71017B14F8;
                At<u64>(t14, -0x10) = v51;
                u64 v53 = (u64)VtableEntry(v51, 0x18);
                u64 r12 = ((u64 (*)(u64))v53)(v51);
                At<u32>(t15, 0x10) = (u32)r11 - (u32)r12;
                At<u32>(t15, 0x14) = (u32)(u64)a1;
                m25 = t15;
            }
            m29 = m25;
            m33 = m29;
        }
        return m33;
    }
}
