// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
u64 Fn_71003672B0(void*, u64, u32, f32, f32) __asm__("Fn_71003672B0");

struct ObjC00DB8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xFC];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100C00DB8(ObjC00DB8* self, u8* a1) __asm__("Fn_7100C00DB8");

// 0x7100C00DB8
u32 Fn_7100C00DB8(ObjC00DB8* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk1E0;
    u32 m153;
    u32 m146;
    if (v0 != 0) {
        u32 t0 = (u32)(v0 - 0x1u);
        u64 v1 = self->mUnk390;
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u);
        u64 t2 = (u64)((u8*)v1) + t1;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u32 m129;
        u32 m122;
        if (v2 == 0) {
            m129 = 0x1;
            m122 = 0x0;
        } else {
            u32 v3 = self->mUnkE0;
            u64 t3 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v4 = At<u64>((void*)t5, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            Floats2f r0 = ((Floats2f (*)(u64))v6)(v4);
            u32 v7 = At<u32>((void*)v4, 0x120);
            u32 m106;
            u32 m97;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
            if (!ent0) {
                u64 v15 = self->mUnk20;
                At<u8>(frame, 0x98) = 0x0;
                At<u8>(frame, 0x48) = 0x0;
                At<void*>(frame, 0x8) = G_71017F3AB0;
                At<u64>(frame, 0x10) = v15;
                u64 v16 = At<u64>((void*)v2, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x38);
                u32 r3 = ((u64 (*)(u64, void*, void*, void*))v17)(v2, a1, (frame + 0x8), (frame + 0x50));
                u32 v18 = (u32)At<u8>(frame, 0x98);
                if (!(v18 == 0)) {
                    u64 v19 = At<u64>(frame, 0x50);
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    ((void (*)(void*))v20)((frame + 0x50));
                }
                m97 = (u32)r3;
            } else {
                u32 m88;
                u32 m79;
                u64 v14 = (u64)ent0;
                u64 v35 = At<u64>((void*)v14, 0x20);
                u32 m71;
                if (v35 == 0) {
                    u64 v36 = self->mUnk20;
                    At<u8>(frame, 0x98) = 0x0;
                    At<u8>(frame, 0x48) = 0x0;
                    At<void*>(frame, 0x8) = G_71017F3AB0;
                    At<u64>(frame, 0x10) = v36;
                    u64 v37 = At<u64>((void*)v2, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x38);
                    u32 r9 = ((u64 (*)(u64, void*, void*, void*))v38)(v2, a1, (frame + 0x8), (frame + 0x50));
                    u32 v39 = (u32)At<u8>(frame, 0x98);
                    if (!(v39 == 0)) {
                        u64 v40 = At<u64>(frame, 0x50);
                        u64 v41 = At<u64>((void*)v40, 0x0);
                        ((void (*)(void*))v41)((frame + 0x50));
                    }
                    m71 = (u32)r9;
                } else {
                    u32 v42 = (u32)At<u8>((void*)v35, 0x1C);
                    u32 t10 = (u32)(v42 & 0xF8u);
                    u32 m63;
                    if (t10 != 0xD8u) {
                        u64 v43 = self->mUnk20;
                        At<u8>(frame, 0x98) = 0x0;
                        At<u8>(frame, 0x48) = 0x0;
                        At<void*>(frame, 0x8) = G_71017F3AB0;
                        At<u64>(frame, 0x10) = v43;
                        u64 v44 = At<u64>((void*)v2, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x38);
                        u32 r11 = ((u64 (*)(u64, void*, void*, void*))v45)(v2, a1, (frame + 0x8), (frame + 0x50));
                        u32 v46 = (u32)At<u8>(frame, 0x98);
                        if (!(v46 == 0)) {
                            u64 v47 = At<u64>(frame, 0x50);
                            u64 v48 = At<u64>((void*)v47, 0x0);
                            ((void (*)(void*))v48)((frame + 0x50));
                        }
                        m63 = (u32)r11;
                    } else {
                        u32 r13 = Fn_71003672B0(a1, v35, 0x1, r0.f0, r0.f1);
                        u32 m55;
                        if ((((u32)r13 >> 0) & 1) == 0) {
                            m55 = 0x1;
                        } else {
                            At<u8>(frame, 0x98) = 0x1;  // cold
                            At<void*>(frame, 0x50) = G_71017BF900;  // cold
                            At<u64>(frame, 0x58) = v35;  // cold
                            u64 v49 = self->mUnk20;  // cold
                            At<u8>(frame, 0x90) = 0x0;  // cold
                            At<u8>(frame, 0x48) = 0x0;  // cold
                            At<void*>(frame, 0x8) = G_71017F3AB0;  // cold
                            At<u64>(frame, 0x10) = v49;  // cold
                            u64 v50 = At<u64>((void*)v2, 0x0);  // cold
                            u64 v51 = At<u64>((void*)v50, 0x38);  // cold
                            u32 r14 = ((u64 (*)(u64, void*, void*, void*))v51)(v2, a1, (frame + 0x8), (frame + 0x50));  // cold
                            u32 v52 = (u32)At<u8>(frame, 0x98);  // cold
                            if (!(v52 == 0)) {  // cold
                                u64 v53 = At<u64>(frame, 0x50);
                                u64 v54 = At<u64>((void*)v53, 0x0);
                                ((void (*)(void*))v54)((frame + 0x50));
                            }
                            m55 = (u32)r14;  // cold
                        }
                        m63 = m55;
                    }
                    m71 = m63;
                }
                m79 = m71;
                m88 = m79;
                m97 = m88;
            }
            m106 = m97;
            m129 = 0x0;
            m122 = (u64)m106;
        }
        m153 = m129;
        m146 = m122;
    } else {
        m153 = 0x1;
        m146 = 0x0;
    }
    u32 t11 = (u32)(m153 | (u32)m146);
    u32 t12 = (u32)(t11 & 0x1u);
    return t12;
}
