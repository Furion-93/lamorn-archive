// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 G_71017B8A68[] __asm__("g_71017B8A68");
extern u8 G_7101A08870[] __asm__("g_7101A08870");
extern u8 G_7101A08880[] __asm__("g_7101A08880") __attribute__((aligned(8)));
extern u8 G_7101A08888[] __asm__("g_7101A08888") __attribute__((aligned(8)));
extern u8 G_7101A08898[] __asm__("g_7101A08898") __attribute__((aligned(8)));
Floats4f Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1B30(u64, u64, void*, void*, void*, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71001E1B30");
u64 Fn_7100507770() __asm__("Fn_7100507770");
u64 Fn_71005077AC() __asm__("Fn_71005077AC");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjB294B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Fn_7100B294B4(ObjB294B4* self, u8* a1, u8* a2) __asm__("Fn_7100B294B4");

// 0x7100B294B4
Floats3f Fn_7100B294B4(ObjB294B4* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x2C];
    alignas(4) u8 loc2C[0x14];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity1B7B20(v0, a1);
    f32 m45;
    f32 m46;
    f32 m47;
    u64 m41;
    u64 m50;
    if (r0 == 0) {
        m41 = r0;  // cold
        goto tail0;  // cold
    }
    {
        u64 v1 = At<u64>(a1, 0x6F02B8);
        u64 m6;
        if (v1 == 0) {
            m6 = v1;
        } else {
            u32 v2 = At<u32>((void*)r0, 0x140);
            u64 m3;
            if ((u32)(v2 + 0x1u) == 0) {
                goto tail1;  // cold
            }
            {
                u32* rec0 = FindUsedRecord((RecordTable*)v1, v2);
                if (!rec0) {
                    goto tail1;  // cold
                } else {
                    u64 v3 = (u64)rec0;
                    m3 = v3;
                    goto tail3;
                }
            }
            tail1:;
            {
                m3 = 0x0;
            }
            tail3:;
            m6 = m3;
        }
        At<u32>(loc2C, 0x0) = 0x3F000000;
        u8 t2 = __atomic_load_n((u8*)(G_7101A08880), __ATOMIC_ACQUIRE);
        u64 m16;
        u8* m15;
        if ((((u32)t2 >> 0) & 1) == 0) {
            At<u64>(loc0, 0x0) = m6;  // cold
            At<void*>(loc0, 0x8) = (u8*)a1 + 0x6F02B8;  // cold
            u64 r1 = Fn___cxa_guard_acquire(G_7101A08880);  // cold
            u64 v5 = At<u64>(loc0, 0x0);  // cold
            u64 v6 = At<u64>(loc0, 0x8);  // cold
            u64 m10;  // cold
            u64 m9;  // cold
            if ((u32)r1 == 0) {  // cold
                m10 = v5;  // cold
                m9 = v6;  // cold
            } else {
                u64 r2 = Fn_7100507770();  // cold
                At<u32>(loc0, 0x28) = (u32)r2;  // cold
                Fn_71005077B8(G_7101A08870, (loc0 + 0x28));  // cold
                Fn___cxa_guard_release(G_7101A08880);  // cold
                u64 v7 = At<u64>(loc0, 0x0);  // cold
                u64 v8 = At<u64>(loc0, 0x8);  // cold
                m10 = v7;  // cold
                m9 = v8;  // cold
            }
            m16 = m10;  // cold
            m15 = (u8*)(m9);  // cold
        } else {
            m16 = m6;
            m15 = (u8*)a1 + 0x6F02B8;
        }
        u8 t3 = __atomic_load_n((u8*)(G_7101A08898), __ATOMIC_ACQUIRE);
        u8* m27;
        u8* m28;
        if ((((u32)t3 >> 0) & 1) == 0) {
            At<u64>(loc0, 0x0) = m16;  // cold
            At<u64>(loc0, 0x8) = (u64)m15;  // cold
            u64 r5 = Fn___cxa_guard_acquire(G_7101A08898);  // cold
            u64 v9 = At<u64>(loc0, 0x0);  // cold
            u64 v10 = At<u64>(loc0, 0x8);  // cold
            u8* m20;  // cold
            u64 m21;  // cold
            if ((u32)r5 == 0) {  // cold
                m20 = (u8*)(v10);  // cold
                m21 = v9;  // cold
            } else {
                u64 r6 = Fn_71005077AC();  // cold
                At<u32>(G_7101A08888, 0x8) = 0x0;  // cold
                At<u32>(G_7101A08888, 0xC) = (u32)r6;  // cold
                At<void*>(G_7101A08888, 0) = (G_71017B8A68 + 0x10);  // cold
                Fn___cxa_guard_release(G_7101A08898);  // cold
                u64 v11 = At<u64>(loc0, 0x0);  // cold
                u64 v12 = At<u64>(loc0, 0x8);  // cold
                m20 = (u8*)(v12);  // cold
                m21 = v11;  // cold
            }
            m27 = m20;  // cold
            m28 = (u8*)(m21);  // cold
        } else {
            m27 = m15;
            m28 = (u8*)(m16);
        }
        u64 v13 = At<u64>(m27, 0x0);
        u8* m40;
        u64 m33;
        f32 m29;
        f32 m30;
        f32 m31;
        f32 m32;
        if (v13 == 0) {
            Floats4f r8 = Fn_710017316C(a1);  // cold
            u64 v14 = At<u64>(m27, 0x0);  // cold
            m40 = m28;  // cold
            m33 = v14;  // cold
            m29 = r8.f0;  // cold
            m30 = r8.f1;  // cold
            m31 = r8.f2;  // cold
            m32 = r8.f3;  // cold
        } else {
            m40 = m28;
            m33 = v13;
            m29 = JUNK_S(0);
            m30 = JUNK_S(1);
            m31 = JUNK_S(2);
            m32 = JUNK_S(3);
        }
        u64 v15 = At<u64>(m40, 0x168);
        u64 r9 = Fn_71001E1B30(m33, v15, a2, G_7101A08870, G_7101A08888, 0xFFFFFFFF, G_71013BFA94, (loc2C + 0x0), m29, m30, m31, m32);
        if ((((u32)r9 >> 0) & 1) == 0) {
            m41 = r9;  // cold
            goto tail0;  // cold
        }
        f32 v16 = At<f32>(loc2C, 0x0);
        f32 t4 = v16 * 0.0f;
        f32 v17 = At<f32>(a2, 0xC);
        f32 v18 = At<f32>(a2, 0x1C);
        f32 v19 = At<f32>(a2, 0x2C);
        f32 t5 = v18 - v16;
        f32 t6 = v17 + t4;
        f32 t7 = v19 + t4;
        m45 = t6;
        m46 = t5;
        m47 = t7;
        m50 = r9;
        goto tail4;
    }
    tail0:;
    {
        f32 v20 = At<f32>(a2, 0xC);
        f32 v21 = At<f32>(a2, 0x1C);
        f32 v22 = At<f32>(a2, 0x2C);
        m45 = v20;
        m46 = v21;
        m47 = v22;
        m50 = m41;
    }
    tail4:;
    return {m45, m46, m47};
}

