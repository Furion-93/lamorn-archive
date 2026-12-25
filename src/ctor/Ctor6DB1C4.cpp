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
u32 Fn_71006DB310(u64, void*, void*, void*) __asm__("Fn_71006DB310");

struct Obj6DB1C4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Get6DB1C4(Obj6DB1C4* self, u8* a1, u8* a2);

// 0x71006DB1C4
u32 Get6DB1C4(Obj6DB1C4* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x0);
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return (u64)(u64)self;  // warm 1
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return (u64)(u64)self;  // warm 1
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return (u64)(u64)self;  // warm 1
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    if (v4 == 0) {
                        return (u64)(u64)self;  // warm 1
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xD0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xC8);
                        u64 m12;
                        if ((u32)v6 == 0) {
                            u64 t4 = (u64)(v5 + (v6 << 2));  // warm 1
                            u64 m1;  // warm 1
                            if (v5 != t4) {  // warm 1
                                u64 v7 = At<u64>((void*)v4, 0xB0);  // warm 1
                                u64 t5 = (u64)(v5 - v5);  // warm 1
                                u64 t6 = (u64)(v7 + t5);  // warm 1
                                m1 = t6;  // warm 1
                            } else {
                                m1 = (u64)(u64)G_71013CE3C0;  // warm 1
                            }
                            m12 = m1;  // warm 1
                        } else {
                            u64 t7 = (u64)(v6 << 2);
                            u64 m5;
                            u64 l0 = v5;
                            u64 l1 = t7;
                            for (;;) {
                                u64 t11 = (u64)(l1 - 0x4ull);
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u32 v8 = At<u32>((void*)l0, 0x0);
                                if (v8 == 0x3449A5DFu) {
                                    u64 t8 = (u64)(v5 + (v6 << 2));  // warm 1
                                    if (l0 != t8) {  // warm 1
                                        u64 v9 = At<u64>((void*)v4, 0xB0);  // warm 1
                                        u64 t9 = (u64)(l0 - v5);  // warm 1
                                        u64 t10 = (u64)(v9 + t9);  // warm 1
                                        m5 = t10;  // warm 1
                                        break;
                                    } else {
                                        m5 = (u64)(u64)G_71013CE3C0;  // warm 1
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
                        u32 v10 = At<u32>((void*)m12, 0x0);
                        if ((u32)(v10 + 0x1u) == 0) {
                            return (u64)(u64)self;  // warm 1
                        } else {
                            u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>((void*)t14, 0x0);
                            if (v11 == 0) {
                                return (u64)(u64)self;  // warm 1
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                if (v12 != v10) {
                                    return (u64)(u64)self;  // warm 1
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t15 = (u32)(v13 & 0x6u);
                                    if (t15 != 0x2u) {
                                        return (u64)(u64)self;  // warm 1
                                    } else {
                                        u64 v14 = At<u64>((void*)v11, 0x0);
                                        u64 v15 = At<u64>((void*)v14, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v15)(v11);
                                        if ((u32)r0 != 0x3449A5DFu) {
                                            return r0;  // warm 1
                                        } else {
                                            u64 v16 = self->mUnk30;
                                            return Fn_71006DB310(v11, a1, self, (u8*)v16 + 0x8);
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
