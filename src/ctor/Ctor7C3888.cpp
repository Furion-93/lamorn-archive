// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71007C39D8(u64, u64) __asm__("Fn_71007C39D8");

struct Obj7C3888 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Get7C3888(Obj7C3888* self, u8* a1, u64 a2);

// 0x71007C3888
u32 Get7C3888(Obj7C3888* self, u8* a1, u64 a2) {
    if ((u32)((u32)a2 + 0x1u) == 0) {
        return (u64)(u64)self;  // cold
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (v0 == 0) {
            return (u64)(u64)self;  // cold
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (v1 != (u32)a2) {
                return (u64)(u64)self;  // cold
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                if (t3 != 0x2u) {
                    return (u64)(u64)self;  // cold
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    if (v3 == 0) {
                        return (u64)(u64)self;  // cold
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m12;
                        if ((u32)v5 == 0) {
                            u64 t4 = (u64)(v4 + (v5 << 2));
                            u64 m1;
                            if (v4 == t4) {
                                m1 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v6 = At<u64>((void*)v3, 0xB0);
                                u64 t5 = (u64)(v4 - v4);
                                u64 t6 = (u64)(v6 + t5);
                                m1 = t6;
                            }
                            m12 = m1;
                        } else {
                            u64 t7 = (u64)(v5 << 2);
                            u64 m5;
                            u64 l0 = v4;
                            u64 l1 = t7;
                            for (;;) {
                                u64 t11 = (u64)(l1 - 0x4ull);
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u32 v7 = At<u32>((void*)l0, 0x0);
                                if (v7 == 0x9E20D0AFu) {
                                    u64 t8 = (u64)(v4 + (v5 << 2));
                                    if (l0 == t8) {
                                        m5 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v8 = At<u64>((void*)v3, 0xB0);
                                        u64 t9 = (u64)(l0 - v4);
                                        u64 t10 = (u64)(v8 + t9);
                                        m5 = t10;
                                        break;
                                    }
                                } else {
                                    if (l1 != 0x4ull) {
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m5 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m12 = m5;
                        }
                        u32 v9 = At<u32>((void*)m12, 0x0);
                        if ((u32)(v9 + 0x1u) == 0) {
                            return (u64)(u64)self;  // cold
                        } else {
                            u64 t12 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v10 = At<u64>((void*)t14, 0x0);
                            if (v10 == 0) {
                                return (u64)(u64)self;  // cold
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                if (v11 != v9) {
                                    return (u64)(u64)self;  // cold
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t15 = (u32)(v12 & 0x6u);
                                    if (t15 != 0x2u) {
                                        return (u64)(u64)self;  // cold
                                    } else {
                                        u64 v13 = At<u64>((void*)v10, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v14)(v10);
                                        if ((u32)r0 != 0x9E20D0AFu) {
                                            return r0;  // cold
                                        } else {
                                            u64 v15 = self->mUnk20;
                                            void* m15;
                                            if (v15 != 0) {
                                                m15 = (u8*)v15 + 0x18;  // cold
                                            } else {
                                                m15 = G_71013CE3C0;
                                            }
                                            u32 v16 = At<u32>((void*)m15, 0x0);
                                            return Fn_71007C39D8(v10, (u64)v16);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
