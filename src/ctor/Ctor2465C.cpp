// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71019CE590[] __asm__("g_71019CE590");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64) __asm__("__cxa_guard_release");

struct Obj2465C {
    u8 mData[1];
};

u64 Init2465C(Obj2465C* self, u8* a1);

// 0x710002465C
u64 Init2465C(Obj2465C* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0x6F0934);
    if (v0 != 0xBu) {
        return 0x0;
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)((u8*)v2) + 0x7F5D0ull;
        u64 v3 = At<u64>((void*)t0, 0x0);
        u32 v4 = At<u32>((void*)v3, 0x160);
        if (v4 != 0) {
            return 0x0;
        } else {
            u64 v5 = At<u64>(a1, 0x6F0298);
            u64 v6 = At<u64>((void*)v5, 0x8);
            u32 v7 = (u32)At<u8>((void*)v6, 0x134);
            u64 v8 = At<u64>((void*)v6, 0x190);
            if ((v7 == 0x0u) ? v8 != 0x0ull : 1) {
                u64 v9 = At<u64>((void*)v6, 0x1D0);
                u32 v10 = (u32)At<u8>((void*)v9, 0x134);
                if (v10 != 0) {
                    return 0x0;
                } else {
                    u64 v11 = At<u64>((void*)v9, 0x190);
                    if (v11 == 0) {
                        u32 v12 = (u32)At<u8>((void*)v3, 0x1F5);
                        if (v12 != 0) {
                            return 0x0;
                        } else {
                            u8 t1 = __atomic_load_n((u8*)(G_71019CE590 + 0x18), __ATOMIC_ACQUIRE);
                            u64 m7;
                            u64 m6;
                            u64 m5;
                            if ((((u32)t1 >> 0) & 1) == 0) {
                                At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0270;
                                At<void*>(frame, 0x10) = a1;
                                At<u64>(frame, 0x18) = v3;
                                u64 r0 = Fn___cxa_guard_acquire(G_71019CE590 + 0x18);
                                u64 v13 = At<u64>(frame, 0x18);
                                u64 v14 = At<u64>(frame, 0x8);
                                u64 v15 = At<u64>(frame, 0x10);
                                u64 m3;
                                u64 m2;
                                u64 m1;
                                if ((u32)r0 == 0) {
                                    m3 = v13;
                                    m2 = v14;
                                    m1 = v15;
                                } else {
                                    At<u64>(G_71019CE590, 0x4) = 0x0;
                                    At<u32>(G_71019CE590, 0) = 0x161DCF5F;
                                    At<u64>(G_71019CE590, 0xC) = 0x0;
                                    Fn___cxa_guard_release((G_71019CE590 + 0x18), v15);
                                    u64 v16 = At<u64>(frame, 0x18);
                                    u64 v17 = At<u64>(frame, 0x8);
                                    u64 v18 = At<u64>(frame, 0x10);
                                    m3 = v16;
                                    m2 = v17;
                                    m1 = v18;
                                }
                                m7 = m3;
                                m6 = m2;
                                m5 = m1;
                            } else {
                                m7 = v3;
                                m6 = (u64)(u64)(u8*)a1 + 0x6F0270;
                                m5 = (u64)(u64)a1;
                            }
                            u32 v19 = At<u32>((void*)m7, 0x1E0);
                            u32 v20 = At<u32>(G_71019CE590, 0);
                            if (v19 != v20) {
                                u64 v21 = At<u64>((void*)m6, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x80);
                                return ((u64 (*)(u64, u64, u64))v23)(v21, m5, v23);
                            } else {
                                return 0x0;
                            }
                        }
                    } else {
                        u32 v24 = (u32)At<u8>((void*)v11, 0x1F8);
                        if (v24 != 0) {
                            return 0x0;
                        } else {
                            u32 v25 = (u32)At<u8>((void*)v3, 0x1F5);
                            if (v25 != 0) {
                                return 0x0;
                            } else {
                                u8 t2 = __atomic_load_n((u8*)(G_71019CE590 + 0x18), __ATOMIC_ACQUIRE);
                                u64 m15;
                                u64 m14;
                                u64 m13;
                                if ((((u32)t2 >> 0) & 1) == 0) {
                                    At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0270;
                                    At<void*>(frame, 0x10) = a1;
                                    At<u64>(frame, 0x18) = v3;
                                    u64 r3 = Fn___cxa_guard_acquire(G_71019CE590 + 0x18);
                                    u64 v26 = At<u64>(frame, 0x18);
                                    u64 v27 = At<u64>(frame, 0x8);
                                    u64 v28 = At<u64>(frame, 0x10);
                                    u64 m11;
                                    u64 m10;
                                    u64 m9;
                                    if ((u32)r3 == 0) {
                                        m11 = v26;
                                        m10 = v27;
                                        m9 = v28;
                                    } else {
                                        At<u64>(G_71019CE590, 0x4) = 0x0;
                                        At<u32>(G_71019CE590, 0) = 0x161DCF5F;
                                        At<u64>(G_71019CE590, 0xC) = 0x0;
                                        Fn___cxa_guard_release((G_71019CE590 + 0x18), v28);
                                        u64 v29 = At<u64>(frame, 0x18);
                                        u64 v30 = At<u64>(frame, 0x8);
                                        u64 v31 = At<u64>(frame, 0x10);
                                        m11 = v29;
                                        m10 = v30;
                                        m9 = v31;
                                    }
                                    m15 = m11;
                                    m14 = m10;
                                    m13 = m9;
                                } else {
                                    m15 = v3;
                                    m14 = (u64)(u64)(u8*)a1 + 0x6F0270;
                                    m13 = (u64)(u64)a1;
                                }
                                u32 v32 = At<u32>((void*)m15, 0x1E0);
                                u32 v33 = At<u32>(G_71019CE590, 0);
                                if (v32 != v33) {
                                    u64 v34 = At<u64>((void*)m14, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0x0);
                                    u64 v36 = At<u64>((void*)v35, 0x80);
                                    return ((u64 (*)(u64, u64, u64))v36)(v34, m13, v36);
                                } else {
                                    return 0x0;
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v37 = (u32)At<u8>((void*)v3, 0x1F5);
                if (v37 != 0) {
                    return 0x0;
                } else {
                    u8 t3 = __atomic_load_n((u8*)(G_71019CE590 + 0x18), __ATOMIC_ACQUIRE);
                    u64 m23;
                    u64 m22;
                    u64 m21;
                    if ((((u32)t3 >> 0) & 1) == 0) {
                        At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0270;
                        At<void*>(frame, 0x10) = a1;
                        At<u64>(frame, 0x18) = v3;
                        u64 r6 = Fn___cxa_guard_acquire(G_71019CE590 + 0x18);
                        u64 v38 = At<u64>(frame, 0x18);
                        u64 v39 = At<u64>(frame, 0x8);
                        u64 v40 = At<u64>(frame, 0x10);
                        u64 m19;
                        u64 m18;
                        u64 m17;
                        if ((u32)r6 == 0) {
                            m19 = v38;
                            m18 = v39;
                            m17 = v40;
                        } else {
                            At<u64>(G_71019CE590, 0x4) = 0x0;
                            At<u32>(G_71019CE590, 0) = 0x161DCF5F;
                            At<u64>(G_71019CE590, 0xC) = 0x0;
                            Fn___cxa_guard_release((G_71019CE590 + 0x18), v40);
                            u64 v41 = At<u64>(frame, 0x18);
                            u64 v42 = At<u64>(frame, 0x8);
                            u64 v43 = At<u64>(frame, 0x10);
                            m19 = v41;
                            m18 = v42;
                            m17 = v43;
                        }
                        m23 = m19;
                        m22 = m18;
                        m21 = m17;
                    } else {
                        m23 = v3;
                        m22 = (u64)(u64)(u8*)a1 + 0x6F0270;
                        m21 = (u64)(u64)a1;
                    }
                    u32 v44 = At<u32>((void*)m23, 0x1E0);
                    u32 v45 = At<u32>(G_71019CE590, 0);
                    if (v44 != v45) {
                        u64 v46 = At<u64>((void*)m22, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x80);
                        return ((u64 (*)(u64, u64, u64))v48)(v46, m21, v48);
                    } else {
                        return 0x0;
                    }
                }
            }
        }
    }
}
