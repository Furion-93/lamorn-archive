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
Result Fn_71000496C0(void*) __asm__("Fn_71000496C0") NOCAPTURE;
Result Fn_7100340B20(u64) __asm__("Fn_7100340B20") NOCAPTURE;

struct Obj423AD8 {
    u8 mPad0[0x90];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x294];
    f32 mUnk344;  // 0x344
    u8 mPad348[0x10];
    u64 mUnk358;  // 0x358
    u8 mPad360[0x85];
    u8 mUnk3E5;  // 0x3E5
};

void Fn_7100423AD8(Obj423AD8* self) __asm__("Fn_7100423AD8");

// 0x7100423AD8
void Fn_7100423AD8(Obj423AD8* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk90;
    u64 v1 = self->mUnkA8;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = At<u64>((void*)v1, 0x50);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x68);
        u64 r0 = ((u64 (*)(u64, u32))v4)(v2, 0x12);
        f32 v5 = self->mUnk344;
        u32 v6 = (u32)self->mUnk3E5;
        u32 t0 = (u32)(v6 & 0xFEu);
        u32 t1 = (u32)((v5 >= 0.0f) ? 1 : 0);
        u32 t2 = (u32)((u32)r0 & t1);
        u32 t3 = (u32)(t0 | t2);
        self->mUnk3E5 = (u8)t3;
        u64 v7 = At<u64>((void*)v1, 0x50);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x20);
        u64 r1 = ((u64 (*)(u64, f32))v9)(v7, v5);
        u64 m6;
        if ((u32)r1 == 0) {
            m6 = 0x100000402;
        } else {
            u64 m3;
            u64 l0 = 0x0;
            for (;;) {
                u64 v10 = At<u64>((void*)v1, 0x50);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x30);
                u64 r2 = ((u64 (*)(u64, u64))v12)(v10, (u64)(u32)l0);
                u32 v13 = (u32)At<u8>((void*)r2, 0x29);
                if (((v13 >> 4) & 1) != 0) {
                    u32 v14 = (u32)self->mUnk3E5;  // cold
                    if ((u32)(v14 & 0x3u) == 0) {  // cold
                        m3 = 0x100000401;  // cold
                        break;
                    } else {
                        m3 = 0x100000402;  // cold
                        break;
                    }
                } else {
                    u64 v15 = At<u64>((void*)v1, 0x50);
                    u32 t4 = (u32)((u32)l0 + 0x1u);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x20);
                    u64 r3 = ((u64 (*)(u64))v17)(v15);
                    if (t4 < (u32)r3) {
                        l0 = (u64)t4;
                        continue;
                    } else {
                        m3 = 0x100000402;
                        break;
                    }
                }
            }
            m6 = m3;
        }
        At<u64>(self, 0x34C) = m6;
        ReleaseRefAtCold((u8*)self + 0x360);
        self->mUnk358 = 0x0;
        At<void*>(self, 0x360) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v22 = (u32)self->mUnk3E5;
        u32 v23 = At<u32>(self, 0x34C);
        if (((v22 >> 0) & 1) != 0) {
            f32 v24 = self->mUnk344;
            if (v24 >= 0.0f) {
                At<void*>(frame, 0x10) = (u8*)self + 0x33C;  // warm 1
                At<u64>(frame, 0x18) = 0x1;  // warm 1
                new ((frame + 0x0)) Result(Fn_71000496C0((frame + 0x10)));  // warm 1
                u64 v25 = self->mUnk358;  // warm 1
                u64 v26 = At<u64>(frame, 0x0);  // warm 1
                if (!(v25 == v26)) {  // warm 1
                    u64 v27 = At<u64>(self, 0x360);  // cold
                    u32 m14;  // cold
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m14 = t14;  // cold
                    if ((s32)m14 <= (s32)0x0u) {  // cold
                        u64 v28 = At<u64>(self, 0x360);  // cold
                        u64 v29 = At<u64>((void*)v28, 0x0);  // cold
                        u64 v30 = At<u64>((void*)v29, 0x8);  // cold
                        ((void (*)(u64))v30)(v28);  // cold
                    }
                    u64 v31 = At<u64>(frame, 0x0);  // cold
                    u64 v32 = At<u64>(frame, 0x8);  // cold
                    self->mUnk358 = v31;  // cold
                    At<u64>(self, 0x360) = v32;  // cold
                    At<u64>(frame, 0x0) = 0x0;  // cold
                    At<void*>(frame, 0x8) = G_7101825338;  // cold
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                }
                u64 v33 = At<u64>(frame, 0x8);  // warm 1
                u32 m20;  // warm 1
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m20 = t22;  // warm 1
                if ((s32)m20 <= (s32)0x0u) {  // warm 1
                    u64 v34 = At<u64>(frame, 0x8);  // cold
                    u64 v35 = At<u64>((void*)v34, 0x0);  // cold
                    u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                    ((void (*)(u64))v36)(v34);  // cold
                }
            } else {
                if (!(v23 == 0x402u)) {
                    new ((frame + 0x10)) Result(Fn_7100340B20(0x0));
                    u64 v37 = self->mUnk358;
                    u64 v38 = At<u64>(frame, 0x10);
                    if (!(v37 == v38)) {
                        ReleaseRefAtCold((u8*)self + 0x360);
                        u64 v43 = At<u64>(frame, 0x10);
                        u64 v44 = At<u64>(frame, 0x18);
                        self->mUnk358 = v43;
                        At<u64>(self, 0x360) = v44;
                        At<u64>(frame, 0x10) = 0x0;
                        At<void*>(frame, 0x18) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    ReleaseRefAtCold((u8*)frame + 0x18);
                }
            }
        } else {
            if (!(v23 == 0x402u)) {
                f32 v49 = self->mUnk344;
                if (v49 >= 0.0f) {
                    At<void*>(frame, 0x10) = (u8*)self + 0x33C;  // cold
                    At<u64>(frame, 0x18) = 0x1;  // cold
                    new ((frame + 0x0)) Result(Fn_71000496C0((frame + 0x10)));  // cold
                    u64 v50 = self->mUnk358;  // cold
                    u64 v51 = At<u64>(frame, 0x0);  // cold
                    if (!(v50 == v51)) {  // cold
                        u64 v52 = At<u64>(self, 0x360);  // cold
                        u32 m30;  // cold
                        u32 t38 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m30 = t38;  // cold
                        if ((s32)m30 <= (s32)0x0u) {  // cold
                            u64 v53 = At<u64>(self, 0x360);  // cold
                            u64 v54 = At<u64>((void*)v53, 0x0);  // cold
                            u64 v55 = At<u64>((void*)v54, 0x8);  // cold
                            ((void (*)(u64))v55)(v53);  // cold
                        }
                        u64 v56 = At<u64>(frame, 0x0);  // cold
                        u64 v57 = At<u64>(frame, 0x8);  // cold
                        self->mUnk358 = v56;  // cold
                        At<u64>(self, 0x360) = v57;  // cold
                        At<u64>(frame, 0x0) = 0x0;  // cold
                        At<void*>(frame, 0x8) = G_7101825338;  // cold
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    }
                    u64 v58 = At<u64>(frame, 0x8);  // cold
                    u32 m36;  // cold
                    u32 t46 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m36 = t46;  // cold
                    if ((s32)m36 <= (s32)0x0u) {  // cold
                        u64 v59 = At<u64>(frame, 0x8);  // cold
                        u64 v60 = At<u64>((void*)v59, 0x0);  // cold
                        u64 v61 = At<u64>((void*)v60, 0x8);  // cold
                        ((void (*)(u64))v61)(v59);  // cold
                    }
                } else {
                    if (!(v23 == 0x402u)) {
                        new ((frame + 0x10)) Result(Fn_7100340B20(0x0));
                        u64 v62 = self->mUnk358;
                        u64 v63 = At<u64>(frame, 0x10);
                        if (!(v62 == v63)) {
                            ReleaseRefAtCold((u8*)self + 0x360);
                            u64 v68 = At<u64>(frame, 0x10);
                            u64 v69 = At<u64>(frame, 0x18);
                            self->mUnk358 = v68;
                            At<u64>(self, 0x360) = v69;
                            At<u64>(frame, 0x10) = 0x0;
                            At<void*>(frame, 0x18) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        ReleaseRefAtCold((u8*)frame + 0x18);
                    }
                }
            }
        }
    }
}
