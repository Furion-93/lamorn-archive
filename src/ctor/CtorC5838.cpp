// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_71018232B8 __asm__("g_71018232B8");
extern u64 G_71018232C0 __asm__("g_71018232C0");
extern u64 G_7101823868 __asm__("g_7101823868");
u64 Fn_71000BB840(void*) __asm__("Fn_71000BB840");
void Fn_71000CE2BC(void*, u64) __asm__("Fn_71000CE2BC");
void InitC59F4(void*, u64) __asm__("_Z9InitC59F4P8ObjC59F4m");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC5838 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1C0];
    u32 mUnk1D8;  // 0x1D8
    u8 mUnk1DC;  // 0x1DC
    u8 mPad1DD[0x8F];
    u32 mUnk26C;  // 0x26C
};

struct Arg1_C5838 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

u64 Fn_71000C5838(ObjC5838* self, Arg1_C5838* a1) __asm__("Fn_71000C5838");

// 0x71000C5838
u64 Fn_71000C5838(ObjC5838* self, Arg1_C5838* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk00;
    u64 v2 = At<u64>(G_71018232B8, 0);
    ((void (*)(u64, u32, void*))v2)(v0, 1, a1);
    u64 v3 = (u64)(s32)a1->mUnk0C;
    u32 t0 = (u32)v3 + 1;
    u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 2);
    u64 t2 = t1 + 0xFull;
    u64 t3 = t2 & 0x7FFFFFFF0ull;
    u8* vla0 = (u8*)__builtin_alloca(t3);
    u32 v4 = a1->mUnk08;
    At<void*>(frame, 0x8) = (u8*)a1 + 0x8;
    At<u32>((void*)vla0, 0) = v4;
    if ((u32)v3 != 0) {
        u64 t4 = v3 << 2;  // warm 1
        RawMemcpy((u8*)vla0 + 0x4, (u8*)a1 + 0x10, t4);  // warm 1
    }
    u64 v5 = self->mUnk10;
    u64 t5 = v5 + 0x74A0ull;
    u64 v6 = self->mUnk00;
    At<u64>(frame, 0) = t5;
    LockMutex(t5);
    if (t0 != 0) {
        u64 v7 = At<u64>(v5, 0x3018);
        u64 v8 = G_7101823868;
        u64 l0 = (u64)t0;
        u64 l1 = (u64)vla0;
        for (;;) {
            u32 v9 = At<u32>(l1, 0);
            u32 v10 = At<u32>(v7, 0x10);
            u32 t6 = v10 == 0 ? 0 : v9 / v10;
            u32 t7 = v10 - 1;
            u64 t8 = (u64)t7 & (u64)v9;
            u64 v11 = At<u64>(v7, 0x8);
            u64 t9 = v11 + (u64)(u32)t6 * (u64)(u32)0x50u;
            u64 v12 = At<u64>(t9, 0x8);
            u64 t10 = v12 + (t8 << 6);
            ((void (*)(u64, u64, u32, u32))At<u64>(v8, 0))(v6, t10, 0, 1);
            u64 v14 = At<u64>(t9, 0x48);
            u64 t11 = t8 >> 3;
            u32 t12 = (u32)(1 << ((u32)t8 & 31));
            u64 t13 = t11 & 0x1FFFFFFCull;
            u64 t14 = l0 - 1;
            u64 t15 = (u64)((u8*)v14) + t13;
            u32 v15 = At<u32>(t15, 0);
            u32 t16 = v15 | t12;
            u64 t17 = (u64)((u8*)v14) + t13;
            At<u32>(t17, 0) = t16;
            if (l0 == 1) {
                break;
            }
            l0 = t14;
            l1 = (u64)l1 + 0x4;
        }
        u64 v16 = G_71018232C0;
        ((void (*)(u64))At<u64>(v16, 0))(v6);
    }
    u64 v18 = At<u64>(frame, 0);
    UnlockMutex(v18);
    u64 v19 = (u64)(s32)self->mUnk1D8;
    u32 v20 = self->mUnk1DC;
    u64 m37;
    if (v20 != 0) {
        u64 v21 = (u64)(s32)self->mUnk26C;  // cold
        if (!((u64)((u64)v19 + 0x1) <= v21)) {  // cold
            u64 t18 = v21 << 1;  // cold
            m37 = t18;  // cold
            goto tail0;  // cold
        }
    } else {
        if ((u64)((u64)v19 + 0x1) > 0x20ull) {
            m37 = 0x40;  // cold
            goto tail0;  // cold
        }
    }
    goto tail1;
    tail0:;
    {
        u64 t19 = (m37 > 1) ? m37 : 0 + 1;
        u64 l2 = t19;
        for (;;) {
            u64 t20 = l2 << 1;
            if (l2 < (u64)((u64)v19 + 0x1)) {
                l2 = t20;
                continue;
            }
            break;
        }
        Fn_71000CE2BC((u8*)self + 0x1D8, l2);
    }
    tail1:;
    u64 v22 = At<u64>(frame, 0x8);
    InitC59F4((u8*)self + 0x1D8, v22);
    return Fn_71000BB840(self);
}
