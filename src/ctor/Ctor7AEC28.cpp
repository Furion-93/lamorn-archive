// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BF900[] __asm__("g_71017BF900");
u64 Fn_71007AEE1C(u64, void*, void*, u64, void*) __asm__("Fn_71007AEE1C");
u64 Fn_71007AEF7C(u64, void*) __asm__("Fn_71007AEF7C");
Result Fn_SelectedShared7AEDC8(u64) __asm__("_Z20SelectedShared7AEDC8P11Owner7AEDC8");

struct Obj7AEC28 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u64 Fn_71007AEC28(Obj7AEC28* self, u8* a1) __asm__("Fn_71007AEC28");

// 0x71007AEC28
u64 Fn_71007AEC28(Obj7AEC28* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk134;
    u64 m25;
    if ((u32)(v0 + 0x1u) == 0) {
        m25 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m24;
        if (v1 == 0) {
            m24 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m23;
            if (v2 != v0) {
                m23 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m22;
                if (t3 != 0x2u) {
                    m22 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m21;
                    if ((u32)r0 != 0x931B692Fu) {
                        m21 = r0;
                    } else {
                        new ((frame + 0x50)) Result(Fn_SelectedShared7AEDC8(v1));
                        u64 v6 = At<u64>(frame, 0x50);
                        u64 m17;
                        if (v6 == 0) {
                            m17 = v6;
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x0);
                            u64 v8 = self->mUnk20;
                            u64 v9 = At<u64>((void*)v7, 0x18);
                            u64 r2 = ((u64 (*)(u64, void*, u64, u64))v9)(v6, a1, v8, 0x0);
                            u64 m15;
                            if ((((u32)r2 >> 0) & 1) == 0) {
                                m15 = r2;
                            } else {
                                u64 v10 = self->mUnk20;
                                u64 r3 = Fn_71007AEF7C(v10, a1);
                                u64 m13;
                                if (r3 == 0) {
                                    m13 = r3;
                                } else {
                                    u32 v11 = At<u32>((void*)v1, 0x27C);
                                    void* m10;
                                    if ((u32)(v11 + 0x1u) == 0) {
                                        m10 = (frame + 0x48);  // cold
                                    } else {
                                        u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
                                        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                        u64 v12 = At<u64>((void*)t6, 0x0);
                                        void* m8;
                                        if (v12 == 0) {
                                            m8 = (frame + 0x48);  // cold
                                        } else {
                                            u32 v13 = At<u32>((void*)v12, 0x18);
                                            void* m6;
                                            if (v13 != v11) {
                                                m6 = (frame + 0x48);  // cold
                                            } else {
                                                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                                u32 t7 = (u32)(v14 & 0x6u);
                                                void* m3;
                                                if (t7 != 0x2u) {
                                                    m3 = (frame + 0x48);  // cold
                                                } else {
                                                    u64 v15 = At<u64>((void*)v12, 0x20);
                                                    void* m1;
                                                    if (v15 != 0) {
                                                        At<u8>(frame, 0x48) = 0x1;  // cold
                                                        At<void*>(frame, 0x0) = G_71017BF900;  // cold
                                                        At<u64>(frame, 0x8) = v15;  // cold
                                                        m1 = (frame + 0x40);  // cold
                                                    } else {
                                                        m1 = (frame + 0x48);
                                                    }
                                                    m3 = m1;
                                                }
                                                m6 = m3;
                                            }
                                            m8 = m6;
                                        }
                                        m10 = m8;
                                    }
                                    At<u8>((void*)m10, 0x0) = 0x0;
                                    u64 r4 = Fn_71007AEE1C(r3, a1, (frame + 0x50), 0x1, (frame + 0x0));
                                    u32 v16 = (u32)At<u8>(frame, 0x48);
                                    u64 m11;
                                    if (v16 == 0) {
                                        m11 = r4;
                                    } else {
                                        u64 v17 = At<u64>(frame, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x0);
                                        u64 r5 = ((u64 (*)(void*))v18)((frame + 0x0));
                                        m11 = r5;
                                    }
                                    m13 = m11;
                                }
                                m15 = m13;
                            }
                            m17 = m15;
                        }
                        u64 v19 = At<u64>(frame, 0x58);
                        u32 m19;
                        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m19 = t9;
                        u64 m20;
                        if ((s32)m19 <= (s32)0x0u) {
                            u64 v20 = At<u64>(frame, 0x58);  // warm 1
                            u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                            u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                            u64 r6 = ((u64 (*)(u64))v22)(v20);  // warm 1
                            m20 = r6;  // warm 1
                        } else {
                            m20 = m17;
                        }
                        m21 = m20;
                    }
                    m22 = m21;
                }
                m23 = m22;
            }
            m24 = m23;
        }
        m25 = m24;
    }
    return m25;
}
