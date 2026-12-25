// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823700 __asm__("g_7101823700");
extern u64 G_7101823708 __asm__("g_7101823708");
extern u64 G_7101823718 __asm__("g_7101823718");
u64 Fn_710001F770(void*, void*, u64, u32, u32) __asm__("Fn_710001F770");
u32 Fn_7100020BC0(void*, u64, u32, u32) __asm__("Fn_7100020BC0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj55450 {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x8];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x4];
    u32 mUnk64C;  // 0x64C
    u8 mPad650[0x48];
    u64 mUnk698;  // 0x698
    u8 mPad6A0[0x4];
    u32 mUnk6A4;  // 0x6A4
    u8 mPad6A8[0x48];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x8];
    u32 mUnk700;  // 0x700
    u8 mPad704[0x144];
    u64 mUnk848;  // 0x848
};

u64 Init55450(Obj55450* self, u64 a1);

// 0x7100055450
u64 Init55450(Obj55450* self, u64 a1) {
    alignas(16) u8 frame[0x110];
    u64 v0 = self->mUnk630;
    u64 v1 = self->mUnk698;
    u64 v2 = At<u64>((void*)v0, 0x3010);
    u64 v3 = self->mUnk640;
    u64 m61;
    if ((v3 != 0x0ull) ? v1 == 0x0ull : 1) {
        u64 t0 = (u64)(v3 | v1);
        u64 m27;
        if (t0 == 0) {
            m27 = (u64)(u64)self;
        } else {
            u64 v4 = self->mUnk6F0;
            u64 t1 = (u64)((v3 == 0x0ull) ? (u64)(u64)((u8*)self + 0x698) : (u64)(u64)((u8*)self + 0x640));
            u32 v5 = At<u32>((void*)t1, 0xC);
            u32 v6 = At<u32>((void*)v4, 0x18);
            u64 r0 = Fn_710001F770((u8*)self + 0xFB0, self, v2, (u64)v6, (u64)v5);
            u64 m24;
            if (r0 == 0) {
                m24 = r0;
            } else {
                u32 v7 = At<u32>((void*)r0, 0x70);
                At<u32>(frame, 0x8) = v7;
                if (!((s32)v7 < (s32)0x1u)) {
                    u64 t2 = (u64)(t1 + 0x18ull);
                    u64 l0 = (u64)(u64)(frame + 0x10);
                    u64 l1 = 0x0;
                    for (;;) {
                        u64 v8 = At<u64>((void*)r0, 0x78);
                        u64 t3 = (u64)((u8*)v8) + l1;
                        u32 v9 = (u32)At<u8>((void*)t3, 0x0);
                        u64 t4 = (u64)(t2 + ((u64)v9 << 4));
                        u64 v10 = At<u64>((void*)t4, 0x0);
                        u64 v11 = At<u64>((void*)t4, 0x8);
                        At<u64>((void*)l0, 0x0) = v10;
                        At<u64>((void*)l0, 0x8) = v11;
                        if ((u64)v7 != (u64)(u64)((u8*)l1 + 0x1)) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v12 = self->mUnk700;
                u64 t5 = (u64)(s32)v7;
                u64 m20;
                if (v7 != v12) {
                    if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x8)))) {
                        if (!(v7 == 0)) {
                            u64 t6 = (u64)(t5 << 4);
                            Fn_memcpy((u8*)self + 0x708, (frame + 0x10), t6);
                        }
                        self->mUnk700 = v7;
                    }
                    u64 v13 = G_7101823718;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 r2 = ((u64 (*)(u64, u32, u32, void*))v14)(a1, 0x0, (u64)v7, (frame + 0x10));
                    m20 = r2;
                } else {
                    u64 m18;
                    if (v7 == 0) {
                        u64 t7 = (u64)((u64)(u64)((frame + 0x10)) + (t5 << 4));
                        u64 m10;
                        if ((u64)(u64)((frame + 0x10)) == t7) {
                            m10 = r0;
                        } else {
                            if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x8)))) {
                                if (!(v7 == 0)) {
                                    u64 t8 = (u64)(t5 << 4);
                                    Fn_memcpy((u8*)self + 0x708, (frame + 0x10), t8);
                                }
                                self->mUnk700 = v7;
                            }
                            u64 v15 = G_7101823718;
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 r4 = ((u64 (*)(u64, u32, u32, void*))v16)(a1, 0x0, (u64)v7, (frame + 0x10));
                            m10 = r4;
                        }
                        m18 = m10;
                    } else {
                        u64 t9 = (u64)(t5 << 4);
                        u64 m16;
                        u64 l2 = (u64)(u64)(frame + 0x10);
                        u64 l3 = (u64)(u64)(u8*)self + 0x708;
                        u64 l4 = t9;
                        for (;;) {
                            u64 v17 = At<u64>((void*)l2, 0x0);
                            u64 v18 = At<u64>((void*)l2, 0x8);
                            u64 v19 = At<u64>((void*)l3, 0x0);
                            u64 v20 = At<u64>((void*)l3, 0x8);
                            if ((v17 == v19) ? v18 != v20 : 1) {
                                u64 t10 = (u64)((u64)(u64)((frame + 0x10)) + (t5 << 4));
                                if (l2 == t10) {
                                    m16 = r0;
                                    break;
                                } else {
                                    if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x8)))) {
                                        if (!(v7 == 0)) {
                                            u64 t11 = (u64)(t5 << 4);
                                            Fn_memcpy((u8*)self + 0x708, (frame + 0x10), t11);
                                        }
                                        self->mUnk700 = v7;
                                    }
                                    u64 v21 = G_7101823718;
                                    u64 v22 = At<u64>((void*)v21, 0x0);
                                    u64 r6 = ((u64 (*)(u64, u32, u32, void*))v22)(a1, 0x0, (u64)v7, (frame + 0x10));
                                    m16 = r6;
                                    break;
                                }
                            } else {
                                u64 t12 = (u64)(l4 - 0x10ull);
                                if (l4 != 0x10ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                    u64 nl4 = t12;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m16 = r0;
                                    break;
                                }
                            }
                        }
                        m18 = m16;
                    }
                    m20 = m18;
                }
                u64 v23 = self->mUnk848;
                u64 m22;
                if (v23 == r0) {
                    m22 = m20;
                } else {
                    u32 v24 = At<u32>((void*)r0, 0x28);
                    u64 v25 = At<u64>((void*)r0, 0x30);
                    u64 v26 = G_7101823700;
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    ((void (*)(u64, u32, u64))v27)(a1, (u64)v24, v25);
                    u32 v28 = At<u32>((void*)r0, 0x40);
                    u64 v29 = At<u64>((void*)r0, 0x48);
                    u64 v30 = G_7101823708;
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 r8 = ((u64 (*)(u64, u32, u64))v31)(a1, (u64)v28, v29);
                    self->mUnk848 = r0;
                    m22 = r8;
                }
                m24 = m22;
            }
            m27 = m24;
        }
        m61 = m27;
    } else {
        u64 v32 = self->mUnk6F0;
        u32 v33 = self->mUnk64C;
        u32 v34 = self->mUnk6A4;
        u32 v35 = At<u32>((void*)v32, 0x18);
        u32 r9 = Fn_7100020BC0((u8*)self + 0xFB0, v2, (u64)v33, (u64)v34);
        u64 r10 = Fn_710001F770((u8*)self + 0xFB0, self, v2, (u64)v35, (u64)r9);
        u64 m57;
        if (r10 == 0) {
            m57 = r10;
        } else {
            u32 v36 = At<u32>((void*)r10, 0x70);
            At<u32>(frame, 0x8) = v36;
            if (!((s32)v36 < (s32)0x1u)) {
                u64 l5 = (u64)(u64)(frame + 0x18);
                u64 l6 = 0x0;
                for (;;) {
                    u64 v37 = At<u64>((void*)r10, 0x78);
                    u64 v38 = At<u64>((void*)r10, 0x60);
                    u64 t13 = (u64)((u8*)v37) + l6;
                    u32 v39 = (u32)At<u8>((void*)t13, 0x0);
                    u64 t14 = (u64)((u8*)v38) + l6;
                    u32 v40 = (u32)At<u8>((void*)t14, 0x0);
                    void* m31;
                    u64 m30;
                    if (v40 == 0) {
                        m31 = (u8*)self + 0x658;
                        m30 = 0x0;
                    } else {
                        u64 t15 = (u64)((u8*)self + 0x840) + ((u64)v39 << 2);
                        u32 v41 = At<u32>((void*)t15, 0x0);
                        m31 = (u8*)self + 0x6B0;
                        m30 = (u64)v41;
                    }
                    u64 t16 = (u64)((u64)(u64)m31 + ((u64)v39 << 4));
                    u64 v42 = At<u64>((void*)t16, 0x0);
                    u64 v43 = At<u64>((void*)t16, 0x8);
                    u64 t17 = (u64)(v42 + m30);
                    u64 t18 = (u64)(v43 - m30);
                    At<u64>((void*)l5, -0x8) = t17;
                    At<u64>((void*)l5, 0x0) = t18;
                    if ((u64)v36 != (u64)(u64)((u8*)l6 + 0x1)) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v44 = self->mUnk700;
            u64 t19 = (u64)(s32)v36;
            u64 m53;
            if (v36 != v44) {
                if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x8)))) {
                    if (!(v36 == 0)) {
                        u64 t20 = (u64)(t19 << 4);
                        Fn_memcpy((u8*)self + 0x708, (frame + 0x10), t20);
                    }
                    self->mUnk700 = v36;
                }
                u64 v45 = G_7101823718;
                u64 v46 = At<u64>((void*)v45, 0x0);
                u64 r12 = ((u64 (*)(u64, u32, u32, void*))v46)(a1, 0x0, (u64)v36, (frame + 0x10));
                m53 = r12;
            } else {
                u64 m51;
                if (v36 == 0) {
                    u64 t21 = (u64)((u64)(u64)((frame + 0x10)) + (t19 << 4));
                    u64 m43;
                    if ((u64)(u64)((frame + 0x10)) == t21) {
                        m43 = r10;
                    } else {
                        if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x8)))) {
                            if (!(v36 == 0)) {
                                u64 t22 = (u64)(t19 << 4);
                                Fn_memcpy((u8*)self + 0x708, (frame + 0x10), t22);
                            }
                            self->mUnk700 = v36;
                        }
                        u64 v47 = G_7101823718;
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        u64 r14 = ((u64 (*)(u64, u32, u32, void*))v48)(a1, 0x0, (u64)v36, (frame + 0x10));
                        m43 = r14;
                    }
                    m51 = m43;
                } else {
                    u64 t23 = (u64)(t19 << 4);
                    u64 m49;
                    u64 l7 = (u64)(u64)(frame + 0x10);
                    u64 l8 = (u64)(u64)(u8*)self + 0x708;
                    u64 l9 = t23;
                    for (;;) {
                        u64 v49 = At<u64>((void*)l7, 0x0);
                        u64 v50 = At<u64>((void*)l7, 0x8);
                        u64 v51 = At<u64>((void*)l8, 0x0);
                        u64 v52 = At<u64>((void*)l8, 0x8);
                        if ((v49 == v51) ? v50 != v52 : 1) {
                            u64 t24 = (u64)((u64)(u64)((frame + 0x10)) + (t19 << 4));
                            if (l7 == t24) {
                                m49 = r10;
                                break;
                            } else {
                                if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x8)))) {
                                    if (!(v36 == 0)) {
                                        u64 t25 = (u64)(t19 << 4);
                                        Fn_memcpy((u8*)self + 0x708, (frame + 0x10), t25);
                                    }
                                    self->mUnk700 = v36;
                                }
                                u64 v53 = G_7101823718;
                                u64 v54 = At<u64>((void*)v53, 0x0);
                                u64 r16 = ((u64 (*)(u64, u32, u32, void*))v54)(a1, 0x0, (u64)v36, (frame + 0x10));
                                m49 = r16;
                                break;
                            }
                        } else {
                            u64 t26 = (u64)(l9 - 0x10ull);
                            if (l9 != 0x10ull) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                                u64 nl9 = t26;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m49 = r10;
                                break;
                            }
                        }
                    }
                    m51 = m49;
                }
                m53 = m51;
            }
            u64 v55 = self->mUnk848;
            u64 m55;
            if (v55 == r10) {
                m55 = m53;
            } else {
                u32 v56 = At<u32>((void*)r10, 0x28);
                u64 v57 = At<u64>((void*)r10, 0x30);
                u64 v58 = G_7101823700;
                u64 v59 = At<u64>((void*)v58, 0x0);
                ((void (*)(u64, u32, u64))v59)(a1, (u64)v56, v57);
                u32 v60 = At<u32>((void*)r10, 0x40);
                u64 v61 = At<u64>((void*)r10, 0x48);
                u64 v62 = G_7101823708;
                u64 v63 = At<u64>((void*)v62, 0x0);
                u64 r18 = ((u64 (*)(u64, u32, u64))v63)(a1, (u64)v60, v61);
                self->mUnk848 = r10;
                m55 = r18;
            }
            m57 = m55;
        }
        m61 = m57;
    }
    return m61;
}
