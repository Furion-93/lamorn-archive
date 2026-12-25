// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_7101A98498[] __asm__("g_7101A98498");
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct ObjD11BBC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100D11BBC(ObjD11BBC* self, u8* a1) __asm__("Fn_7100D11BBC");

// 0x7100D11BBC
u32 Fn_7100D11BBC(ObjD11BBC* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk10;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x70) = self;
    u32 v1 = At<u32>(G_7101A98498, 0);
    At<u64>(frame, 0x88) = 0x0;
    At<void*>(frame, 0x10) = (frame + 0x68);
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u32>(frame, 0x80) = v1;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<u8>(frame, 0x30) = 0x0;
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<void*>(frame, 0x68) = (u8*)v0 + 0x40;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x8) = t0;
    At<u64>(frame, 0x0) = v2;
    void* m20;
    if ((u32)v3 == 0) {
        m20 = G_71013BFA7C;  // cold
    } else {
        Fn_7100065950((frame + 0x68), (frame + 0x0), t0, (frame + 0x18));
        u64 v4 = At<u64>(frame, 0x0);
        u64 v5 = At<u64>(frame, 0x8);
        void* m11;
        if (v4 == v5) {
            m11 = G_71013BFA7C;
        } else {
            u32 v6 = At<u32>(frame, 0x60);
            void* m8;
            void* m5;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
            if (!ent0) {
                m5 = G_71013BFA7C;
            } else {
                void* m2;
                void* m1;
                u64 v7 = (u64)ent0;
                u64 v10 = At<u64>((void*)v7, 0x20);
                void* m0;
                if (v10 == 0) {
                    m0 = G_71013BFA7C;
                } else {
                    u64 v11 = At<u64>((void*)v10, 0x38);
                    m0 = (u8*)v11 + 0x3C;
                }
                m1 = m0;
                m2 = m1;
                m5 = m2;
            }
            m8 = m5;
            m11 = m8;
        }
        m20 = m11;
    }
    u64 v12 = self->mUnk20;
    f32 v13 = At<f32>((void*)m20, 0x0);
    u64 v14 = At<u64>((void*)v12, 0x38);
    f32 v15 = At<f32>((void*)v14, 0x3C);
    f32 v16 = At<f32>((void*)v14, 0x44);
    f32 t5 = v13 - v15;
    f32 v17 = At<f32>((void*)m20, 0x8);
    u64 v18 = self->mUnk30;
    f32 t6 = v17 - v16;
    f32 v19 = At<f32>((void*)v18, 0x644);
    f32 t7 = t6 * t6;
    f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
    f32 t9 = v19 * v19;
    u32 t10 = (u32)((t8 < t9) ? 1 : 0);
    return t10;
}
