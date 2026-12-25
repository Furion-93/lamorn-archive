// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71008DEF54(void*, u64) __asm__("Fn_71008DEF54");
u64 Fn_71008DEFF0(void*, u64) __asm__("Fn_71008DEFF0");
u64 Fn_71008DF040(void*, u64) __asm__("Fn_71008DF040");
u64 Fn_71008DF0A0(void*, u64) __asm__("Fn_71008DF0A0");
u64 Fn_71008DF1DC(void*, u64) __asm__("Fn_71008DF1DC");
u64 Fn_71008DF248(void*, u64) __asm__("Fn_71008DF248");
u64 Fn_71008DF2C8(void*, u64) __asm__("Fn_71008DF2C8");
u64 Fn_71008DF384(void*, u64, void*) __asm__("Fn_71008DF384");
u64 Fn_71008DF804(void*, u64, u64) __asm__("Fn_71008DF804");
u64 Fn_71008DF854(void*, u64) __asm__("Fn_71008DF854");
u64 Fn_71008DF8D0(void*, u64) __asm__("Fn_71008DF8D0");
u64 Fn_71008DF910(void*, u64, u64) __asm__("Fn_71008DF910");
u64 Fn_71008DF960(void*, u64) __asm__("Fn_71008DF960");
u64 Fn_71008DF9B0(void*, u64) __asm__("Fn_71008DF9B0");
u64 Fn_71008DFA00(void*, u64, u64) __asm__("Fn_71008DFA00");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8DED54 {
    u8 mData[1];
};

u64 Get8DED54(Obj8DED54* self, u64 a1, u8* a2);

// 0x71008DED54
u64 Get8DED54(Obj8DED54* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x401571BCu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 != 0x401571BDu) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            } else {
                return Fn_71008DF040(self, a1);
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                }
            } else {
                return Fn_71008DEF54(self, a1);
            }
        }
    } else {
        if ((s32)v0 > (s32)0xFD17A5AEu) {
            if ((s32)v0 <= (s32)0x335290D4u) {
                if (v0 != 0x991599Cu) {
                    if (v0 != 0xFDF9D3EEu) {
                        if (v0 != 0xFD17A5AFu) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71008DF8D0(self, a1);
                        }
                    } else {
                        return Fn_71008DF1DC(self, a1);
                    }
                } else {
                    return Fn_71008DF0A0(self, a1);
                }
            } else {
                if (v0 != 0x3A1A88B3u) {
                    if (v0 != 0x335290D5u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71008DF854(self, a1);
                    }
                } else {
                    return Fn_71008DF384(self, a1, a2);
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xEBA55C39u) {
                if ((s32)v0 > (s32)0x9F9984F0u) {
                    if (v0 != 0x9F9984F1u) {
                        if (v0 != 0xAF898106u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71008DF9B0(self, a1);
                        }
                    } else {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_71008DF804(self, a1, v1);
                    }
                } else {
                    if (v0 != 0x95A86C91u) {
                        if (v0 != 0x9412F331u) {
                            return Fn_710042FD18();
                        } else {
                            u64 v2 = At<u64>(a2, 0x48);
                            return Fn_71008DFA00(self, a1, v2);
                        }
                    } else {
                        return Fn_71008DEFF0(self, a1);
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xFC4062BFu) {
                    if (v0 != 0xEBA55C3Au) {
                        if (v0 == 0xFAA46129u) {
                            return Fn_71008DF960(self, a1);
                        } else {
                            if (v0 != 0xFACFA30Eu) {
                                return Fn_710042FD18();
                            } else {
                                u64 v3 = At<u64>(a2, 0x48);
                                return Fn_71008DF910(self, a1, v3);
                            }
                        }
                    } else {
                        return Fn_71008DF248(self, a1);
                    }
                } else {
                    if (v0 != 0xFC4062C0u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71008DF2C8(self, a1);
                    }
                }
            }
        }
    }
}
