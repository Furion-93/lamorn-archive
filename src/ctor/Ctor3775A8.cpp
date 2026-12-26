// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
bool ResolveTarget29C0D4(u64, u64, u64,
                         void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3775A8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Fn_71003775A8(Obj3775A8* self, u64 a1, f32 f0) __asm__("Fn_71003775A8");

// 0x71003775A8
u32 Fn_71003775A8(Obj3775A8* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 1) == 0) {
        return 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m7;
        if (v1 == 0) {
            m7 = 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m5;
            if (v2 != v0) {
                m5 = 0;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u32 m3;
                if (t3 != 2) {
                    m3 = 0;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 v5 = At<u64>(v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m1;
                    if ((u32)r0 != 0x931B692Fu) {
                        m1 = 0;
                    } else {
                        RawMemcpy((frame + 0), kIdentity, 0x30);
                        u32 v6 = At<u32>(v1, 0x258);
                        bool r2 = ResolveTarget29C0D4(v1, a1, (u64)v6, (frame + 0));
                        u32 m0;
                        if (!r2) {
                            m0 = 0;
                        } else {
                            f32 v8 = At<f32>(frame, 0xC);
                            f32 v9 = At<f32>(frame, 0x1C);
                            f32 v10 = At<f32>(frame, 0x2C);
                            u8* v11 = At<u8*>((u8*)self->mUnk20, 0x38);
                            f32 v12 = At<f32>(v11, 0xC);
                            f32 v13 = At<f32>(v11, 0x1C);
                            f32 v14 = At<f32>(v11, 0x2C);
                            f32 t4 = v8 - v12;
                            f32 t5 = v9 - v13;
                            f32 t6 = v10 - v14;
                            [[gnu::nodebug]] f32 t7 = t5 * t5;
                            f32 t10 = __builtin_elementwise_fma(t6, t6, __builtin_elementwise_fma(t4, t4, t7));
                            u32 t11 = (u32)((t10 <= (f0 * f0)) ? 1 : 0);
                            m0 = t11;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            m7 = m5;
        }
        return m7;
    }
}
