// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710075FDC8(void*, u64) __asm__("Fn_710075FDC8");
u64 Fn_710075FDFC(void*, u64) __asm__("Fn_710075FDFC");
u64 Fn_710075FED8(void*, u64) __asm__("Fn_710075FED8");
u64 Fn_710075FF0C(void*, u64) __asm__("Fn_710075FF0C");
u64 Fn_710075FF40(void*, u64) __asm__("Fn_710075FF40");
u64 Fn_710075FF74(void*, u64) __asm__("Fn_710075FF74");
u64 Fn_710075FFA8(void*, u64) __asm__("Fn_710075FFA8");
u64 Fn_710075FFDC(void*, u64) __asm__("Fn_710075FFDC");
u64 Fn_7100760010(void*, u64) __asm__("Fn_7100760010");
u64 Fn_7100760044(void*, u64) __asm__("Fn_7100760044");
u64 Fn_7100760078(void*, u64) __asm__("Fn_7100760078");
u64 Fn_71007600AC(void*, u64) __asm__("Fn_71007600AC");
u64 Fn_71007600E0(void*, u64) __asm__("Fn_71007600E0");
u64 Fn_7100760114(void*, u64) __asm__("Fn_7100760114");
u64 Fn_7100760148(void*, u64) __asm__("Fn_7100760148");
u64 Fn_710076017C(void*, u64) __asm__("Fn_710076017C");
u64 Fn_71007601B0(void*, u64) __asm__("Fn_71007601B0");
u64 Fn_71007601E4(void*, u64) __asm__("Fn_71007601E4");
u64 Fn_7100760218(void*, u64) __asm__("Fn_7100760218");
u64 Fn_710076024C(void*, u64) __asm__("Fn_710076024C");
u64 Fn_7100760280(void*, u64) __asm__("Fn_7100760280");
u64 Fn_71007602B4(void*, u64) __asm__("Fn_71007602B4");
u64 Fn_71007602E8(void*, u64) __asm__("Fn_71007602E8");
u64 Fn_710076031C(void*, u64) __asm__("Fn_710076031C");
u64 Fn_7100760350(void*, u64) __asm__("Fn_7100760350");
u64 Fn_7100760384(void*, u64) __asm__("Fn_7100760384");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj75FA94 {
    u8 mData[1];
};

u64 Get75FA94(Obj75FA94* self, u64 a1, u8* a2);

// 0x710075FA94
u64 Get75FA94(Obj75FA94* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 <= (s32)0x151EE9DBu) {
            if ((s32)v0 > (s32)0xC25B36F2u) {
                if ((s32)v0 <= (s32)0xF67A1B29u) {
                    if ((s32)v0 <= (s32)0xD4A26920u) {
                        if ((s32)v0 > (s32)0xD2060059u) {
                            if (v0 == 0xD206005Au) {
                                return Fn_710076024C(self, a1);
                            } else {
                                if (v0 != 0xD45C46E8u) {
                                    return Fn_710042FD18();
                                } else {
                                    return Fn_7100760280(self, a1);
                                }
                            }
                        } else {
                            if (v0 == 0xC25B36F3u) {
                                return Fn_71007601E4(self, a1);
                            } else {
                                if (v0 != 0xCC27B176u) {
                                    return Fn_710042FD18();
                                } else {
                                    return Fn_71007600E0(self, a1);
                                }
                            }
                        }
                    } else {
                        if (v0 != 0xDF25713Fu) {
                            if (v0 == 0xD4A26921u) {
                                return Fn_7100760218(self, a1);
                            } else {
                                if (v0 != 0xE46D2582u) {
                                    return Fn_710042FD18();
                                } else {
                                    return Fn_710076031C(self, a1);
                                }
                            }
                        } else {
                            return Fn_7100760044(self, a1);
                        }
                    }
                } else {
                    if (v0 != 0x493B53Bu) {
                        if (v0 == 0xF67A1B2Au) {
                            return Fn_71007600AC(self, a1);
                        } else {
                            if (v0 != 0xF8FF0D9Fu) {
                                return Fn_710042FD18();
                            } else {
                                return Fn_710076017C(self, a1);
                            }
                        }
                    } else {
                        return Fn_710075FF0C(self, a1);
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xAD5CF5C5u) {
                    if (v0 != 0x9C492474u) {
                        if (v0 == 0x829CAE75u) {
                            return Fn_7100760384(self, a1);
                        } else {
                            if (v0 != 0x8D1D0A9Au) {
                                return Fn_710042FD18();
                            } else {
                                return Fn_71007602B4(self, a1);
                            }
                        }
                    } else {
                        return Fn_710075FF74(self, a1);
                    }
                } else {
                    if (v0 != 0xAD5CF5C6u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_710075FDFC(self, a1);
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x30BAC87Bu) {
                if (v0 != 0x240F04FBu) {
                    if (v0 != 0x151EE9DCu) {
                        if (v0 != 0x24B856E4u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71007602E8(self, a1);
                        }
                    } else {
                        return Fn_710075FED8(self, a1);
                    }
                } else {
                    return Fn_710075FDC8(self, a1);
                }
            } else {
                if ((s32)v0 <= (s32)0x30E0162Bu) {
                    if (v0 != 0x30BAC87Cu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_710075FF40(self, a1);
                    }
                } else {
                    if ((s32)v0 > (s32)0x41434D4Fu) {
                        if ((s32)v0 > (s32)0x49434D4Fu) {
                            if (v0 == 0x49434D50u) {
                                return Fn_Node55868C_ClearPending(self);
                            } else {
                                if (v0 == 0x49435456u) {
                                    return Fn_71005072C4(self);
                                } else {
                                    if (v0 != 0x52640471u) {
                                        return Fn_710042FD18();
                                    } else {
                                        return Fn_71007601B0(self, a1);
                                    }
                                }
                            }
                        } else {
                            if (v0 != 0x4690E1BCu) {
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
                                return Fn_710075FFDC(self, a1);
                            }
                        }
                    } else {
                        if (v0 != 0x30E0162Cu) {
                            if (v0 != 0x36E7F5F9u) {
                                return Fn_710042FD18();
                            } else {
                                return Fn_7100760148(self, a1);
                            }
                        } else {
                            return Fn_710075FFA8(self, a1);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x6BEA68A8u) {
            if (v0 != 0x7BD76B23u) {
                if (v0 == 0x6BEA68A9u) {
                    return Fn_7100760114(self, a1);
                } else {
                    if (v0 != 0x79E06F52u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100760078(self, a1);
                    }
                }
            } else {
                return Fn_7100760010(self, a1);
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x631A8A76u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100760350(self, a1);
                }
            } else {
                return (u64)(u64)self;
            }
        }
    }
}
