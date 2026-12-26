// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 2 to Fn_7100E6F270; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100E7183C[] __asm__("g_7100E7183C");
extern u8 G_7100E71ADC[] __asm__("g_7100E71ADC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B57E0[] __asm__("g_71017B57E0");
u64 Fn_7100E6F270(void*, u32, u32, u32, u64, u32, void*, u64, void*, u64) __asm__("Fn_7100E6F270");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE6EF70;

struct RetE6EF70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6EF70 InitE6EF70(ObjE6EF70* self, u64 a1, u64 a2);

// 0x7100E6EF70
RetE6EF70 InitE6EF70(ObjE6EF70* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    RetE6EF70 ret;
    u64 m22;
    if ((u32)(u64)self == 4) {
        u32 t0 = (u32)(((u32)a1 != 1) ? 3 + 1 : 3);
        u32 t1 = (u32)(((u32)a1 == 1) ? 1 + 1 : 1);
        u64 r0 = AllocTagged(0x440, kAllocTag, 0);
        At<void*>((void*)r0, 0) = Vtable_71017B57E0;
        At<u64>(frame, 0x8) = r0;
        u64 r1 = Fn_7100E6F270((u8*)r0 + 0x8, 3, (u64)t0, (u64)t1, a2, 4, G_7100E7183C, r0, G_7100E71ADC, (u64)At<u64>(frame, 0x8));
        At<u64>((void*)r0, 0x428) = 0;
        At<u64>((void*)r0, 0x420) = 0;
        At<u64>((void*)r0, 0x430) = 0xFFFFFFFF00000000;
        At<u64>((void*)r0, 0x418) = 0;
        At<u64>((void*)r0, 0x410) = 0;
        At<u64>((void*)r0, 0x438) = 0xFFFFFFFFFFFFFFFF;
        m22 = r0;
    } else {
        u64 m14;
        if ((u32)(u64)self == 3) {
            u32 t2 = (u32)(((u32)a1 != 1) ? 3 + 1 : 3);
            u32 t3 = (u32)(((u32)a1 == 1) ? 1 + 1 : 1);
            u64 r2 = AllocTagged(0x440, kAllocTag, 0);
            At<void*>((void*)r2, 0) = Vtable_71017B57E0;
            At<u64>(frame, 0x8) = r2;
            u64 r3 = Fn_7100E6F270((u8*)r2 + 0x8, 2, (u64)t2, (u64)t3, a2, 4, G_7100E7183C, r2, G_7100E71ADC, (u64)At<u64>(frame, 0x8));
            At<u64>((void*)r2, 0x428) = 0;
            At<u64>((void*)r2, 0x420) = 0;
            At<u64>((void*)r2, 0x430) = 0xFFFFFFFF00000000;
            At<u64>((void*)r2, 0x418) = 0;
            At<u64>((void*)r2, 0x410) = 0;
            At<u64>((void*)r2, 0x438) = 0xFFFFFFFFFFFFFFFF;
            m14 = r2;
        } else {
            u64 m6;
            u64 m4;
            if ((u32)(u64)self != 2) {
                m6 = 0;
                m4 = (u64)self;
            } else {
                u32 t4 = (u32)(((u32)a1 != 1) ? 3 + 1 : 3);
                u32 t5 = (u32)(((u32)a1 == 1) ? 1 + 1 : 1);
                u64 r4 = AllocTagged(0x440, kAllocTag, 0);
                At<void*>((void*)r4, 0) = Vtable_71017B57E0;
                At<u64>(frame, 0x8) = r4;
                u64 r5 = Fn_7100E6F270((u8*)r4 + 0x8, 1, (u64)t4, (u64)t5, a2, 4, G_7100E7183C, r4, G_7100E71ADC, (u64)At<u64>(frame, 0x8));
                At<u64>((void*)r4, 0x428) = 0;
                At<u64>((void*)r4, 0x420) = 0;
                At<u64>((void*)r4, 0x430) = 0xFFFFFFFF00000000;
                At<u64>((void*)r4, 0x418) = 0;
                At<u64>((void*)r4, 0x410) = 0;
                At<u64>((void*)r4, 0x438) = 0xFFFFFFFFFFFFFFFF;
                m6 = r4;
                m4 = r5;
            }
            m14 = m6;
        }
        m22 = m14;
    }
    ret.mUnk00 = m22;
    return ret;
}
