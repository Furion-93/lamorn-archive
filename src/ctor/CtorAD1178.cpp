// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AD1348(void*, u64) __asm__("Fn_7100AD1348");
u64 Fn_7100AD1420(void*, u64, u64) __asm__("Fn_7100AD1420");
u64 Fn_7100AD14E8(void*, u64, u64) __asm__("Fn_7100AD14E8");
u64 Fn_7100AD157C(void*, u64, u64) __asm__("Fn_7100AD157C");
u64 Fn_7100AD1600(void*, u64, u64) __asm__("Fn_7100AD1600");
u64 Fn_7100AD1684(void*, u64) __asm__("Fn_7100AD1684");
u64 Fn_7100AD1710(void*, u64, u64) __asm__("Fn_7100AD1710");
u64 Fn_7100AD179C(void*, u64) __asm__("Fn_7100AD179C");
u64 Fn_7100AD182C(void*, u64, u64) __asm__("Fn_7100AD182C");
u64 Fn_7100AD18C0(void*, u64) __asm__("Fn_7100AD18C0");
u64 Fn_7100AD1934(void*, u64, u64) __asm__("Fn_7100AD1934");
u64 Fn_7100AD19B8(void*, u64, u64) __asm__("Fn_7100AD19B8");
u64 Fn_7100AD1A3C(void*, u64, u64) __asm__("Fn_7100AD1A3C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAD1178;

u64 GetAD1178(ObjAD1178* self, u64 a1, u8* a2);

// 0x7100AD1178
u64 GetAD1178(ObjAD1178* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x36EDB22Bu) {
        if ((s32)v0 <= (s32)0x4FF0DCC9u) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                }
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                }
                return HandleICTV(self);
            }
            if (v0 != 0x36EDB22Cu) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                }
                return ActivateObject3C29A0(self);
            }
            return Fn_7100AD179C(self, a1);
        }
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x7BEB3587u) {
                if (v0 != 0x4FF0DCCAu) {
                    return Fn_710042FD18();
                }
                return Fn_7100AD1A3C(self, a1, At<u64>(a2, 0x48));
            }
            return Fn_7100AD182C(self, a1, At<u64>(a2, 0x48));
        }
        return Fn_7100AD1348(self, a1);
    }
    if ((s32)v0 <= (s32)0xC810EB53u) {
        if (v0 != 0xB12050F0u) {
            if (v0 != 0xB7F92418u) {
                if (v0 != 0x942AEBECu) {
                    return Fn_710042FD18();
                }
                return Fn_7100AD18C0(self, a1);
            }
            return Fn_7100AD1710(self, a1, At<u64>(a2, 0x48));
        }
        return Fn_7100AD1420(self, a1, At<u64>(a2, 0x48));
    }
    if ((s32)v0 > (s32)0x1B5A48F8u) {
        if (v0 == 0x2C284BC9u) {
            return Fn_7100AD157C(self, a1, At<u64>(a2, 0x48));
        }
        if (v0 != 0x1B5A48F9u) {
            if (v0 != 0x366BF7B1u) {
                return Fn_710042FD18();
            }
            return Fn_7100AD19B8(self, a1, At<u64>(a2, 0x48));
        }
        return Fn_7100AD1684(self, a1);
    }
    if (v0 != 0xEA5ED6EDu) {
        if (v0 != 0xC810EB54u) {
            if (v0 != 0xFB62582Bu) {
                return Fn_710042FD18();
            }
            return Fn_7100AD1934(self, a1, At<u64>(a2, 0x48));
        }
        return Fn_7100AD1600(self, a1, At<u64>(a2, 0x48));
    }
    return Fn_7100AD14E8(self, a1, At<u64>(a2, 0x48));
}
