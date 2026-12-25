// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100134850(u64, void*, u64) __asm__("Fn_7100134850");
void Fn_7100134DDC(u64, void*, u64) __asm__("Fn_7100134DDC");

struct Obj163E1C {
    u8 mData[1];
};

void Init163E1C(Obj163E1C* self, u8* a1, u64 a2);

// 0x7100163E1C
void Init163E1C(Obj163E1C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 t0 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x288u);
    u64 v0 = At<u64>((void*)t0, 0x278);
    u64 t1 = (u64)(t0 + 0x278ull);
    u64 m27;
    u64 m26;
    if (v0 == 0) {
        u64 v1 = At<u64>((void*)t0, 0x10);
        if (!(v1 != 0)) {
            At<u64>(frame, 0x0) = 0x2000000286;  // cold
            At<u64>(frame, 0x8) = 0x100000001;  // cold
            u32 t2 = (u32)(((u32)a2 == 0x0u) ? 0x9u : 0x22u);  // cold
            Fn_7100134DDC(t0, (frame + 0x0), (u64)t2);  // cold
        }
        u64 v2 = At<u64>(a1, 0x0);
        u32 v3 = At<u32>((void*)v2, 0x0);
        u32 v4 = At<u32>((void*)v2, 0x4);
        u32 v5 = At<u32>((void*)v2, 0x8);
        u32 t3 = (u32)(v4 * v3);
        u64 t4 = (u64)((u64)t3 | ((u64)v5 << 32));
        At<u64>(frame, 0x0) = t4;
        At<u64>(frame, 0x8) = 0x100000001;
        Fn_7100134850(t0, (frame + 0x0), t1);
        u64 v6 = At<u64>(a1, 0x0);
        u64 v7 = At<u64>((void*)t1, 0x0);
        m27 = v6;
        m26 = v7;
    } else {
        u64 v8 = At<u64>(a1, 0x0);
        u32 v9 = At<u32>((void*)v8, 0x0);
        u32 v10 = At<u32>((void*)v8, 0x4);
        u32 t5 = (u32)(v9 * v10);
        u32 v11 = At<u32>((void*)v8, 0x8);
        u32 t6 = (u32)(t5 * v11);
        u32 v12 = At<u32>((void*)v0, 0x14);
        u32 v13 = At<u32>((void*)v0, 0x18);
        u32 t7 = (u32)(v13 * v12);
        u64 m19;
        u64 m18;
        if (t7 == t6) {
            m19 = v8;
            m18 = v0;
        } else {
            u64 v14 = At<u64>((void*)t0, 0x10);
            if (!(v14 != 0)) {
                At<u64>(frame, 0x0) = 0x2000000286;
                At<u64>(frame, 0x8) = 0x100000001;
                u32 t8 = (u32)(((u32)a2 == 0x0u) ? 0x9u : 0x22u);
                Fn_7100134DDC(t0, (frame + 0x0), (u64)t8);
            }
            u64 v15 = At<u64>(a1, 0x0);
            u32 v16 = At<u32>((void*)v15, 0x0);
            u32 v17 = At<u32>((void*)v15, 0x4);
            u32 v18 = At<u32>((void*)v15, 0x8);
            u32 t9 = (u32)(v17 * v16);
            u64 t10 = (u64)((u64)t9 | ((u64)v18 << 32));
            At<u64>(frame, 0x0) = t10;
            At<u64>(frame, 0x8) = 0x100000001;
            Fn_7100134850(t0, (frame + 0x0), t1);
            u64 v19 = At<u64>(a1, 0x0);
            u64 v20 = At<u64>((void*)t1, 0x0);
            m19 = v19;
            m18 = v20;
        }
        m27 = m19;
        m26 = m18;
    }
    u64 t11 = (u64)(m27 + ((u64)(u32)a2 << 4));
    u64 v21 = At<u64>((void*)t11, 0x30);
    if (!((u8*)m26 == (u8*)v21)) {
        ReleaseRefAtWarm1((u8*)t11 + 0x38);
        u64 v26 = At<u64>((void*)t1, 0x0);
        At<u64>((void*)t11, 0x30) = v26;
        u64 t16 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x288u);
        u64 v27 = At<u64>((void*)t16, 0x280);
        At<u64>((void*)t11, 0x38) = v27;
        __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
}
