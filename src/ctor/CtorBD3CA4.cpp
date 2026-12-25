// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD3CA4 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

void InitBD3CA4(ObjBD3CA4* self, u64 a1, u8* a2);

// 0x7100BD3CA4
void InitBD3CA4(ObjBD3CA4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41435455u) {
            if (v0 == 0x49435456u) {
                Fn_71005072C4(self);  // cold
                return;  // cold
            } else {
                if (v0 == 0x49434D50u) {
                    Fn_Node55868C_ClearPending(self);
                    return;
                } else {
                    if (v0 != 0x41435456u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_7100507A34(self);
                        return;
                    }
                }
            }
        } else {
            if (v0 == 0x9F6E5A93u) {
                return;
            } else {
                if (v0 == 0x2B953E4Bu) {
                    u64 v1 = self->mUnk38;
                    if (v1 != 0) {
                        HeapFree((void*)v1);
                        self->mUnk38 = 0x0;
                    }
                    return;
                } else {
                    if (v0 != 0x41434D50u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_ActivateObject3C29A0(self);
                        return;
                    }
                }
            }
        }
    } else {
        u64 v8 = self->mUnk38;
        if (v8 != 0) {
            HeapFree((void*)v8);  // cold
            self->mUnk38 = 0x0;  // cold
        }
        return;
    }
}
