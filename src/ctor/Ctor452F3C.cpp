// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 Fn_7100453080(u64, u64, u64, u64) __asm__("Fn_7100453080");

struct Obj452F3C {
    u32 mUnk00;  // 0x00
};

Floats3f Init452F3C(Obj452F3C* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0);

// 0x7100452F3C
Floats3f Init452F3C(Obj452F3C* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) {
    u32 v0 = At<u32>(a5, 0);
    void* m27;
    u64 m25;
    void* m22;
    u64 m20;
    EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v0, 0x7AA90231u);
    if (!ent0) {
        m22 = self;
        m20 = (u64)self;
    } else {
        void* m17;
        u64 m15;
        void* m12;
        u64 m10;
        void* m7;
        u64 m5;
        u64 v1 = (u64)ent0;
        u64 r1 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
        void* m2;
        if ((u32)r1 != 0x3FFFCCB4u) {
            m2 = self;
        } else {
            u32 v8 = At<u32>(v1, 0x590);
            u64 t4 = (u64)(a1) + 0x6F0924ull;
            u32 v9 = At<u32>(t4, 0);
            void* m0;
            if (v8 == v9) {
                self->mUnk00 = FloatBits(1.95f);  // warm 10
                m0 = self;  // warm 10
            } else {
                m0 = self;
            }
            m2 = m0;
        }
        m7 = m2;
        m5 = r1;
        m12 = m7;
        m10 = m5;
        m17 = m12;
        m15 = m10;
        m22 = m17;
        m20 = m15;
    }
    m27 = m22;
    m25 = m20;
    f32 t5 = At<f32>(m27, 0) - f0;
    At<f32>(m27, 0) = (t5 >= 0.0f) ? t5 : 0.0f;
    f32 t7 = At<f32>(m27, 0x108) - f0;
    At<f32>(m27, 0x108) = ((0.0f - t7) >= 0.0f) ? 0.0f : t7;
    f32 r2 = Fn_7100453080(m25, a2, a3, a4);
    f32 v12 = At<f32>(m27, 0x108);
    f32 t10 = r2 - v12;
    f32 t11 = (t10 >= 0.0f) ? r2 : v12;
    At<f32>(m27, 0x108) = t11;
    return {t11, v12, t10};
}
