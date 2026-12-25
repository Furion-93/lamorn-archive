// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u32 G_7101832FD8 __asm__("g_7101832FD8");
extern u8 G_7101832FEC[] __asm__("g_7101832FEC");
extern u32 G_7101832FF0 __asm__("g_7101832FF0");
extern u32 G_7101832FF4 __asm__("g_7101832FF4");
extern u32 G_7101832FF8 __asm__("g_7101832FF8");
extern u8 G_7101832FFC[] __asm__("g_7101832FFC");
extern u8 G_7101833000[] __asm__("g_7101833000");
extern u8 G_7101833004[] __asm__("g_7101833004");
extern u8 G_7101833008[] __asm__("g_7101833008");
extern u8 G_710183300C[] __asm__("g_710183300C");
extern u8 G_7101833010[] __asm__("g_7101833010");
extern u8 G_7101833014[] __asm__("g_7101833014");
extern u8 G_7101833018[] __asm__("g_7101833018");
extern u8 G_7101850DD9[] __asm__("g_7101850DD9");

struct Obj5869A8 {
    u32 mUnk00;  // 0x00
};

void* Fn_71005869A8(Obj5869A8* self) __asm__("Fn_71005869A8");

// 0x71005869A8
void* Fn_71005869A8(Obj5869A8* self) {
    u32 v0 = (u32)At<u8>(G_7101850DD9, 0);
    void* m52;
    if (v0 != 0x1u) {
        m52 = G_71013C0168;
    } else {
        u32 v1 = self->mUnk00;
        void* m49;
        if (v1 == 0x1344B4AAu) {
            u32 v2 = At<u32>(G_7101832FEC, 0);
            void* m21;
            if ((u32)(0x7F800000u & (u32)~v2) == 0) {
                m21 = G_71013C0168;
            } else {
                u32 v3 = G_7101832FF0;
                void* m19;
                if ((u32)(0x7F800000u & (u32)~v3) == 0) {
                    m19 = G_71013C0168;
                } else {
                    u32 v4 = G_7101832FF4;
                    void* m17;
                    if ((u32)(0x7F800000u & (u32)~v4) == 0) {
                        m17 = G_71013C0168;
                    } else {
                        u32 v5 = G_7101832FF8;
                        void* m15;
                        if ((u32)(0x7F800000u & (u32)~v5) == 0) {
                            m15 = G_71013C0168;
                        } else {
                            u32 v6 = At<u32>(G_7101832FFC, 0);
                            void* m13;
                            if ((u32)(0x7F800000u & (u32)~v6) == 0) {
                                m13 = G_71013C0168;
                            } else {
                                u32 v7 = At<u32>(G_7101833000, 0);
                                void* m11;
                                if ((u32)(0x7F800000u & (u32)~v7) == 0) {
                                    m11 = G_71013C0168;
                                } else {
                                    u32 v8 = At<u32>(G_7101833004, 0);
                                    void* m9;
                                    if ((u32)(0x7F800000u & (u32)~v8) == 0) {
                                        m9 = G_71013C0168;
                                    } else {
                                        u32 v9 = At<u32>(G_7101833008, 0);
                                        void* m7;
                                        if ((u32)(0x7F800000u & (u32)~v9) == 0) {
                                            m7 = G_71013C0168;
                                        } else {
                                            u32 v10 = At<u32>(G_710183300C, 0);  // cold
                                            void* m5;  // cold
                                            if ((u32)(0x7F800000u & (u32)~v10) == 0) {  // cold
                                                m5 = G_71013C0168;
                                            } else {  // cold
                                                u32 v11 = At<u32>(G_7101833010, 0);
                                                void* m3;
                                                if ((u32)(0x7F800000u & (u32)~v11) == 0) {
                                                    m3 = G_71013C0168;
                                                } else {
                                                    u32 v12 = At<u32>(G_7101833014, 0);
                                                    void* m1;
                                                    if ((u32)(0x7F800000u & (u32)~v12) == 0) {
                                                        m1 = G_71013C0168;
                                                    } else {
                                                        u32 v13 = At<u32>(G_7101833018, 0);
                                                        void* m0;
                                                        if ((u32)(0x7F800000u & (u32)~v13) == 0) {
                                                            m0 = G_71013C0168;
                                                        } else {
                                                            m0 = G_7101832FEC;
                                                        }
                                                        m1 = m0;
                                                    }
                                                    m3 = m1;
                                                }
                                                m5 = m3;
                                            }
                                            m7 = m5;  // cold
                                        }
                                        m9 = m7;
                                    }
                                    m11 = m9;
                                }
                                m13 = m11;
                            }
                            m15 = m13;
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                }
                m21 = m19;
            }
            m49 = m21;
        } else {
            u32 v14 = G_7101832FD8;
            void* m46;
            if (v14 != v1) {
                m46 = G_71013C0168;
            } else {
                u32 v15 = At<u32>(G_7101832FEC, 0);
                void* m44;
                if ((u32)(0x7F800000u & (u32)~v15) == 0) {
                    m44 = G_71013C0168;
                } else {
                    u32 v16 = G_7101832FF0;
                    void* m42;
                    if ((u32)(0x7F800000u & (u32)~v16) == 0) {
                        m42 = G_71013C0168;
                    } else {
                        u32 v17 = G_7101832FF4;
                        void* m40;
                        if ((u32)(0x7F800000u & (u32)~v17) == 0) {
                            m40 = G_71013C0168;
                        } else {
                            u32 v18 = G_7101832FF8;
                            void* m38;
                            if ((u32)(0x7F800000u & (u32)~v18) == 0) {
                                m38 = G_71013C0168;
                            } else {
                                u32 v19 = At<u32>(G_7101832FFC, 0);
                                void* m36;
                                if ((u32)(0x7F800000u & (u32)~v19) == 0) {
                                    m36 = G_71013C0168;
                                } else {
                                    u32 v20 = At<u32>(G_7101833000, 0);
                                    void* m34;
                                    if ((u32)(0x7F800000u & (u32)~v20) == 0) {
                                        m34 = G_71013C0168;
                                    } else {
                                        u32 v21 = At<u32>(G_7101833004, 0);
                                        void* m32;
                                        if ((u32)(0x7F800000u & (u32)~v21) == 0) {
                                            m32 = G_71013C0168;
                                        } else {
                                            u32 v22 = At<u32>(G_7101833008, 0);
                                            void* m30;
                                            if ((u32)(0x7F800000u & (u32)~v22) == 0) {
                                                m30 = G_71013C0168;
                                            } else {
                                                u32 v23 = At<u32>(G_710183300C, 0);
                                                void* m28;
                                                if ((u32)(0x7F800000u & (u32)~v23) == 0) {
                                                    m28 = G_71013C0168;
                                                } else {
                                                    u32 v24 = At<u32>(G_7101833010, 0);
                                                    void* m26;
                                                    if ((u32)(0x7F800000u & (u32)~v24) == 0) {
                                                        m26 = G_71013C0168;
                                                    } else {
                                                        u32 v25 = At<u32>(G_7101833014, 0);
                                                        void* m24;
                                                        if ((u32)(0x7F800000u & (u32)~v25) == 0) {
                                                            m24 = G_71013C0168;
                                                        } else {
                                                            u32 v26 = At<u32>(G_7101833018, 0);
                                                            void* m23;
                                                            if ((u32)(0x7F800000u & (u32)~v26) == 0) {
                                                                m23 = G_71013C0168;
                                                            } else {
                                                                m23 = G_7101832FEC;
                                                            }
                                                            m24 = m23;
                                                        }
                                                        m26 = m24;
                                                    }
                                                    m28 = m26;
                                                }
                                                m30 = m28;
                                            }
                                            m32 = m30;
                                        }
                                        m34 = m32;
                                    }
                                    m36 = m34;
                                }
                                m38 = m36;
                            }
                            m40 = m38;
                        }
                        m42 = m40;
                    }
                    m44 = m42;
                }
                m46 = m44;
            }
            m49 = m46;
        }
        m52 = m49;
    }
    return m52;
}
