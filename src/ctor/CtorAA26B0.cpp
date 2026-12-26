// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAA26B0;

struct Vec3 { f32 x, y, z; };
struct Arg1_AA26B0 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x70];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Vec3 Fn_7100AA26B0(ObjAA26B0* self, Arg1_AA26B0* a1) __asm__("Fn_7100AA26B0");

// 0x7100AA26B0
Vec3 Fn_7100AA26B0(ObjAA26B0* self, Arg1_AA26B0* a1) {
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v2 = At<u32>(l0, 0);
            if (v2 == 0x97E16E10u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m9 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 v3 = a1->mUnkB0;
            u64 t3 = m3 - v0;
            m6 = v3 + t3;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>(m9, 0);
    f32 m59;
    f32 m53;
    f32 m54;
    u64 m38;
    u64 m60;
    if ((u32)(v4 + 1) == 0) {
        m38 = (u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)v4 & 0x1FFFFull;
        u8* t6 = (u8*)((u64)((u64)self + (t5 << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v5 = At<u64>(t7, 0);
        if (v5 == 0) {
            m38 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v6 = At<u32>(v5, 0x18);
        if (v6 != v4) {
            m38 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u8>(v5, 0x1C);
        if ((v7 & 6) != 2) {
            m38 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v9 = (u64)VtableEntry(v5, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0x97E16E10u) {
            m38 = r0;  // cold
            goto tail2;  // cold
        }
        u8* v10 = At<u8*>(v5, 0);
        u64 v11 = At<u64>(v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        f32 m30;
        f32 m27;
        f32 m28;
        u64 m31;
        if ((u32)r1 != 0x97E16E10u) {
            m30 = 0.0f;
            m27 = 0.0f;
            m28 = 0.0f;
            m31 = r1;
        } else {
            u8 t9 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
            u64 m23;
            if ((((u32)t9 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
                u64 m19;  // cold
                if ((u32)r2 == 0) {  // cold
                    m19 = r2;  // cold
                } else {
                    RawMemcpy(G_710190F798, kIdentity, 0x30);  // cold
                    u64 r4 = Fn___cxa_guard_release(G_710190F7C8);  // cold
                    m19 = r4;  // cold
                }
                m23 = m19;  // cold
            } else {
                m23 = r1;
            }
            u32 v12 = At<u8>(v5, 0x11C);
            void* m26;
            if (v12 != 0) {
                m26 = (u8*)v5 + 0xEC;  // cold
            } else {
                m26 = G_710190F798;
            }
            f32 v13 = At<f32>(m26, 0xC);
            f32 v14 = At<f32>(m26, 0x1C);
            f32 v15 = At<f32>(m26, 0x2C);
            u8* v16 = (u8*)a1->mUnk38;
            f32 v17 = At<f32>(v16, 0x3C);
            f32 v18 = At<f32>(v16, 0x40);
            f32 t10 = v14 - v18;
            f32 t11 = v13 - v17;
            f32 v19 = At<f32>(v16, 0x44);
            m30 = t11;
            m27 = t10;
            m28 = v15 - v19;
            m31 = m23;
        }
        m59 = m30;
        m53 = m27;
        m54 = m28;
        m60 = m31;
        goto tail5;
    }
    tail2:;
    {
        m59 = 0.0f;
        m53 = 0.0f;
        m54 = 0.0f;
        m60 = m38;
    }
    tail5:;
    return Vec3{m59, m53, m54};
}
