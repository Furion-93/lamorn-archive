// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj375B80 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

u64 Fn_7100375B80(Obj375B80* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100375B80");

// 0x7100375B80
u64 Fn_7100375B80(Obj375B80* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    u64 m48;
    if (((u8*)v0 == (u8*)v2) ? (u8*)v1 == (u8*)v3 : 0) {
        m48 = (u64)(u64)self;
    } else {
        u64 m43;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u32 v4 = At<u32>((void*)l2, 0x1C);
            u32 v5 = self->mUnk30;
            u32 m0;
            if (v5 == 0) {
                u32 t0 = (u32)__builtin_bswap32(v4);
                m0 = t0;
            } else {
                m0 = v4;
            }
            u64 v6 = At<u64>(self, 0x28);
            At<u32>(frame, 0x1C) = m0;
            At<void*>(self, 0x28) = (u8*)v6 + 0x4;
            u64 v7 = At<u64>(self, 0x8);
            u64 v8 = self->mUnk10;
            u64 m40;
            u64 m38;
            if ((u64)((u64)v7 + 0x4) > v8) {
                u64 m12;
                f32 l3 = l0;
                u64 l4 = l1;
                u64 l5 = v7;
                u64 l6 = 0x4;
                for (;;) {
                    u64 v9 = self->mUnk10;
                    u64 t1 = (u64)(v9 - l5);
                    u64 t2 = (u64)((l6 < t1) ? l6 : t1);
                    u64 m9;
                    u64 m7;
                    u64 m8;
                    if (t2 == 0) {
                        u64 m3;
                        u64 m4;
                        if (l5 == 0) {
                            m3 = l4;
                            m4 = l5;
                        } else {
                            u64 v10 = self->mUnk00;
                            u64 v11 = self->mUnk20;
                            u64 v12 = At<u64>((void*)v10, 0x10);
                            u64 r0 = ((u64 (*)(void*, u64, u64))v12)(self, v11, l5);
                            u32 v13 = (u32)self->mUnk34;
                            if (v13 != 0) {
                                u64 v14 = self->mUnk20;
                                u64 v15 = At<u64>(self, 0x8);
                                u64 v16 = self->mUnk10;
                                u64 t3 = (u64)(v14 + v15);
                                self->mUnk20 = t3;
                                u64 t4 = (u64)(v16 - v15);
                                u64 t5 = (u64)((v16 < v15) ? 0x0ull : t4);
                                self->mUnk10 = t5;
                            }
                            At<u64>(self, 0x8) = 0x0;
                            m3 = r0;
                            m4 = 0x0;
                        }
                        m9 = l6;
                        m7 = m3;
                        m8 = m4;
                    } else {
                        u64 v17 = self->mUnk20;
                        u64 t6 = (u64)((u64)(u64)((frame + 0x20)) - l6);
                        u64 t7 = (u64)(v17 + l5);
                        u64 r1 = Fn_memcpy(t7, t6, t2);
                        u64 v18 = At<u64>(self, 0x8);
                        u64 t8 = (u64)(l6 - t2);
                        u64 t9 = (u64)(v18 + t2);
                        At<u64>(self, 0x8) = t9;
                        m9 = t8;
                        m7 = r1;
                        m8 = t9;
                    }
                    if (m9 != 0) {
                        u64 nl4 = m7;
                        u64 nl5 = m8;
                        u64 nl6 = m9;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m12 = m7;
                        break;
                    }
                }
                u64 m26;
                if (l2 != 0) {
                    u64 v19 = At<u64>((void*)l2, 0x8);
                    u64 m24;
                    if (v19 != 0) {
                        u64 l7 = v19;
                        for (;;) {
                            u64 v20 = At<u64>((void*)l7, 0x0);
                            if (v20 != 0) {
                                l7 = v20;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m24 = l7;
                    } else {
                        u64 v21 = At<u64>((void*)l2, 0x10);
                        u64 m22;
                        if (v21 == 0) {
                            m22 = 0x0;
                        } else {
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            u64 m20;
                            if ((u8*)v22 == (u8*)l2) {
                                m20 = v21;
                            } else {
                                u64 m18;
                                u64 l8 = l2;
                                for (;;) {
                                    u64 v23 = At<u64>((void*)l8, 0x10);
                                    if (v23 == 0) {
                                        m18 = v23;
                                        break;
                                    } else {
                                        u64 v24 = At<u64>((void*)v23, 0x8);
                                        if ((u8*)v24 == (u8*)l8) {
                                            l8 = v23;
                                            continue;
                                        } else {
                                            m18 = v23;
                                            break;
                                        }
                                    }
                                }
                                m20 = m18;
                            }
                            m22 = m20;
                        }
                        m24 = m22;
                    }
                    m26 = m24;
                } else {
                    u64 v25 = At<u64>((void*)v1, 0x0);
                    m26 = v25;
                }
                m40 = m26;
                m38 = m12;
            } else {
                u64 v26 = self->mUnk20;
                u64 t10 = (u64)((u8*)v26) + v7;
                At<u32>((void*)t10, 0x0) = m0;
                u64 v27 = At<u64>(self, 0x8);
                At<void*>(self, 0x8) = (u8*)v27 + 0x4;
                u64 v28 = At<u64>((void*)l2, 0x8);
                u64 m35;
                if (v28 != 0) {
                    u64 l9 = v28;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l9, 0x0);
                        if (v29 != 0) {
                            l9 = v29;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m35 = l9;
                } else {
                    u64 v30 = At<u64>((void*)l2, 0x10);
                    u64 m33;
                    if (v30 == 0) {
                        m33 = 0x0;
                    } else {
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 m31;
                        if ((u8*)v31 == (u8*)l2) {
                            m31 = v30;
                        } else {
                            u64 m29;
                            u64 l10 = l2;
                            for (;;) {
                                u64 v32 = At<u64>((void*)l10, 0x10);
                                if (v32 == 0) {
                                    m29 = v32;
                                    break;
                                } else {
                                    u64 v33 = At<u64>((void*)v32, 0x8);
                                    if ((u8*)v33 == (u8*)l10) {
                                        l10 = v32;
                                        continue;
                                    } else {
                                        m29 = v32;
                                        break;
                                    }
                                }
                            }
                            m31 = m29;
                        }
                        m33 = m31;
                    }
                    m35 = m33;
                }
                m40 = m35;
                m38 = l1;
            }
            u64 v34 = At<u64>(a2, 0x0);
            if ((u8*)m40 != (u8*)v34) {
                u64 nl1 = m38;
                u64 nl2 = m40;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                u64 v35 = At<u64>(a2, 0x8);
                if ((u8*)v1 != (u8*)v35) {
                    u64 nl1 = m38;
                    u64 nl2 = m40;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m43 = m38;
                    break;
                }
            }
        }
        m48 = m43;
    }
    return m48;
}
