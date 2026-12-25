// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71003DFE70(void*, void*) __asm__("Fn_71003DFE70");
void Fn_71003E2AF4(void*, u64) __asm__("Fn_71003E2AF4");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3DFBBC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init3DFBBC(Obj3DFBBC* self, u8* a1);

// 0x71003DFBBC
void Init3DFBBC(Obj3DFBBC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x8) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x8);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    if (!(v8 >= t3)) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v9 + (v10 << 4));
            u64 v11 = (u64)Got_7101822E08;
            u64 l0 = r1;
            u64 l1 = v9;
            for (;;) {
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl1 = (u64)((u64)l1 + 0x10);
                u64 v12 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v12;
                u64 v13 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v13;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v11;
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l1 + 0x10) != t5) {
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk08;
            At<u64>(frame, 0x0) = v14;
            u64 v15 = (u64)(s32)self->mUnk00;
            u64 m14;
            if ((u32)v15 == 0) {
                u64 v16 = At<u64>(frame, 0x0);
                m14 = v16;
            } else {
                u64 v17 = At<u64>(frame, 0x0);
                u64 t10 = (u64)(v17 + (v15 << 4));
                for (;;) {
                    u64 v18 = At<u64>(frame, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u32 m12;
                    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m12 = t12;
                    if ((s32)m12 <= (s32)0x0u) {
                        u64 v20 = At<u64>(frame, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        ((void (*)(u64))v23)(v21);
                    }
                    u64 v24 = At<u64>(frame, 0x0);
                    At<void*>(frame, 0x0) = (u8*)v24 + 0x10;
                    if ((u64)((u64)v24 + 0x10) != t10) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v25 = self->mUnk08;
                m14 = v25;
            }
            m16 = m14;
        } else {
            m16 = v9;
        }
        if (m16 != 0) {
            HeapFree((void*)m16);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)0x1u)) {
        u64 v32 = (u64)Got_7101822E08;
        u64 l2 = 0x0;
        for (;;) {
            u32 t33 = (u32)((u32)l2 + 0x1u);
            new ((frame + 0x8)) Result(Fn_71003DFE70((frame + 0x1F), a1));
            u32 v33 = self->mUnk00;
            u32 v34 = self->mUnk04;
            u32 m22;
            if ((s32)v33 >= (s32)v34) {
                u32 t20 = (u32)(v34 << 1);
                u32 t21 = (u32)((v34 == 0x0u) ? 0x4u : t20);
                u64 t22 = (u64)(s32)t21;
                Fn_71003E2AF4(self, t22);
                u32 v35 = self->mUnk00;
                m22 = v35;
            } else {
                m22 = v33;
            }
            u64 v36 = self->mUnk08;
            u32 t23 = (u32)(m22 + 0x1u);
            self->mUnk00 = t23;
            u64 t24 = (u64)(v36 + ((u64)(s32)m22 << 4));
            u64 v37 = At<u64>(frame, 0x8);
            At<u64>((void*)t24, 0x0) = v37;
            u64 v38 = At<u64>(frame, 0x10);
            At<u64>((void*)t24, 0x8) = v38;
            At<u64>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x10) = v32;
            __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            ReleaseRefAtWarm1((u8*)frame + 0x10);
            if (t33 != t2) {
                l2 = (u64)t33;
                continue;
            } else {
                break;
            }
        }
    }
}
