// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71000496C0(void*) __asm__("Fn_71000496C0");
Result Fn_7100340B20(u32) __asm__("Fn_7100340B20");

struct Obj340854 {
    u8 mPad0[0x90];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x17C];
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x10];
    u64 mUnk240;  // 0x240
    u8 mPad248[0xCB];
    u8 mUnk313;  // 0x313
};

void Fn_7100340854(Obj340854* self) __asm__("Fn_7100340854");

// 0x7100340854
void Fn_7100340854(Obj340854* self) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk90;
    u64 v1 = self->mUnkA8;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = At<u64>((void*)v1, 0x50);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x68);
        u64 r0 = ((u64 (*)(u64, u32))v4)(v2, 0x12);
        u32 m1;
        if ((((u32)r0 >> 0) & 1) != 0) {
            f32 v5 = self->mUnk22C;  // warm 300
            u32 v6 = (u32)self->mUnk313;  // warm 300
            u32 t0 = (u32)(v6 & 0xFFFFFFFDu);  // warm 300
            u32 t1 = (u32)((v5 >= 0.0f) ? 1 : 0);  // warm 300
            u32 t2 = (u32)(t0 | (t1 << 1));  // warm 300
            m1 = t2;  // warm 300
        } else {
            u32 v7 = (u32)self->mUnk313;
            u32 t3 = (u32)(v7 & 0xFFFFFFFDu);
            m1 = t3;
        }
        self->mUnk313 = (u8)m1;
        u64 v8 = At<u64>((void*)v1, 0x50);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x20);
        u64 r1 = ((u64 (*)(u64))v10)(v8);
        u64 m8;
        if ((u32)r1 == 0) {
            m8 = 0x100000402;
        } else {
            u64 m5;
            u64 l0 = 0x0;
            for (;;) {
                u64 v11 = At<u64>((void*)v1, 0x50);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x30);
                u64 r2 = ((u64 (*)(u64, u64))v13)(v11, (u64)(u32)l0);
                u32 v14 = (u32)At<u8>((void*)r2, 0x29);
                if (((v14 >> 4) & 1) != 0) {
                    u32 v15 = (u32)self->mUnk313;  // warm 1
                    if ((u32)(v15 & 0x6u) == 0) {  // warm 1
                        m5 = 0x100000401;  // warm 1
                        break;
                    } else {
                        m5 = 0x100000402;  // warm 1
                        break;
                    }
                } else {
                    u64 v16 = At<u64>((void*)v1, 0x50);
                    u32 t4 = (u32)((u32)l0 + 0x1u);
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x20);
                    u64 r3 = ((u64 (*)(u64))v18)(v16);
                    if (t4 < (u32)r3) {
                        l0 = (u64)t4;
                        continue;
                    } else {
                        m5 = 0x100000402;
                        break;
                    }
                }
            }
            m8 = m5;
        }
        At<u64>(self, 0x234) = m8;
        ReleaseRefAtWarm1((u8*)self + 0x248);
        self->mUnk240 = 0x0;
        At<void*>(self, 0x248) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v23 = (u32)self->mUnk313;
        u32 v24 = At<u32>(self, 0x234);
        if (((v23 >> 1) & 1) != 0) {
            f32 v25 = self->mUnk22C;
            if (v25 >= 0.0f) {
                At<void*>(loc10, 0x0) = (u8*)self + 0x224;  // warm 1
                At<u64>(loc10, 0x8) = 0x1;  // warm 1
                new ((loc0 + 0x0)) Result(Fn_71000496C0((loc10 + 0x0)));  // warm 1
                u64 v26 = self->mUnk240;  // warm 1
                u64 v27 = At<u64>(loc0, 0x0);  // warm 1
                if (!(v26 == v27)) {  // warm 1
                    u64 v28 = At<u64>(self, 0x248);  // warm 1
                    u32 m16;  // warm 1
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m16 = t14;  // warm 1
                    if ((s32)m16 <= (s32)0x0u) {  // warm 1
                        u64 v29 = At<u64>(self, 0x248);  // warm 1
                        u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                        u64 v31 = At<u64>((void*)v30, 0x8);  // warm 1
                        ((void (*)(u64))v31)(v29);  // warm 1
                    }
                    u64 v32 = At<u64>(loc0, 0x0);  // warm 1
                    u64 v33 = At<u64>(loc0, 0x8);  // warm 1
                    self->mUnk240 = v32;  // warm 1
                    At<u64>(self, 0x248) = v33;  // warm 1
                    At<u64>(loc0, 0x0) = 0x0;  // warm 1
                    At<void*>(loc0, 0x8) = G_7101825338;  // warm 1
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                }
                u64 v34 = At<u64>(loc0, 0x8);  // warm 1
                u32 m22;  // warm 1
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m22 = t22;  // warm 1
                if ((s32)m22 <= (s32)0x0u) {  // warm 1
                    u64 v35 = At<u64>(loc0, 0x8);  // warm 1
                    u64 v36 = At<u64>((void*)v35, 0x0);  // warm 1
                    u64 v37 = At<u64>((void*)v36, 0x8);  // warm 1
                    ((void (*)(u64))v37)(v35);  // warm 1
                }
            } else {
                if (!(v24 == 0x402u)) {
                    new ((loc10 + 0x0)) Result(Fn_7100340B20(0x0));
                    u64 v38 = self->mUnk240;
                    u64 v39 = At<u64>(loc10, 0x0);
                    if (!(v38 == v39)) {
                        ReleaseRefAtWarm1((u8*)self + 0x248);
                        u64 v44 = At<u64>(loc10, 0x0);
                        u64 v45 = At<u64>(loc10, 0x8);
                        self->mUnk240 = v44;
                        At<u64>(self, 0x248) = v45;
                        At<u64>(loc10, 0x0) = 0x0;
                        At<void*>(loc10, 0x8) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                }
            }
        } else {
            if (!(v24 == 0x402u)) {
                f32 v50 = self->mUnk22C;
                if (v50 >= 0.0f) {
                    At<void*>(loc10, 0x0) = (u8*)self + 0x224;  // warm 1
                    At<u64>(loc10, 0x8) = 0x1;  // warm 1
                    new ((loc0 + 0x0)) Result(Fn_71000496C0((loc10 + 0x0)));  // warm 1
                    u64 v51 = self->mUnk240;  // warm 1
                    u64 v52 = At<u64>(loc0, 0x0);  // warm 1
                    if (!((u8*)v52 == (u8*)v51)) {  // warm 1
                        u64 v53 = At<u64>(self, 0x248);  // warm 1
                        u32 m32;  // warm 1
                        u32 t38 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                        m32 = t38;  // warm 1
                        if ((s32)m32 <= (s32)0x0u) {  // warm 1
                            u64 v54 = At<u64>(self, 0x248);  // warm 1
                            u64 v55 = At<u64>((void*)v54, 0x0);  // warm 1
                            u64 v56 = At<u64>((void*)v55, 0x8);  // warm 1
                            ((void (*)(u64))v56)(v54);  // warm 1
                        }
                        u64 v57 = At<u64>(loc0, 0x0);  // warm 1
                        u64 v58 = At<u64>(loc0, 0x8);  // warm 1
                        self->mUnk240 = v57;  // warm 1
                        At<u64>(self, 0x248) = v58;  // warm 1
                        At<u64>(loc0, 0x0) = 0x0;  // warm 1
                        At<void*>(loc0, 0x8) = G_7101825338;  // warm 1
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    }
                    u64 v59 = At<u64>(loc0, 0x8);  // warm 1
                    u32 m38;  // warm 1
                    u32 t46 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m38 = t46;  // warm 1
                    if ((s32)m38 <= (s32)0x0u) {  // warm 1
                        u64 v60 = At<u64>(loc0, 0x8);  // warm 1
                        u64 v61 = At<u64>((void*)v60, 0x0);  // warm 1
                        u64 v62 = At<u64>((void*)v61, 0x8);  // warm 1
                        ((void (*)(u64))v62)(v60);  // warm 1
                    }
                } else {
                    if (!(v24 == 0x402u)) {
                        new ((loc10 + 0x0)) Result(Fn_7100340B20(0x0));
                        u64 v63 = self->mUnk240;
                        u64 v64 = At<u64>(loc10, 0x0);
                        if (!(v63 == v64)) {
                            ReleaseRefAtWarm1((u8*)self + 0x248);
                            u64 v69 = At<u64>(loc10, 0x0);
                            u64 v70 = At<u64>(loc10, 0x8);
                            self->mUnk240 = v69;
                            At<u64>(self, 0x248) = v70;
                            At<u64>(loc10, 0x0) = 0x0;
                            At<void*>(loc10, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                    }
                }
            }
        }
    }
}
