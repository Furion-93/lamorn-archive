// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71005CA6A0(u64, void*) __asm__("Fn_71005CA6A0");
u64 Fn_71005CA8A0(u64, void*) __asm__("Fn_71005CA8A0");
Floats4f Fn_71005FCD98(void*, void*) __asm__("Fn_71005FCD98");

struct Obj5FC600 {
    u8 mData[1];
};

void Fn_71005FC600(Obj5FC600* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71005FC600");

// 0x71005FC600
void Fn_71005FC600(Obj5FC600* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a1, 0x18);
    u64 v1 = At<u64>(a1, 0x0);
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v2 = At<u64>(a1, 0x18);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        Floats4f r0 = ((Floats4f (*)(u64))v4)(v2);  // cold
        m2 = r0.f0;  // cold
        m3 = r0.f1;  // cold
        m4 = r0.f2;  // cold
        m5 = r0.f3;  // cold
    } else {
        m2 = f0;
        m3 = f1;
        m4 = f2;
        m5 = f3;
    }
    At<u64>(a1, 0x10) = 0x0;
    At<void*>(a1, 0x18) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(a1, 0x8);
    u64 v6 = At<u64>(a1, 0x10);
    u64 t8 = (u64)((v6 == 0x0ull) ? v5 : v6);
    u64 v7 = At<u64>((void*)t8, 0x100);
    u64 v8 = At<u64>((void*)t8, 0x108);
    u64 t9 = (u64)((v8 == 0x0ull) ? v7 : v8);
    if (t9 == 0) {
        u64 v9 = At<u64>(a2, 0x0);
        At<u64>((void*)v9, 0x100) = t9;
        u64 v10 = At<u64>(a1, 0x10);
        u64 v11 = At<u64>(a2, 0x0);
        if (!(v10 == v11)) {
            u64 v12 = At<u64>(a1, 0x18);
            u32 m11;
            u32 t11 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m11 = t11;
            if ((s32)m11 <= (s32)0x0u) {
                u64 v13 = At<u64>(a1, 0x18);  // cold
                u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                ((u64 (*)(u64))v15)(v13);  // cold
            }
            u64 v16 = At<u64>(a2, 0x0);
            At<u64>(a1, 0x10) = v16;
            u64 v17 = At<u64>(a2, 0x8);
            At<u64>(a1, 0x18) = v17;
            __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        return;
    } else {
        u64 v18 = At<u64>((void*)t9, 0xF8);
        if (v18 == 0) {
            u64 v19 = At<u64>(a2, 0x0);
            At<u64>((void*)v19, 0x100) = t9;
            u64 v20 = At<u64>(a1, 0x10);
            u64 v21 = At<u64>(a2, 0x0);
            if (!(v20 == v21)) {
                u64 v22 = At<u64>(a1, 0x18);
                u32 m30;
                u32 t19 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m30 = t19;
                if ((s32)m30 <= (s32)0x0u) {
                    u64 v23 = At<u64>(a1, 0x18);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    ((u64 (*)(u64))v25)(v23);
                }
                u64 v26 = At<u64>(a2, 0x0);
                At<u64>(a1, 0x10) = v26;
                u64 v27 = At<u64>(a2, 0x8);
                At<u64>(a1, 0x18) = v27;
                __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            return;
        } else {
            u32 v28 = At<u32>((void*)v18, 0x34);
            u64 t26 = (u64)((v28 == 0x4u) ? v18 : 0x0ull);
            if ((v28 == 0x4u) ? t26 == v1 : 0) {
                Fn_71005CA6A0(t8, self);  // cold
                u64 v29 = At<u64>(a2, 0x0);  // cold
                At<u64>((void*)v29, 0x100) = t9;  // cold
                Floats4f r4 = Fn_71005FCD98((u8*)a1 + 0x8, a2);  // cold
                u64 v30 = At<u64>(a2, 0x0);  // cold
                Fn_71005CA8A0(v30, self);  // cold
                return;  // cold
            } else {
                u64 v31 = At<u64>(a2, 0x0);
                At<u64>((void*)v31, 0x100) = t9;
                u64 v32 = At<u64>(a1, 0x10);
                u64 v33 = At<u64>(a2, 0x0);
                if (!(v32 == v33)) {
                    u64 v34 = At<u64>(a1, 0x18);
                    u32 m49;
                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m49 = t28;
                    if ((s32)m49 <= (s32)0x0u) {
                        u64 v35 = At<u64>(a1, 0x18);  // cold
                        u64 v36 = At<u64>((void*)v35, 0x0);  // cold
                        u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                        ((u64 (*)(u64))v37)(v35);  // cold
                    }
                    u64 v38 = At<u64>(a2, 0x0);
                    At<u64>(a1, 0x10) = v38;
                    u64 v39 = At<u64>(a2, 0x8);
                    At<u64>(a1, 0x18) = v39;
                    __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                return;
            }
        }
    }
}
