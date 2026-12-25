// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj62C220 {
    u8 mPad0[0x138];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x20];
    u16 mUnk160;  // 0x160
    u8 mUnk162;  // 0x162
    u8 mPad163[0x1];
    u16 mUnk164;  // 0x164
    u8 mUnk166;  // 0x166
    u8 mPad167[0x1];
    u16 mUnk168;  // 0x168
    u8 mUnk16A;  // 0x16A
};

void Fn_710062C220(Obj62C220* self) __asm__("Fn_710062C220");

// 0x710062C220
void Fn_710062C220(Obj62C220* self) {
    u64 v0 = self->mUnk138;
    if (v0 == 0) {
        self->mUnk162 = 0x0;
        self->mUnk166 = 0x0;
        self->mUnk16A = 0x0;
        return;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x128);
        u64 v2 = At<u64>((void*)v1, 0xF8);
        if (v2 == 0) {
            self->mUnk162 = 0x0;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x0);
            if ((s32)v3 < (s32)0x1u) {
                self->mUnk162 = 0x0;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x8);
                u64 v5 = At<u64>((void*)v2, 0x18);
                u64 l0 = (u64)(u64)(u8*)v4 + 0x8;
                u64 l1 = v5;
                u64 l2 = 0x0;
                for (;;) {
                    u32 v6 = (u32)At<u8>((void*)l1, 0x0);
                    if ((u32)(v6 & 0x7u) != 0) {
                        if ((u64)v3 != (u64)(u64)((u8*)l2 + 0x1)) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            self->mUnk162 = 0x0;
                            break;
                        }
                    } else {
                        u64 v7 = At<u64>((void*)l0, -0x8);
                        if (v7 == 0x42E054E71B0C43D9ull) {
                            u64 v8 = At<u64>((void*)l0, 0x0);
                            if (v8 != 0x5F12BF2827D6419Full) {
                                if ((u64)v3 != (u64)(u64)((u8*)l2 + 0x1)) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    self->mUnk162 = 0x0;
                                    break;
                                }
                            } else {
                                if ((u32)(0xFFFFu & (u32)~(u32)l2) != 0) {
                                    u32 v9 = (u32)self->mUnk162;
                                    if (!(v9 != 0)) {
                                        self->mUnk162 = 0x1;
                                    }
                                    self->mUnk160 = (u16)(u32)l2;
                                    break;
                                } else {
                                    self->mUnk162 = 0x0;
                                    break;
                                }
                            }
                        } else {
                            if ((u64)v3 != (u64)(u64)((u8*)l2 + 0x1)) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                self->mUnk162 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
        }
        u64 v10 = At<u64>((void*)v0, 0x128);
        u64 v11 = At<u64>((void*)v10, 0xF8);
        if (v11 == 0) {
            self->mUnk166 = 0x0;
        } else {
            u32 v12 = At<u32>((void*)v11, 0x0);
            if ((s32)v12 < (s32)0x1u) {
                self->mUnk166 = 0x0;
            } else {
                u64 v13 = At<u64>((void*)v11, 0x8);
                u64 v14 = At<u64>((void*)v11, 0x18);
                u64 l3 = (u64)(u64)(u8*)v13 + 0x8;
                u64 l4 = v14;
                u64 l5 = 0x0;
                for (;;) {
                    u32 v15 = At<u32>((void*)l4, 0x0);
                    u32 t0 = (u32)(v15 & 0x7u);
                    if (t0 != 0x3u) {
                        if ((u64)v12 != (u64)(u64)((u8*)l5 + 0x1)) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            self->mUnk166 = 0x0;
                            break;
                        }
                    } else {
                        u64 v16 = At<u64>((void*)l3, -0x8);
                        if (v16 == 0x4F5FF91663CD7118ull) {
                            u64 v17 = At<u64>((void*)l3, 0x0);
                            if (v17 != 0x5C05ABFFFD14C5B6ull) {
                                if ((u64)v12 != (u64)(u64)((u8*)l5 + 0x1)) {
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    self->mUnk166 = 0x0;
                                    break;
                                }
                            } else {
                                if ((u32)(0xFFFFu & (u32)~(u32)l5) != 0) {
                                    u32 v18 = (u32)self->mUnk166;
                                    if (v18 == 0) {
                                        self->mUnk166 = 0x1;
                                    }
                                    self->mUnk164 = (u16)(u32)l5;
                                    break;
                                } else {
                                    self->mUnk166 = 0x0;
                                    break;
                                }
                            }
                        } else {
                            if ((u64)v12 != (u64)(u64)((u8*)l5 + 0x1)) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                self->mUnk166 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
        }
        u64 v19 = At<u64>((void*)v0, 0x128);
        u64 v20 = At<u64>((void*)v19, 0xF8);
        if (v20 == 0) {
            self->mUnk16A = 0x0;
            return;
        } else {
            u32 v21 = At<u32>((void*)v20, 0x0);
            if ((s32)v21 < (s32)0x1u) {
                self->mUnk16A = 0x0;
                return;
            } else {
                u64 v22 = At<u64>((void*)v20, 0x8);
                u64 v23 = At<u64>((void*)v20, 0x18);
                u64 l6 = (u64)(u64)(u8*)v22 + 0x8;
                u64 l7 = v23;
                u64 l8 = 0x0;
                for (;;) {
                    u32 v24 = At<u32>((void*)l7, 0x0);
                    u32 t1 = (u32)(v24 & 0x7u);
                    if (t1 != 0x3u) {
                        if ((u64)v21 != (u64)(u64)((u8*)l8 + 0x1)) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            self->mUnk16A = 0x0;
                            return;
                        }
                    } else {
                        u64 v25 = At<u64>((void*)l6, -0x8);
                        if (v25 == 0x47DF8373FA32481Bull) {
                            u64 v26 = At<u64>((void*)l6, 0x0);
                            if (v26 != 0xF82F2FEDE59465A9ull) {
                                if ((u64)v21 != (u64)(u64)((u8*)l8 + 0x1)) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    self->mUnk16A = 0x0;
                                    return;
                                }
                            } else {
                                if ((u32)(0xFFFFu & (u32)~(u32)l8) != 0) {
                                    u32 v27 = (u32)self->mUnk16A;
                                    if (v27 == 0) {
                                        self->mUnk16A = 0x1;
                                    }
                                    self->mUnk168 = (u16)(u32)l8;
                                    return;
                                } else {
                                    self->mUnk16A = 0x0;
                                    return;
                                }
                            }
                        } else {
                            if ((u64)v21 != (u64)(u64)((u8*)l8 + 0x1)) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                self->mUnk16A = 0x0;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}
