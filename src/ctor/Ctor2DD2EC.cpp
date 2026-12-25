// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002DD480(void*, u64, void*, void*, u64) __asm__("Fn_71002DD480");
u64 Fn_71002E1558(void*, u64) __asm__("Fn_71002E1558");
u64 Fn_71002E3FE0(void*, u64, void*) __asm__("Fn_71002E3FE0");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj2DD2EC {
    u8 mData[1];
};

void Init2DD2EC(Obj2DD2EC* self, u64 a1, u8* a2);

// 0x71002DD2EC
void Init2DD2EC(Obj2DD2EC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xC632F96Eu) {
        if ((s32)v0 > (s32)0x4FF2BB28u) {
            if (v0 != 0x4FF2BB29u) {
                if (v0 == 0x5844454Cu) {
                    return;
                } else {
                    if (v0 != 0x592AABD1u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_71002E3FE0(self, a1, a2);
                        return;
                    }
                }
            } else {
                Fn_71002E1558(self, a1);
                return;
            }
        } else {
            if ((s32)v0 > (s32)0xCD6225BFu) {
                if ((s32)v0 <= (s32)0x41434D4Fu) {
                    if (v0 == 0xCD6225C0u) {
                        return;
                    } else {
                        if (v0 == 0x101D2090u) {
                            return;
                        } else {
                            if (v0 == 0x1CB55CDCu) {
                                return;
                            } else {
                                Fn_710042FD18();
                                return;
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0x49434D4Fu) {
                        if (v0 == 0x49434D50u) {
                            Fn_Node55868C_ClearPending(self);
                            return;
                        } else {
                            if (v0 != 0x49435456u) {
                                Fn_710042FD18();
                                return;
                            } else {
                                Fn_71005072C4(self);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x41434D50u) {
                            Fn_ActivateObject3C29A0(self);
                            return;
                        } else {
                            if (v0 != 0x41435456u) {
                                Fn_710042FD18();
                                return;
                            } else {
                                Fn_7100507A34(self);
                                return;
                            }
                        }
                    }
                }
            } else {
                if (v0 == 0xA7E8A08Cu) {
                    return;
                } else {
                    Fn_710042FD18();
                    return;
                }
            }
        }
    } else {
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        Fn_71002DD480(self, a1, (u8*)a2 + 0x8, (frame + 0x0), 0xFFFFFFFF);
        u64 v1 = At<u64>(frame, 0x8);
        if (v1 != 0) {
            HeapFree((void*)v1);
        }
        return;
    }
}
