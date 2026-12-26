// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B54E0[] __asm__("g_71017B54E0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjE6D800 {
    u64 mUnk00;  // 0x00
};

u64 InitE6D800(ObjE6D800* self, u8* a1);

// 0x7100E6D800
u64 InitE6D800(ObjE6D800* self, u8* a1) {
    u64 r0 = AllocTagged(0xB8, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017B54E0;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    RawMemset((u8*)r0 + 0x18, 0, 0x9B);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 r2 = ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v2, 0), 0x10)))(v2, 1);
    if (r2 != 0) {
        u32 t8 = (u32)(At<u32>((void*)r0, 0xAC) + 1);
        At<u32>((void*)r0, 0xAC) = t8;
        u64 v6 = At<u64>((void*)r0, 0x20);
        At<u64>((void*)r2, 0) = v6;
        if (v6 != 0) {
            At<u64>((void*)v6, 0x8) = r2;
        }
        At<u64>((void*)r2, 0x8) = 0;
        At<void*>((void*)r0, 0x28) = At<u8*>((void*)r0, 0x28) + 0x1;
        if (At<u64>((void*)r0, 0x18) == 0) {
            At<u64>((void*)r0, 0x18) = r2;
        }
        if (At<u64>((void*)r0, 0x20) == v6) {
            At<u64>((void*)r0, 0x20) = r2;
        }
    }
    self->mUnk00 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v11 = (u64)VtableEntry(v1, 0x8);  // cold
        return ((u64 (*)(u64, u64))v11)(v1, v11);  // cold
    }
    return r2;
}
