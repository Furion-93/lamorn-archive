// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005C6978(void*, void*, u64) __asm__("Fn_71005C6978");
u64 Fn_71006B2088(u64, void*) __asm__("Fn_71006B2088");
u64 Fn_7100BE4230(void*, void*, void*, void*) __asm__("Fn_7100BE4230");

struct ObjF3F80C {
    u8 mPad0[0x70];
    u32 mUnk70;  // 0x70
};

u32 InitF3F80C(ObjF3F80C* self, u8* a1);

// 0x7100F3F80C
u32 InitF3F80C(ObjF3F80C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk70;
    if (v0 == 0) {
        u64 r0 = Fn_7100BE4230(a1, self, (u8*)self + 0x48, (u8*)self + 0x38);
        u32 m33;
        if (r0 == 0) {
            m33 = 0x1;
        } else {
            u64 r1 = Fn_71006B2088(r0, a1);
            u32 m30;
            if (r1 == 0) {
                At<u8>(frame, 0xC) = 0x0;
                u64 r2 = Fn_71006B2088(r0, a1);
                u32 m1;
                if (r2 == 0) {
                    m1 = 0x0;
                } else {
                    u64 r3 = Fn_71005C6978(self, a1, r2);
                    u32 m0;
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        m0 = 0x0;
                    } else {
                        m0 = 0x1;
                    }
                    m1 = m0;
                }
                m30 = m1;
            } else {
                u64 v1 = At<u64>((void*)r1, 0x20);
                At<u8>(frame, 0xC) = 0x1;
                u64 v2 = At<u64>((void*)v1, 0x38);
                u64 t0 = (u64)(a1) + 0x6F02B0ull;
                u64 v3 = At<u64>((void*)t0, 0x0);
                u64 v4 = At<u64>((void*)v2, 0x3C);
                u32 v5 = At<u32>((void*)v2, 0x44);
                At<u32>(frame, 0x8) = v5;
                u32 v6 = (u32)At<u8>((void*)v3, 0x6F);
                At<u64>(frame, 0x0) = v4;
                u32 m28;
                if (v6 == 0) {
                    u64 v7 = At<u64>((void*)v3, 0x10);
                    u32 m11;
                    if (v7 == 0) {
                        u64 r4 = Fn_71006B2088(r0, a1);
                        u32 m4;
                        if (r4 == 0) {
                            m4 = 0x0;
                        } else {
                            u64 r5 = Fn_71005C6978(self, a1, r4);
                            u32 m3;
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                m3 = 0x0;
                            } else {
                                m3 = 0x1;
                            }
                            m4 = m3;
                        }
                        m11 = m4;
                    } else {
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x28);
                        u64 r6 = ((u64 (*)(u64, void*, u64))v9)(v7, (frame + 0x0), 0x1);
                        u32 m9;
                        if ((((u32)r6 >> 0) & 1) == 0) {
                            u64 v10 = At<u64>(frame, 0x0);
                            At<u64>((void*)v3, 0x5C) = v10;
                            u32 v11 = (u32)At<u8>((void*)v3, 0x68);
                            u32 v12 = At<u32>(frame, 0x8);
                            At<u32>((void*)v3, 0x64) = v12;
                            if (!(v11 != 0)) {
                                At<u8>((void*)v3, 0x68) = 0x1;
                            }
                            m9 = 0x1;
                        } else {
                            u64 r7 = Fn_71006B2088(r0, a1);
                            u32 m7;
                            if (r7 == 0) {
                                m7 = 0x0;
                            } else {
                                u64 r8 = Fn_71005C6978(self, a1, r7);
                                u32 m6;
                                if ((((u32)r8 >> 0) & 1) == 0) {
                                    m6 = 0x0;
                                } else {
                                    m6 = 0x1;
                                }
                                m7 = m6;
                            }
                            m9 = m7;
                        }
                        m11 = m9;
                    }
                    m28 = m11;
                } else {
                    u32 v13 = (u32)At<u8>((void*)v3, 0x6E);
                    u32 m26;
                    if (v13 != 0) {
                        u64 r9 = Fn_71006B2088(r0, a1);
                        u32 m14;
                        if (r9 == 0) {
                            m14 = 0x0;
                        } else {
                            u64 r10 = Fn_71005C6978(self, a1, r9);
                            u32 m13;
                            if ((((u32)r10 >> 0) & 1) == 0) {
                                m13 = 0x0;
                            } else {
                                m13 = 0x1;
                            }
                            m14 = m13;
                        }
                        m26 = m14;
                    } else {
                        u64 v14 = At<u64>((void*)v3, 0x10);
                        u32 m24;
                        if (v14 == 0) {
                            u64 r11 = Fn_71006B2088(r0, a1);
                            u32 m17;
                            if (r11 == 0) {
                                m17 = 0x0;
                            } else {
                                u64 r12 = Fn_71005C6978(self, a1, r11);
                                u32 m16;
                                if ((((u32)r12 >> 0) & 1) == 0) {
                                    m16 = 0x0;
                                } else {
                                    m16 = 0x1;
                                }
                                m17 = m16;
                            }
                            m24 = m17;
                        } else {
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x28);
                            u64 r13 = ((u64 (*)(u64, void*, u64))v16)(v14, (frame + 0x0), 0x1);
                            u32 m22;
                            if ((((u32)r13 >> 0) & 1) == 0) {
                                u64 v17 = At<u64>(frame, 0x0);
                                At<u64>((void*)v3, 0x5C) = v17;
                                u32 v18 = (u32)At<u8>((void*)v3, 0x68);
                                u32 v19 = At<u32>(frame, 0x8);
                                At<u32>((void*)v3, 0x64) = v19;
                                if (!(v18 != 0)) {
                                    At<u8>((void*)v3, 0x68) = 0x1;
                                }
                                m22 = 0x1;
                            } else {
                                u64 r14 = Fn_71006B2088(r0, a1);
                                u32 m20;
                                if (r14 == 0) {
                                    m20 = 0x0;
                                } else {
                                    u64 r15 = Fn_71005C6978(self, a1, r14);
                                    u32 m19;
                                    if ((((u32)r15 >> 0) & 1) == 0) {
                                        m19 = 0x0;
                                    } else {
                                        m19 = 0x1;
                                    }
                                    m20 = m19;
                                }
                                m22 = m20;
                            }
                            m24 = m22;
                        }
                        m26 = m24;
                    }
                    m28 = m26;
                }
                m30 = m28;
            }
            m33 = m30;
        }
        return m33;
    } else {
        return 0x0;
    }
}
