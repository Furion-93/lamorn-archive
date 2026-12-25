// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101874E00 __asm__("g_7101874E00");
extern u32 G_7101A9E478 __asm__("g_7101A9E478");
extern u32 G_7101A9E480 __asm__("g_7101A9E480");
extern u32 G_7101A9E484 __asm__("g_7101A9E484");
extern u32 G_7101A9E488 __asm__("g_7101A9E488");
extern u32 G_7101A9E48C __asm__("g_7101A9E48C");
extern u32 G_7101A9E490 __asm__("g_7101A9E490");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_71006A9858(void*, u64, void*) __asm__("Fn_71006A9858");
u64 Fn_71006BB8AC(u64) __asm__("Fn_71006BB8AC");
u64 Fn_71007C6E9C(u64, void*) __asm__("Fn_71007C6E9C");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_Init906344(void*, u64, u64) __asm__("_Z10Init906344P9Obj906344mm");

struct Obj90604C {
    u8 mPad0[0x240];
    u64 mUnk240;  // 0x240
    u8 mPad248[0x8];
    u64 mUnk250;  // 0x250
    u8 mPad258[0x8];
    u64 mUnk260;  // 0x260
};

void Init90604C(Obj90604C* self, u8* a1);

// 0x710090604C
void Init90604C(Obj90604C* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u32 v0 = G_7101A9E478;
    new ((frame + 0x220)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, (u64)v0, 0x2C4F2D31, 0x0));
    Fn_71006A9858((u8*)self + 0x238, 0x5, G_71013CE3C0);
    Fn_71006A9858((u8*)self + 0x248, 0x5, G_71013CE3C0);
    Fn_71006A9858((u8*)self + 0x258, 0x5, G_71013CE3C0);
    new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));
    new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));
    u64 v1 = At<u64>(frame, 0x110);
    u64 v2 = At<u64>(frame, 0x118);
    if (!(v1 == v2)) {
        for (;;) {
            u64 v3 = At<u64>(frame, 0x1F8);
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x8);
            if (!((s32)(u32)v4 > (s32)0x4u)) {
                u64 v5 = self->mUnk240;
                u64 t0 = (u64)((u8*)v5) + (v4 << 2);
                u32 v6 = At<u32>((void*)t0, 0x0);
                if (!((u32)(v6 + 0x1u) != 0)) {
                    u32 v7 = At<u32>(frame, 0x218);
                    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0x2C4F2D31u);
                    if (ent0) {
                        u64 v8 = (u64)ent0;
                        u64 r8 = Fn_71007C6E9C(v8, a1);
                        if (!(r8 == 0)) {
                            u32 v13 = At<u32>((void*)r8, 0x1D0);
                            if (!(v13 != 0x4u)) {
                                u64 v14 = (u64)(s32)At<u32>((void*)v3, 0x8);
                                u64 v15 = self->mUnk240;
                                u64 t5 = (u64)((u8*)v15) + (v14 << 2);
                                At<u32>((void*)t5, 0x0) = v7;
                                u64 v16 = At<u64>((void*)r8, 0x1D8);
                                u64 v17 = (u64)(s32)At<u32>((void*)v3, 0x8);
                                u64 v18 = self->mUnk250;
                                u32 v19 = At<u32>((void*)v16, 0x4);
                                u64 t6 = (u64)((u8*)v18) + (v17 << 2);
                                At<u32>((void*)t6, 0x0) = v19;
                                u64 v20 = At<u64>((void*)r8, 0x1D8);
                                u64 v21 = (u64)(s32)At<u32>((void*)v3, 0x8);
                                u64 v22 = self->mUnk260;
                                u32 v23 = At<u32>((void*)v20, 0x8);
                                u64 t7 = (u64)((u8*)v22) + (v21 << 2);
                                At<u32>((void*)t7, 0x0) = v23;
                            }
                        }
                    }
                }
            }
            Fn_71002439E0((frame + 0x110));
            u64 v24 = At<u64>(frame, 0x110);
            u64 v25 = At<u64>(frame, 0x118);
            if (v24 != v25) {
                continue;
            } else {
                break;
            }
        }
    }
    u32 v26 = (u32)At<u8>(frame, 0x100);
    u64 t8 = (u64)((u64)(u64)self + 0x6E98ull);
    if (!(v26 == 0)) {
        u64 v27 = At<u64>(frame, 0xF0);
        u32 m12;
        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m12 = t10;
        if ((s32)m12 <= (s32)0x0u) {
            u64 v28 = At<u64>(frame, 0xF0);  // cold
            u64 v29 = At<u64>((void*)v28, 0x0);  // cold
            u64 v30 = At<u64>((void*)v29, 0x8);  // cold
            ((void (*)(u64))v30)(v28);  // cold
        }
    }
    u32 v31 = (u32)At<u8>(frame, 0x210);
    if (!(v31 == 0)) {
        u64 v32 = At<u64>(frame, 0x200);
        u32 m14;
        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m14 = t14;
        if ((s32)m14 <= (s32)0x0u) {
            u64 v33 = At<u64>(frame, 0x200);  // cold
            u64 v34 = At<u64>((void*)v33, 0x0);  // cold
            u64 v35 = At<u64>((void*)v34, 0x8);  // cold
            ((void (*)(u64))v35)(v33);  // cold
        }
    }
    u32 v36 = G_7101A9E480;
    u64 r12 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v36, 0x749749F1);
    At<u32>((void*)t8, 0x0) = (u32)r12;
    u32 v37 = G_7101A9E48C;
    u64 r13 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v37, 0xB85D6790);
    u32 v38 = G_7101A9E484;
    At<u32>((void*)t8, 0x4) = (u32)r13;
    u64 r14 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v38, 0xA7DB53C1);
    At<u32>((void*)t8, 0x8) = (u32)r14;
    u32 v39 = G_7101A9E488;
    u64 r15 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v39, 0xA7DB53C1);
    At<u32>((void*)t8, 0xC) = (u32)r15;
    u32 v40 = G_7101A9E490;
    u64 r16 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v40, 0x5DD288E);
    At<u32>((void*)t8, 0x10) = (u32)r16;
    u64 t17 = (u64)(a1) + 0x6F0280ull;
    u64 v41 = At<u64>((void*)t17, 0x0);
    u64 r17 = Fn_71006BB8AC(v41);
    u64 v42 = G_7101874E00;
    Fn_Init906344(self, r17, v42);
}
