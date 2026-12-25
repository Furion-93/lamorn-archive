// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (behaviour checked): equiv 0 different at 89/90 %, 216 inputs, no notes.
// The call to Fn_710018BC04 passes 8 stack arguments; the last one ([sp + 0x38], m15) was a frame store in the
// generated draft and never reached the callee (found by the hybrid run: crash in fn_7100EA9E6C).
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017DC4E0[] __asm__("g_71017DC4E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100063580(u64, f32, f32, f32, f32) __asm__("Fn_7100063580");
u64 Fn_710018BC04(void*, void*, u64, void*, void*, void*, u64, u64, u64, u64, void*, void*, u64, void*, u64, f32, f32, f32, f32, f32, f32, u64) __asm__("Fn_710018BC04") NOCAPTURE;
void Fn_71001C0B60(u64, void*, f32, f32, f32, f32) __asm__("Fn_71001C0B60");
Result Fn_Init18B9B4(void*, void*) __asm__("_Z10Init18B9B4P9Obj18B9B4Ph") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_6(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj18B4E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x210];
    u32 mUnk2E0;  // 0x2E0
    u32 mUnk2E4;  // 0x2E4
    u32 mUnk2E8;  // 0x2E8
    u8 mPad2EC[0xC];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x18];
    u8 mUnk314;  // 0x314
};

void Fn_710018B4E0(Obj18B4E0* self, u8* a1) __asm__("Fn_710018B4E0");

// 0x710018B4E0
void Fn_710018B4E0(Obj18B4E0* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc50[0xD0];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    At<u64>(loc50, 0x68) = 0x0;
    u32 v2 = (u32)At<u8>((void*)v0, 0x20E);
    u32 m9;
    f32 m8;
    if (v2 != 0) {
        f32 v3 = At<f32>((void*)v0, 0x1C8);  // cold
        u32 m5;  // cold
        f32 m4;  // cold
        if (!(v3 > 0.0f)) {  // cold
            m5 = 0x0;  // cold
            m4 = 0.0f;  // cold
        } else {
            f32 v4 = At<f32>((void*)v0, 0x1CC);  // cold
            u32 m2;  // cold
            f32 m1;  // cold
            if (!(v4 > 0.0f)) {  // cold
                m2 = 0x0;  // cold
                m1 = 0.0f;  // cold
            } else {
                u32 v5 = (u32)At<u8>((void*)v0, 0x20F);  // cold
                At<f32>(loc50, 0x68) = v3;  // cold
                At<f32>(loc50, 0x6C) = v4;  // cold
                f32 m0;  // cold
                if (v5 == 0) {  // cold
                    m0 = 0.0f;  // cold
                } else {
                    f32 v6 = At<f32>((void*)v0, 0x1D0);  // cold
                    m0 = v6;  // cold
                }
                m2 = 0x1000000;  // cold
                m1 = m0;  // cold
            }
            m5 = m2;  // cold
            m4 = m1;  // cold
        }
        m9 = m5;  // cold
        m8 = m4;  // cold
    } else {
        m9 = v2;
        m8 = 0.0f;
    }
    u32 v7 = self->mUnk2F8;
    At<u64>(loc50, 0x50) = 0x0;
    u32 t0 = (u32)(v7 & 0xFEFFFFFFu);
    u32 t1 = (u32)(t0 | m9);
    self->mUnk2F8 = t1;
    u32 v8 = (u32)At<u8>((void*)v0, 0x212);
    if (v8 != 0) {
        f32 v9 = At<f32>((void*)v0, 0x1D4);  // cold
        At<f32>(loc50, 0x50) = v9;  // cold
    }
    u32 v10 = (u32)At<u8>((void*)v0, 0x213);
    if (v10 != 0) {
        f32 v11 = At<f32>((void*)v0, 0x1D8);  // cold
        At<f32>(loc50, 0x54) = v11;  // cold
    }
    new ((loc50 + 0x30)) Result(Fn_Init18B9B4(self, a1));
    u64 v12 = At<u64>((void*)v1, 0x38);
    u64 v13 = At<u64>((void*)v1, 0x90);
    u32 v14 = At<u32>((void*)v0, 0x1EC);
    At<void*>(loc38, 0x8) = (u8*)v0 + 0x20;
    At<void*>(loc38, 0x10) = (u8*)self + 0x280;
    f32 v15 = At<f32>((void*)v12, 0x30);
    f32 v16 = At<f32>((void*)v12, 0x34);
    f32 v17 = At<f32>((void*)v12, 0x38);
    u32 t2 = (u32)(0x1u << (v14 & 31));
    f32 v18 = At<f32>((void*)v12, 0x0);
    f32 v19 = At<f32>((void*)v12, 0x4);
    f32 t3 = v16 * v19;
    f32 v20 = At<f32>((void*)v12, 0x10);
    f32 v21 = At<f32>((void*)v12, 0x14);
    f32 t4 = v16 * v21;
    f32 v22 = At<f32>((void*)v12, 0x20);
    f32 v23 = At<f32>((void*)v12, 0x24);
    f32 t5 = v16 * v23;
    f32 v24 = At<f32>((void*)v12, 0x8);
    f32 v25 = At<f32>((void*)v12, 0xC);
    f32 t6 = v15 * v18;
    f32 t7 = v15 * v20;
    f32 t8 = v15 * v22;
    f32 t9 = v17 * v24;
    f32 v26 = At<f32>((void*)v12, 0x18);
    f32 v27 = At<f32>((void*)v12, 0x1C);
    u32 v28 = At<u32>((void*)v0, 0x200);
    u64 v29 = At<u64>(G_7101874E00, 0);
    At<f32>(loc50, 0x0) = t6;
    At<f32>(loc50, 0x4) = t3;
    f32 v30 = At<f32>((void*)v12, 0x28);
    f32 v31 = At<f32>((void*)v12, 0x2C);
    f32 t10 = v17 * v26;
    At<f32>(loc50, 0x8) = t9;
    At<f32>(loc50, 0xC) = v25;
    At<f32>(loc50, 0x10) = t7;
    At<f32>(loc50, 0x14) = t4;
    At<f32>(loc50, 0x20) = t8;
    At<f32>(loc50, 0x24) = t5;
    f32 t11 = v17 * v30;
    At<f32>(loc50, 0x18) = t10;
    At<f32>(loc50, 0x1C) = v27;
    At<f32>(loc50, 0x28) = t11;
    At<f32>(loc50, 0x2C) = v31;
    void* m15;
    if (!(v28 == 0x1u)) {
        goto tail0;
    }
    {
        u32 v32 = At<u32>(a1, 0x8);
        if (v32 == 0x1u) {
            goto tail0;
        }
        u64 t12 = (u64)(a1) + 0x6F0280ull;
        u64 v33 = At<u64>((void*)t12, 0x0);
        m15 = (u8*)v33 + 0x50;
        goto tail1;
    }
    tail0:;
    {
        u64 v34 = self->mUnk20;
        u64 v35 = At<u64>((void*)v34, 0x90);
        m15 = (u8*)v35 + 0x90;
    }
    tail1:;
    u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    u64 v36 = At<u64>(loc38, 0x8);
    u64 v37 = At<u64>(loc38, 0x10);
    At<u32>((void*)r1, 0x8) = 0x1;
    At<void*>((void*)r1, 0x0) = G_71017DC4E0;
    f32 v38 = At<f32>((void*)v0, 0x1F8);
    f32 v39 = At<f32>((void*)v0, 0x1DC);
    f32 v40 = At<f32>((void*)v0, 0x1F0);
    f32 v41 = At<f32>((void*)v0, 0x1F4);
    f32 v42 = At<f32>((void*)v0, 0x1FC);
    u32 v43 = self->mUnk2E0;
    u32 v44 = self->mUnk2E4;
    u32 v45 = self->mUnk2E8;
    At<void*>(loc38, 0x0) = m15;
    Fn_710018BC04((u8*)r1 + 0x10, (loc50 + 0x30), v36, (u8*)v13 + 0x10, (loc50 + 0x68), (loc50 + 0x50), v37, (u64)v43, (u64)v44, (u64)v45, (u8*)self + 0x2EC, (u8*)self + 0x2F8, (u64)t2, (loc50 + 0x0), v29, v38, m8, v39, v40, v41, v42, (u64)At<void*>(loc38, 0x0));
    u64 v46 = At<u64>(self, 0xC0);
    u64 m37;
    if (v46 == (u64)((u64)r1 + 0x10)) {
        m37 = r1;
    } else {
        u64 v47 = self->mUnkC8;
        u32 m18;
        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m18 = t14;
        if (!((s32)m18 > (s32)0x0u)) {
            u64 v48 = self->mUnkC8;
            u64 v49 = At<u64>((void*)v48, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x8);
            ((u64 (*)(u64))v50)(v48);
        }
        At<void*>(self, 0xC0) = (u8*)r1 + 0x10;
        self->mUnkC8 = r1;
        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
        m37 = (u64)(u64)G_7101825338;
    }
    u32 m41;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)m37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m41 = t22;
    if (!((s32)m41 > (s32)0x0u)) {
        u64 v51 = At<u64>((void*)m37, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x8);
        ((u64 (*)(u64))v52)(m37);
    }
    u64 v53 = At<u64>(loc50, 0x40);
    At<void*>(loc50, 0x30) = G_71017B00C0;
    u64 v54 = (u64)(s32)At<u32>(loc50, 0x38);
    u64 m78;
    if ((u32)v54 != 0) {
        u64 t25 = (u64)(v53 + (v54 << 4));  // cold
        u64 l1 = v53;  // cold
        for (;;) {  // cold
            u64 v55 = At<u64>((void*)l1, 0x8);  // cold
            u32 m52;  // cold
            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m52 = t27;  // cold
            if ((s32)m52 <= (s32)0x0u) {  // cold
                u64 v56 = At<u64>((void*)l1, 0x8);  // cold
                u64 v57 = At<u64>((void*)v56, 0x0);  // cold
                u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                ((u64 (*)(u64))v58)(v56);  // cold
            }
            if ((u64)((u64)l1 + 0x10) == t25) {  // cold
                break;
            } else {
                u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
        u64 v59 = At<u64>(loc50, 0x40);  // cold
        m78 = v59;  // cold
    } else {
        m78 = v53;
    }
    if (m78 != 0) {
        HeapFree((void*)m78);  // cold
    }
    u64 v66 = At<u64>(self, 0xC0);
    u64 v67 = At<u64>((void*)v66, 0x0);
    if (v67 != 0) {
        u32 v68 = (u32)self->mUnk1C;  // cold
        u32 t35 = (u32)(v68 & 0xF8u);  // cold
        u32 v69 = (u32)At<u8>((void*)v67, 0x48);  // cold
        u32 t36 = (u32)((t35 == 0xD8u) ? 1 : 0);  // cold
        u32 t37 = (u32)(((u32)(v69 & 0x2u) == 0) ? 1 : 0);  // cold
        u32 t38 = (u32)(t36 ^ t37);  // cold
        if (((t38 >> 0) & 1) == 0) {  // cold
            u32 t39 = (u32)(v69 & 0xFFFFFFFDu);  // cold
            u32 t40 = (u32)((t35 == 0xD8u) ? 1 : 0);  // cold
            u32 t41 = (u32)(t39 | (t40 << 1));  // cold
            At<u8>((void*)v67, 0x48) = (u8)t41;  // cold
            if (!(((v69 >> 2) & 1) != 0)) {
                u32 t42 = (u32)(t41 & 0x3u);  // cold
                if (!(t42 != 0x3u)) {
                    u64 v70 = At<u64>((void*)v67, 0x28);  // cold
                    u64 l2 = v70;  // cold
                    for (;;) {  // cold
                        u64 v71 = At<u64>((void*)l2, 0x0);  // cold
                        if (v71 != 0) {  // cold
                            l2 = v71;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    Floats4f r7 = Fn_nn_os((u8*)l2 + 0x78);  // cold
                    u64 v72 = At<u64>((void*)l2, 0x30);  // cold
                    At<u64>((void*)v67, 0x18) = v72;  // cold
                    At<u64>((void*)v67, 0x20) = 0x0;  // cold
                    if (!(v72 == 0)) {  // cold
                        At<u64>((void*)v72, 0x20) = v67;  // cold
                    }
                    u64 v73 = At<u64>((void*)l2, 0x38);  // cold
                    At<void*>((void*)l2, 0x38) = (u8*)v73 + 0x1;  // cold
                    u64 v74 = At<u64>((void*)l2, 0x28);  // cold
                    if (v74 == 0) {  // cold
                        At<u64>((void*)l2, 0x28) = v67;  // cold
                    }
                    u64 v75 = At<u64>((void*)l2, 0x30);  // cold
                    if (!(v75 != v72)) {  // cold
                        At<u64>((void*)l2, 0x30) = v67;  // cold
                    }
                    u64 r8 = Fn_7100063580(l2, r7.f0, r7.f1, r7.f2, r7.f3);  // cold
                    u64 v76 = At<u64>((void*)r8, 0x0);  // cold
                    Fn_71001C0B60(v76, (u8*)v67 + 0x38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                    Fn_nn_os_6((u8*)l2 + 0x78);  // cold
                    u32 v77 = (u32)At<u8>((void*)v67, 0x48);  // cold
                    u32 t43 = (u32)(v77 | 0x4u);  // cold
                    At<u8>((void*)v67, 0x48) = (u8)t43;  // cold
                }
            }
        }
        u64 v78 = At<u64>(self, 0xC0);  // cold
        f32 v79 = At<f32>(self, 0x270);  // cold
        u64 v80 = At<u64>((void*)v78, 0x0);  // cold
        f32 v81 = At<f32>((void*)v80, 0xC4);  // cold
        if (!(v81 == v79)) {  // cold
            goto tail2;  // cold
        }
        {
            f32 v82 = At<f32>((void*)v80, 0xC8);  // cold
            f32 v83 = At<f32>(self, 0x274);  // cold
            if (!(v82 == v83)) {  // cold
                goto tail2;  // cold
            }
            f32 v84 = At<f32>((void*)v80, 0xCC);  // cold
            f32 v85 = At<f32>(self, 0x278);  // cold
            if (!(v84 == v85)) {  // cold
                goto tail2;  // cold
            }
            f32 v86 = At<f32>((void*)v80, 0xD0);  // cold
            f32 v87 = At<f32>(self, 0x27C);  // cold
            if (!(v86 == v87)) {  // cold
                goto tail2;  // cold
            }
            goto tail5;  // cold
        }
        tail2:;
        {
            u64 v88 = At<u64>(self, 0x270);  // cold
            u64 v89 = At<u64>(self, 0x278);  // cold
            At<u64>((void*)v80, 0xC4) = v88;  // cold
            At<u64>((void*)v80, 0xCC) = v89;  // cold
            u32 v90 = (u32)At<u16>((void*)v80, 0x9A);  // cold
            u32 t44 = (u32)(v90 | 0x4u);  // cold
            At<u16>((void*)v80, 0x9A) = (u16)t44;  // cold
        }
        tail5:;
    }
    self->mUnk314 = 0x0;
}
