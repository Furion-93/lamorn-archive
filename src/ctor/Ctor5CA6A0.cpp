// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BD43F[] __asm__("g_71013BD43F");  // "Start"
extern u8 G_7101899618[] __asm__("g_7101899618");
void Fn_7100045A8C(void*, u64, void*, u64, u64, f32) __asm__("Fn_7100045A8C");
u64 Fn_7100046468(void*, u64, u64, f32) __asm__("Fn_7100046468");
void Fn_7100047858(void*, u64, u64, u64, f32) __asm__("Fn_7100047858");
void Fn_71005CB11C(void*) __asm__("Fn_71005CB11C");
void Fn_71005CB458(void*) __asm__("Fn_71005CB458");
u64 Fn_SortZipSet5CA964(void*) __asm__("_Z16SortZipSet5CA964P18SortedZipSet5CA964");

struct Obj5CA6A0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC0];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x150];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x187];
    u8 mUnk3D8;  // 0x3D8
};

u32 Fn_71005CA6A0(Obj5CA6A0* self, u64 a1) __asm__("Fn_71005CA6A0");

// 0x71005CA6A0
u32 Fn_71005CA6A0(Obj5CA6A0* self, u64 a1) {
    u32 v0 = (u32)self->mUnk250;
    u64 m4;
    if (v0 == 0x1u) {
        Fn_SortZipSet5CA964((u8*)self + 0x258);
        Fn_SortZipSet5CA964((u8*)self + 0x288);
        Fn_71005CB11C((u8*)self + 0x2B8);
        Fn_71005CB11C((u8*)self + 0x2E8);
        Fn_71005CB458((u8*)self + 0x318);
        Fn_71005CB458((u8*)self + 0x348);
        Fn_SortZipSet5CA964((u8*)self + 0x378);
        u64 r7 = Fn_SortZipSet5CA964((u8*)self + 0x3A8);
        self->mUnk3D8 = 0x1;
        m4 = r7;
    } else {
        m4 = (u64)(u64)self;
    }
    u64 v1 = self->mUnkF8;
    if (!(v1 == 0)) {
        u32 v2 = At<u32>((void*)v1, 0x34);
        if (v2 != 0x4u) {
            if (!(v2 != 0x1u)) {
                u64 v3 = At<u64>((void*)v1, 0x60);
                u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
                if ((u32)v4 != 0) {
                    u64 v5 = At<u64>((void*)v3, 0x8);
                    u64 t0 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x38u);
                    u64 l0 = m4;
                    u64 l1 = v5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l1, 0x28);
                        if (v6 != 0) {
                            if ((u64)(u64)((u8*)l1 + 0x38) != t0) {
                                l1 = (u64)(u64)(u8*)l1 + 0x38;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 r8 = Fn_7100046468(self, a1, l1, 0.0f);
                            if ((((u32)r8 >> 0) & 1) != 0) {
                                break;
                            } else {
                                if ((u64)(u64)((u8*)l1 + 0x38) != t0) {
                                    u64 nl0 = r8;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x38;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                Fn_7100047858(self, v1, a1, 0x2, 0.0f);
            }
        } else {
            Fn_7100045A8C(self, v1, G_7101899618, a1, 0x2, 0.0f);
        }
    }
    u64 v7 = self->mUnk30;
    u32 m36;
    if (v7 == 0) {
        m36 = 0x0;
    } else {
        u32 v8 = At<u32>((void*)v7, 0xD0);
        u32 m33;
        if ((s32)v8 < (s32)0x1u) {
            m33 = 0x0;
        } else {
            u64 v9 = At<u64>((void*)v7, 0xD8);
            u32 m28;
            u64 l2 = 0xFFFFFFFF;
            u64 l3 = (u64)v8;
            u64 l4 = v9;
            for (;;) {
                u64 v10 = At<u64>((void*)l4, 0x18);
                if (v10 == 0x5ull) {
                    u64 v11 = At<u64>((void*)l4, 0x8);
                    if (v11 == (u64)(u64)G_71013BD43F) {
                        if (l2 == 0) {
                            m28 = 0x0;
                            break;
                        } else {
                            self->mUnkF8 = l4;
                            m28 = 0x1;
                            break;
                        }
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v11, 0x0);
                        if (v12 != 0x53u) {
                            u64 t1 = (u64)(l3 - 0x1ull);
                            if (l3 != 0x1ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                                u64 nl3 = t1;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m28 = 0x0;
                                break;
                            }
                        } else {
                            u32 v13 = (u32)At<u8>((void*)v11, 0x1);
                            if (v13 != 0x74u) {
                                u64 t2 = (u64)(l3 - 0x1ull);
                                if (l3 != 0x1ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                                    u64 nl3 = t2;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m28 = 0x0;
                                    break;
                                }
                            } else {
                                u32 v14 = (u32)At<u8>((void*)v11, 0x2);
                                if (v14 != 0x61u) {
                                    u64 t3 = (u64)(l3 - 0x1ull);
                                    if (l3 != 0x1ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                                        u64 nl3 = t3;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m28 = 0x0;
                                        break;
                                    }
                                } else {
                                    u32 v15 = (u32)At<u8>((void*)v11, 0x3);
                                    if (v15 != 0x72u) {
                                        u64 t4 = (u64)(l3 - 0x1ull);
                                        if (l3 != 0x1ull) {
                                            u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                                            u64 nl3 = t4;
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m28 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u32 v16 = (u32)At<u8>((void*)v11, 0x4);
                                        if (v16 != 0x74u) {
                                            u64 t5 = (u64)(l3 - 0x1ull);
                                            if (l3 != 0x1ull) {
                                                u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                                                u64 nl3 = t5;
                                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                m28 = 0x0;
                                                break;
                                            }
                                        } else {
                                            if (l2 == 0) {
                                                m28 = 0x0;
                                                break;
                                            } else {
                                                self->mUnkF8 = l4;
                                                m28 = 0x1;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 t6 = (u64)(l3 - 0x1ull);
                    if (l3 != 0x1ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                        u64 nl3 = t6;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m28 = 0x0;
                        break;
                    }
                }
            }
            m33 = m28;
        }
        m36 = m33;
    }
    return m36;
}
