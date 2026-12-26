// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F735F4[] __asm__("g_7100F735F4");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017D1718[] __asm__("g_71017D1718");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF734CC {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u32 mUnkE0;  // 0xE0
};

u64 Fn_7100F734CC(ObjF734CC* self, u64 a1) __asm__("Fn_7100F734CC");

// 0x7100F734CC
u64 Fn_7100F734CC(ObjF734CC* self, u64 a1) {
    u32 v0 = self->mUnkE0;
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;
    }
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return (u64)self;
    }
    if (At<u32>((void*)v1, 0x18) != v0) {
        return (u64)self;
    }
    u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
    if (t3 != 2) {
        return (u64)self;
    }
    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    if ((u32)r0 != 0x21C57D2Bu) {
        return r0;
    }
    u64 r1 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r1, 0) = Vtable_71017D1718;
    __builtin_memset((u8*)(void*)r1 + 0x8, 0, 0x10);
    At<void*>((void*)r1, 0x18) = self;
    At<void*>((void*)r1, 0x20) = G_7100F735F4;
    __builtin_memset((u8*)(void*)r1 + 0x28, 0, 0x10);
    At<void*>((void*)r1, 0x38) = (u8*)v1 + 0x1D0;
    u64 v6 = At<u64>((void*)v1, 0x1D8);
    At<u64>((void*)r1, 0x8) = v6;
    At<u64>((void*)r1, 0x10) = 0;
    if (v6 != 0) {
        At<u64>((void*)v6, 0x10) = r1;  // cold
    }
    At<void*>((void*)v1, 0x1E0) = At<u8*>((void*)v1, 0x1E0) + 0x1;
    if (At<u64>((void*)v1, 0x1D0) == 0) {
        At<u64>((void*)v1, 0x1D0) = r1;
    }
    if (At<u64>((void*)v1, 0x1D8) == v6) {
        At<u64>((void*)v1, 0x1D8) = r1;
    }
    u64 v10 = self->mUnkC0;
    if (v10 != r1) {
        self->mUnkC0 = r1;  // warm 1
        if (v10 == 0) {  // warm 1
            return r1;  // warm 1
        }
        u64 v12 = (u64)VtableEntry(v10, 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v12)(v10, v12);  // warm 1
    }
    return r1;
}
