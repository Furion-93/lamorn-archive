// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018233B8[];  // GOT entry 0x71018233B8
u64 Fn_7100103500(u64, u64, void*, void*, u64) __asm__("Fn_7100103500");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_71001D7564(void*) __asm__("Fn_71001D7564");
void Fn_7100582BA4(u64, u64) __asm__("Fn_7100582BA4");
u64 Fn__ZnwmPKcPvii(u64, void*, u64, u32) __asm__("_ZnwmPKcPvii");

struct Obj1D68F0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Fn_71001D68F0(Obj1D68F0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71001D68F0");

// 0x71001D68F0
u32 Fn_71001D68F0(Obj1D68F0* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x58];
    u8* v0 = (u8*)self->mUnk08;
    u32 m23;
    if (v0 == 0) {
        At<void*>(loc0, 0) = (u8*)self + 0x8;
        At<u64>(loc0, 0x10) = a1;
        Fn_71001D7564(self);
        At<u64>(loc0, 0x8) = a2;
        At<u32>(loc18, 0x44) = 4;
        At<u64>(loc18, 0) = 0x2200000000;
        new ((loc18 + 0x48)) Result(Fn_71001036B0(a2, a3, (loc18 + 0x44), (loc18 + 0)));
        u64 v1 = At<u64>(loc18, 0x48);
        u32 m2;
        if (v1 == 0) {
            m2 = 1;
        } else {
            u64 v3 = At<u64>((u8*)((u64)Got_71018233B8), 0);
            ((void (*)(void*))v3)((loc18 + 0));
            u64 r3 = Fn__ZnwmPKcPvii(0x60, kAllocTag, 0, 0);
            u64 v4 = (u64)Got_7101822E08;
            At<u64>((void*)r3, 0x30) = 0;
            At<u64>((void*)r3, 0x38) = v4;
            ADD_REF_COUNT(v4);
            u64 v5 = At<u64>(loc0, 0);
            At<u8>((void*)r3, 0x58) = 0;
            At<u64>((void*)r3, 0x40) = 0;
            At<u64>((void*)r3, 0x48) = 0;
            At<u64>((void*)r3, 0x50) = 0;
            Fn_7100582BA4(v5, r3);
            u64 v8 = At<u64>(loc0, 0x10);
            u64 r5 = Fn_7100103500(At<u64>((void*)v5, 0), v8, (loc18 + 0), (loc18 + 0x48), At<u64>(loc0, 0x8));
            u32 t4 = (u32)(1 & ~ (u32)r5);
            m2 = t4;
        }
        if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x50)) <= 0) {
            u64 v10 = At<u64>(loc18, 0x50);
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);
        }
        u32 m6;
        if (m2 == 0) {
            m6 = 1;
        } else {
            m6 = 0;
        }
        m23 = m6;
    } else {
        u64 v13 = At<u64>(v0, 0x50);
        u32 m22;
        if (v13 < (u64)a2) {
            At<void*>(loc0, 0) = (u8*)self + 0x8;
            At<u64>(loc0, 0x10) = a1;
            Fn_71001D7564(self);
            At<u64>(loc0, 0x8) = a2;
            At<u32>(loc18, 0x44) = 4;
            At<u64>(loc18, 0) = 0x2200000000;
            new ((loc18 + 0x48)) Result(Fn_71001036B0(a2, a3, (loc18 + 0x44), (loc18 + 0)));
            u64 v14 = At<u64>(loc18, 0x48);
            u32 m9;
            if (v14 == 0) {
                m9 = 1;
            } else {
                u64 v16 = At<u64>((u8*)((u64)Got_71018233B8), 0);
                ((void (*)(void*))v16)((loc18 + 0));
                u64 r10 = Fn__ZnwmPKcPvii(0x60, kAllocTag, 0, 0);
                u64 v17 = (u64)Got_7101822E08;
                At<u64>((void*)r10, 0x30) = 0;
                At<u64>((void*)r10, 0x38) = v17;
                ADD_REF_COUNT(v17);
                u64 v18 = At<u64>(loc0, 0);
                At<u8>((void*)r10, 0x58) = 0;
                At<u64>((void*)r10, 0x40) = 0;
                At<u64>((void*)r10, 0x48) = 0;
                At<u64>((void*)r10, 0x50) = 0;
                Fn_7100582BA4(v18, r10);
                u64 v20 = At<u64>(loc0, 0x8);
                u64 v21 = At<u64>(loc0, 0x10);
                u64 r12 = Fn_7100103500(At<u64>((void*)v18, 0), v21, (loc18 + 0), (loc18 + 0x48), v20);
                u32 t13 = (u32)(1 & ~ (u32)r12);
                m9 = t13;
            }
            if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x50)) <= 0) {
                u64 v23 = At<u64>(loc18, 0x50);
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v23, 0), 0x8)))(v23);
            }
            u32 m13;
            if (m9 == 0) {
                m13 = 1;
            } else {
                m13 = 0;
            }
            m22 = m13;
        } else {
            u64 v26 = At<u64>(v0, 0x48);
            u64 t18 = (u64)((u64)a3 == 0 ? 0 : v26 / (u64)a3);
            u64 t19 = (u64)(v26 - t18 * (u64)a3);
            u32 m21;
            if (t19 != 0) {
                At<void*>(loc0, 0) = (u8*)self + 0x8;
                At<u64>(loc0, 0x10) = a1;
                Fn_71001D7564(self);
                At<u64>(loc0, 0x8) = a2;
                At<u32>(loc18, 0x44) = 4;
                At<u64>(loc18, 0) = 0x2200000000;
                new ((loc18 + 0x48)) Result(Fn_71001036B0(a2, a3, (loc18 + 0x44), (loc18 + 0)));
                u64 v27 = At<u64>(loc18, 0x48);
                u32 m16;
                if (v27 == 0) {
                    m16 = 1;
                } else {
                    u64 v29 = At<u64>((u8*)((u64)Got_71018233B8), 0);
                    ((void (*)(void*))v29)((loc18 + 0));
                    u64 r17 = Fn__ZnwmPKcPvii(0x60, kAllocTag, 0, 0);
                    u64 v30 = (u64)Got_7101822E08;
                    At<u64>((void*)r17, 0x30) = 0;
                    At<u64>((void*)r17, 0x38) = v30;
                    ADD_REF_COUNT(v30);
                    u64 v31 = At<u64>(loc0, 0);
                    At<u8>((void*)r17, 0x58) = 0;
                    At<u64>((void*)r17, 0x40) = 0;
                    At<u64>((void*)r17, 0x48) = 0;
                    At<u64>((void*)r17, 0x50) = 0;
                    Fn_7100582BA4(v31, r17);
                    u64 v33 = At<u64>(loc0, 0x8);
                    u64 v34 = At<u64>(loc0, 0x10);
                    u64 r19 = Fn_7100103500(At<u64>((void*)v31, 0), v34, (loc18 + 0), (loc18 + 0x48), v33);
                    u32 t24 = (u32)(1 & ~ (u32)r19);
                    m16 = t24;
                }
                if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x50)) <= 0) {
                    u64 v36 = At<u64>(loc18, 0x50);
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v36, 0), 0x8)))(v36);
                }
                u32 m20;
                if (m16 == 0) {
                    m20 = 1;
                } else {
                    m20 = 0;
                }
                m21 = m20;
            } else {
                m21 = 1;
            }
            m22 = m21;
        }
        m23 = m22;
    }
    return m23;
}
