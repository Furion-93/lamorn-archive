// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71013CF4D8[] __asm__("g_71013CF4D8");
extern u8 G_71013CF4EC[] __asm__("g_71013CF4EC");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_710003DBDC(void*, void*, u64, u64) __asm__("Fn_710003DBDC");
Floats3f Fn_710003DE98(u64, void*) __asm__("Fn_710003DE98");
void Fn_710003DEE4(u64, void*, f32, f32, f32) __asm__("Fn_710003DEE4");
void Fn_710003DF58(void*, void*) __asm__("Fn_710003DF58");
void Fn_710003EA10(void*, void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_710003EA10");
u64 Fn_710003FAA4(u64, void*, u64) __asm__("Fn_710003FAA4");
u64 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100241B50(void*, void*, void*) __asm__("Fn_7100241B50");
void Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
void Fn_7100703148(u64, void*) __asm__("Fn_7100703148");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj3D7A8 {
    u8 mPad0[0x6C];
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mPad74[0x19];
    u8 mUnk8D;  // 0x8D
    u8 mPad8E[0xFA];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
};

u64 Fn_710003D7A8(Obj3D7A8* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710003D7A8");

// 0x710003D7A8
u64 Fn_710003D7A8(Obj3D7A8* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x180];
    u64 m174;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m174 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m166;
        if (v0 == 0) {
            m166 = (u64)(u64)self;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m158;
            if (v1 != (u32)a2) {
                m158 = (u64)(u64)self;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m150;
                if (t3 != 0x2u) {
                    m150 = (u64)(u64)self;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    u64 r0 = ((u64 (*)(u64))v4)(v0);
                    u64 m141;
                    if ((u32)r0 != 0x4FE57689u) {
                        m141 = r0;
                    } else {
                        u64 t4 = (u64)((u64)a3 & 0xFFFFFFFFull);
                        u64 r1 = Fn_710003FAA4(v0, a1, t4);
                        u64 m132;
                        if ((u32)((u32)r1 + 0x1u) == 0) {
                            m132 = r1;
                        } else {
                            u32 t5 = (u32)((u32)r1 & 0x1FFFFu);
                            u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 4);
                            u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
                            u64 v5 = At<u64>((void*)t7, 0x0);
                            u64 m123;
                            if (v5 == 0) {
                                m123 = r1;
                            } else {
                                u32 v6 = At<u32>((void*)v5, 0x18);
                                u64 m114;
                                if (v6 != (u32)r1) {
                                    m114 = r1;
                                } else {
                                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                                    u32 t8 = (u32)(v7 & 0x6u);
                                    u64 m105;
                                    if (t8 != 0x2u) {
                                        m105 = r1;
                                    } else {
                                        u64 v8 = At<u64>((void*)v5, 0x0);
                                        u64 v9 = At<u64>((void*)v8, 0x70);
                                        u64 r2 = ((u64 (*)(u64))v9)(v5);
                                        u64 m96;
                                        if ((u32)r2 != 0x1u) {
                                            m96 = r2;
                                        } else {
                                            u64 v10 = self->mUnk188;
                                            void* m1;
                                            if (v10 != 0) {
                                                m1 = (u8*)v10 + 0x18;
                                            } else {
                                                u64 v11 = self->mUnk190;
                                                void* m0;
                                                if (v11 != 0) {
                                                    m0 = (u8*)v11 + 0x18;
                                                } else {
                                                    m0 = (u8*)self + 0x8;
                                                }
                                                m1 = m0;
                                            }
                                            u32 v12 = At<u32>((void*)m1, 0x0);
                                            u64 m8;
                                            if ((u32)(v12 + 0x1u) == 0) {
                                                m8 = 0x0;
                                            } else {
                                                u64 t9 = (u64)((u64)v12 & 0x1FFFFull);
                                                u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                                                u64 v13 = At<u64>((void*)t11, 0x0);
                                                u64 m6;
                                                if (v13 == 0) {
                                                    m6 = 0x0;
                                                } else {
                                                    u32 v14 = At<u32>((void*)v13, 0x18);
                                                    u64 m3;
                                                    if (v14 != v12) {
                                                        m3 = 0x0;
                                                    } else {
                                                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                                        u32 t12 = (u32)(v15 & 0x6u);
                                                        u64 m2;
                                                        if (t12 != 0x2u) {
                                                            m2 = 0x0;
                                                        } else {
                                                            m2 = v13;
                                                        }
                                                        m3 = m2;
                                                    }
                                                    m6 = m3;
                                                }
                                                m8 = m6;
                                            }
                                            void* m10;
                                            if (v10 != 0) {
                                                m10 = (u8*)v10 + 0x6BC;
                                            } else {
                                                m10 = (u8*)m8 + 0x1C0;
                                            }
                                            u32 v16 = At<u32>((void*)m10, 0x0);
                                            u64 v17 = self->mUnk190;
                                            if (v17 == 0) {
                                                Fn_710003DF58(self, a1);
                                            } else {
                                                u32 v18 = self->mUnk70;
                                                u32 v19 = At<u32>((void*)v5, 0x6B0);
                                                if ((u32)(v18 + 0x1u) != 0) {
                                                    if (!(v19 == v18)) {
                                                        At<u64>(self, 0x85) = 0x0;
                                                        At<u64>(self, 0x80) = 0x0;
                                                        self->mUnk70 = 0xFFFFFFFF;
                                                        self->mUnk8D = 0x0;
                                                        At<u16>(self, 0x74) = 0x100;
                                                    }
                                                } else {
                                                    u32 v20 = (u32)At<u8>(self, 0x74);
                                                    if (v20 != 0) {
                                                        if (!(v19 == v18)) {
                                                            At<u64>(self, 0x85) = 0x0;
                                                            At<u64>(self, 0x80) = 0x0;
                                                            self->mUnk70 = 0xFFFFFFFF;
                                                            self->mUnk8D = 0x0;
                                                            At<u16>(self, 0x74) = 0x100;
                                                        }
                                                    } else {
                                                        u32 v21 = At<u32>((void*)v17, 0x6B0);
                                                        if (v19 != v21) {
                                                            At<u32>(self, 0x84) = 0x0;
                                                        } else {
                                                            u32 v22 = (u32)At<u8>((void*)v5, 0x6EC);
                                                            if (!(v22 != 0)) {
                                                                u32 v23 = (u32)At<u8>((void*)v5, 0x6ED);
                                                                if (v23 == 0) {
                                                                    At<u32>(self, 0x84) = 0x0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            self->mUnk6C = (u32)a2;
                                            At<u8>(frame, 0x114) = 0x0;
                                            Fn_710003EA10(self, a1, m8, v5, (frame + 0x110), 0.0f, 0.0f, 0.0f, 0.0f);
                                            self->mUnk190 = v5;
                                            if (v17 == 0) {
                                                u64 v24 = At<u64>(a1, 0x6F0260);
                                                Floats3f r5 = Fn_710003DE98(v24, a1);
                                                u64 v25 = At<u64>(a1, 0x6F02F0);
                                                if (!(v25 == 0)) {
                                                    Fn_710003DEE4(v25, a1, r5.f0, r5.f1, r5.f2);
                                                }
                                            }
                                            u32 v26 = At<u32>((void*)v5, 0x1C0);
                                            Fn_710003DBDC(self, a1, (u64)v16, (u64)v26);
                                            At<u8>(frame, 0x34) = 0x1;
                                            u64 t13 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
                                            Floats4f r8 = Fn_memcpy(t13, G_71013C0168, 0x30);
                                            At<u64>(frame, 0xA2) = 0x0;
                                            At<u64>(frame, 0x9C) = 0x0;
                                            At<void*>(frame, 0x38) = G_71017DF7C8;
                                            At<void*>(frame, 0x40) = G_71013A57F2;
                                            u64 v27 = At<u64>(G_71013CB294, 0);
                                            u64 v28 = At<u64>(G_71013CB294, 0x8);
                                            At<u32>(frame, 0xD8) = 0x0;
                                            At<u32>(frame, 0x108) = 0x0;
                                            At<u64>(frame, 0x48) = 0x0;
                                            At<u64>(frame, 0x50) = 0x0;
                                            At<u64>(frame, 0x88) = v27;
                                            At<u64>(frame, 0x90) = v28;
                                            u32 v29 = At<u32>(G_71013CB2A4, 0);
                                            At<u32>(frame, 0x98) = v29;
                                            u32 v30 = At<u32>(G_71013CB2A4, 0);
                                            u64 v31 = At<u64>(G_71013CB294, 0);
                                            u64 v32 = At<u64>(G_71013CB294, 0x8);
                                            At<u32>(frame, 0xC8) = v30;
                                            At<u64>(frame, 0xB8) = v31;
                                            At<u64>(frame, 0xC0) = v32;
                                            At<u64>(frame, 0x58) = 0x0;
                                            At<u64>(frame, 0x60) = 0x0;
                                            At<void*>(frame, 0xD0) = G_71017E1550;
                                            At<void*>(frame, 0xB0) = G_71017E14B8;
                                            At<void*>(frame, 0x100) = G_71017E05A8;
                                            u32 v33 = (u32)At<u8>((void*)v5, 0x6EF);
                                            At<void*>(frame, 0xE0) = G_71017DEED8;
                                            u64 v34 = At<u64>(a1, 0x30);
                                            u64 t14 = (u64)((v33 == 0x0u) ? (u64)(u64)G_71013CF4EC : (u64)(u64)G_71013CF4D8);
                                            At<u64>(frame, 0x68) = 0x0;
                                            At<u64>(frame, 0x70) = 0x0;
                                            u32 v35 = At<u32>((void*)t14, 0x10);
                                            At<u64>(frame, 0x78) = 0x0;
                                            At<u64>(frame, 0x80) = 0x0;
                                            At<u32>(frame, 0x0) = 0x11;
                                            At<u32>(frame, 0xF8) = v35;
                                            u64 v36 = At<u64>((void*)t14, 0x0);
                                            u64 v37 = At<u64>((void*)t14, 0x8);
                                            At<u64>(frame, 0xE8) = v36;
                                            At<u64>(frame, 0xF0) = v37;
                                            u64 v38 = At<u64>((void*)v34, 0x90);
                                            if (!(v38 == 0)) {
                                                f32 l0 = r8.f0;
                                                f32 l1 = r8.f1;
                                                f32 l2 = r8.f2;
                                                f32 l3 = r8.f3;
                                                u64 l4 = v38;
                                                for (;;) {
                                                    u64 v39 = At<u64>((void*)l4, 0x18);
                                                    u64 v40 = At<u64>((void*)l4, 0x20);
                                                    u64 v41 = At<u64>((void*)l4, 0x28);
                                                    u64 t15 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                                    u64 m38;
                                                    if ((((u32)v41 >> 0) & 1) == 0) {
                                                        m38 = v40;
                                                    } else {
                                                        u64 v42 = At<u64>((void*)t15, 0x0);
                                                        u64 t16 = (u64)((u8*)v42) + v40;
                                                        u64 v43 = At<u64>((void*)t16, 0x0);
                                                        m38 = v43;
                                                    }
                                                    u64 v44 = At<u64>((void*)l4, 0x10);
                                                    Floats4f r9 = ((Floats4f (*)(u64, void*, void*))m38)(t15, a1, (frame + 0x0));
                                                    if (v44 != 0) {
                                                        f32 nl0 = r9.f0;
                                                        f32 nl1 = r9.f1;
                                                        f32 nl2 = r9.f2;
                                                        f32 nl3 = r9.f3;
                                                        u64 nl4 = v44;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v45 = At<u64>(a1, 0x10);
                                            u64 v46 = At<u64>((void*)v45, 0x8);
                                            u64 t17 = (u64)((u8*)v46) + 0x7F5D0ull;
                                            u64 v47 = At<u64>((void*)t17, 0x0);
                                            Fn_7100241B50((u8*)v47 + 0x2D8, a1, (frame + 0x0));
                                            u64 v48 = At<u64>((void*)m8, 0x0);
                                            u64 v49 = At<u64>((void*)v48, 0x70);
                                            u64 r11 = ((u64 (*)(u64))v49)(m8);
                                            if (!((u32)r11 != 0x1u)) {
                                                u32 v50 = At<u32>((void*)m8, 0x1C0);
                                                if ((u32)(v50 + 0x1u) == 0) {
                                                    Fn_71006BAB18((u8*)a1 + 0x38, m8, 0x0);
                                                } else {
                                                    u64 t18 = (u64)((u64)v50 & 0x1FFFFull);
                                                    u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                                                    u64 v51 = At<u64>((void*)t20, 0x0);
                                                    if (v51 == 0) {
                                                        Fn_71006BAB18((u8*)a1 + 0x38, m8, 0x0);
                                                    } else {
                                                        u32 v52 = At<u32>((void*)v51, 0x18);
                                                        if (v52 != v50) {
                                                            Fn_71006BAB18((u8*)a1 + 0x38, m8, 0x0);
                                                        } else {
                                                            u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                                                            u32 t21 = (u32)(v53 & 0x6u);
                                                            if (t21 != 0x2u) {
                                                                Fn_71006BAB18((u8*)a1 + 0x38, m8, 0x0);
                                                            } else {
                                                                u64 v54 = At<u64>((void*)v51, 0x0);
                                                                u64 v55 = At<u64>((void*)v54, 0x10);
                                                                u64 r16 = ((u64 (*)(u64))v55)(v51);
                                                                if ((u32)r16 != 0x4FE57689u) {
                                                                    Fn_71006BAB18((u8*)a1 + 0x38, m8, 0x0);
                                                                } else {
                                                                    Fn_7100703148(v51, a1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            u64 r19 = Fn_71000C4DC4((frame + 0x38));
                                            m96 = r19;
                                        }
                                        m105 = m96;
                                    }
                                    m114 = m105;
                                }
                                m123 = m114;
                            }
                            m132 = m123;
                        }
                        m141 = m132;
                    }
                    m150 = m141;
                }
                m158 = m150;
            }
            m166 = m158;
        }
        m174 = m166;
    }
    return m174;
}
