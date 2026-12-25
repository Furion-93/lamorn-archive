// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_710190A000[] __asm__("g_710190A000");
Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj888D8C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u32 mUnkD0;  // 0xD0
};

u32 Init888D8C(Obj888D8C* self, u64 a1, u32 a2, f32 f0, f32 f1);

// 0x7100888D8C
u32 Init888D8C(Obj888D8C* self, u64 a1, u32 a2, f32 f0, f32 f1) {
    alignas(16) u8 loc10[0x40];
    alignas(4) u8 loc4[0xC];
    u8 t0 = __atomic_load_n((u8*)(G_710190A000 + 0x8), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_710190A000 + 0x8);
        if (!((u32)r0 == 0)) {
            At<u32>(G_710190A000, 0) = 0x4016CBE4;
            Fn___cxa_guard_release(G_710190A000 + 0x8);
        }
    }
    u32 v0 = self->mUnkD0;
    u32 m44;
    u32 m37;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xD0368513u);
    if (!ent0) {
        m37 = (u32)a2;
    } else {
        u32 m30;
        u32 m23;
        u32 m16;
        u64 v1 = (u64)ent0;
        u64 v6 = self->mUnk20;
        f32 t5 = f1 + f1;
        u64 v7 = At<u64>((void*)v1, 0xA8);
        u64 v8 = At<u64>((void*)v6, 0x38);
        f32 v9 = At<f32>(G_710190A000, 0);
        f32 v10 = At<f32>((void*)v8, 0x0);
        f32 v11 = At<f32>((void*)v8, 0x10);
        f32 v12 = At<f32>((void*)v8, 0x20);
        f32 t6 = -v10;
        f32 t7 = -v11;
        f32 t8 = -v12;
        f32 t9 = ((u32)a2 == 0x0u) ? v10 : t6;
        f32 t10 = ((u32)a2 == 0x0u) ? v11 : t7;
        f32 t11 = ((u32)a2 == 0x0u) ? v12 : t8;
        At<f32>(loc10, 0x0) = t9;
        At<f32>(loc10, 0x4) = t10;
        At<f32>(loc10, 0x8) = t11;
        new ((loc10 + 0x20)) Result(Fn_7100888FF0(v7, (u8*)v8 + 0x3C, (loc10 + 0x0), 0x1, t5, t5));
        u32 v13 = (u32)At<u8>(loc10, 0x3C);
        f32 m4;
        if (v13 == 0) {
            m4 = 0.0f;
        } else {
            f32 v14 = At<f32>((void*)v8, 0x3C);
            f32 v15 = At<f32>((void*)v8, 0x40);
            f32 v16 = At<f32>(loc10, 0x20);
            f32 v17 = At<f32>(loc10, 0x24);
            f32 t12 = v15 - v17;
            f32 v18 = At<f32>(loc10, 0x28);
            f32 t13 = v14 - v16;
            f32 v19 = At<f32>((void*)v8, 0x44);
            f32 t14 = t12 * t12;
            f32 t15 = v19 - v18;
            [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(t13, t13, t14);
            f32 t17 = __builtin_elementwise_fma(t15, t15, t16);
            m4 = t17;
        }
        f32 t18 = f1 * f1;
        u32 m11;
        if (f0 >= v9) {
            f32 t19 = -t9;
            f32 t20 = -t10;
            At<f32>(loc4, 0x0) = t19;
            At<f32>(loc4, 0x4) = t20;
            f32 t21 = -t11;
            u32 t22 = (u32)(((u32)a2 == 0x0u) ? 1 : 0);
            At<f32>(loc4, 0x8) = t21;
            new ((loc10 + 0x0)) Result(Fn_7100888FF0(v7, (u8*)v8 + 0x3C, (loc4 + 0x0), 0x1, t5, t5));
            u32 v20 = (u32)At<u8>(loc10, 0x1C);
            f32 m5;
            if (v20 == 0) {
                m5 = 0.0f;
            } else {
                f32 v21 = At<f32>((void*)v8, 0x3C);
                f32 v22 = At<f32>((void*)v8, 0x40);
                f32 v23 = At<f32>(loc10, 0x0);
                f32 v24 = At<f32>(loc10, 0x4);
                f32 t23 = v22 - v24;
                f32 v25 = At<f32>(loc10, 0x8);
                f32 t24 = v21 - v23;
                f32 v26 = At<f32>((void*)v8, 0x44);
                [[gnu::nodebug]] f32 t25 = t23 * t23;
                f32 t26 = v26 - v25;
                f32 t27 = __builtin_elementwise_fma(t24, t24, t25);
                f32 t28 = __builtin_elementwise_fma(t26, t26, t27);
                m5 = t28;
            }
            u32 m7;
            if (m4 < t18) {
                u32 t29 = (u32)((m5 < t18) ? 0x2u : t22);  // warm 300
                m7 = t29;  // warm 300
            } else {
                u32 m6;
                if (m5 < t18) {
                    m6 = (u32)a2;
                } else {
                    u32 t30 = (u32)((m4 >= m5) ? (u32)a2 : t22);
                    m6 = t30;
                }
                m7 = m6;
            }
            m11 = m7;
        } else {
            u32 t31 = (u32)((m4 >= t18) ? (u32)a2 : 0x2u);
            m11 = t31;
        }
        m16 = m11;
        m23 = m16;
        m30 = m23;
        m37 = m30;
    }
    m44 = m37;
    return m44;
}
