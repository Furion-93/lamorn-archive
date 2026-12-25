// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA84[] __asm__("g_71013BFA84");

struct ObjF784E0 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

u32 Fn_7100F784E0(ObjF784E0* self, u8* a1) __asm__("Fn_7100F784E0");

// 0x7100F784E0
u32 Fn_7100F784E0(ObjF784E0* self, u8* a1) {
    u32 v0 = self->mUnkC8;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v6 = At<u64>((void*)t4, 0x0);
    u64 m37;
    if (v6 == 0) {
        m37 = v6;
    } else {
        u32 v7 = At<u32>((void*)m31, 0x140);
        u64 m36;
        u64 m35;
        u32* rec0 = FindRecord((RecordTable*)v6, v7);
        if (!rec0) {
            m35 = 0x0;
        } else {
            u64 m33;
            u64 v8 = (u64)rec0;
            m33 = v8;
            m35 = m33;
        }
        m36 = m35;
        m37 = m36;
    }
    u64 t7 = (u64)((m37 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)(u64)((u8*)m37 + 0x84));
    f32 v10 = At<f32>((void*)t7, 0x0);
    f32 t8 = __builtin_fabsf(v10);
    u64 t9 = (u64)((m37 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)(u64)((u8*)m37 + 0x88));
    f32 v11 = G_71013BEE0C;
    u32 m44;
    f32 m43;
    if (!(t8 < v11)) {
        m44 = 0x1;
        m43 = t8;
    } else {
        f32 v12 = At<f32>((void*)t9, 0x0);
        f32 t10 = __builtin_fabsf(v12);
        u32 m39;
        f32 m38;
        if (!(t10 < v11)) {
            m39 = 0x1;
            m38 = t10;
        } else {
            u64 t11 = (u64)((m37 == 0x0ull) ? (u64)(u64)G_71013BFA84 : (u64)(u64)((u8*)m37 + 0x8C));
            f32 v13 = At<f32>((void*)t11, 0x0);
            f32 t12 = __builtin_fabsf(v13);
            u32 t13 = (u32)((!(t12 < v11)) ? 1 : 0);
            m39 = t13;
            m38 = t12;
        }
        m44 = m39;
        m43 = m38;
    }
    return m44;
}
