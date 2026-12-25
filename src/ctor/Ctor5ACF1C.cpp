// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_710137797C[] __asm__("g_710137797C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71005AD134(u64, void*) __asm__("Fn_71005AD134");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_Init5AD204(void*, u64) __asm__("_Z10Init5AD204P9Obj5AD204Ph");

struct Obj5ACF1C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u32 mUnk70;  // 0x70
    u16 mUnk74;  // 0x74
    u8 mUnk76;  // 0x76
    u8 mPad77[0x1];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x1C];
    u8 mUnkAC;  // 0xAC
};

u64 Init5ACF1C(Obj5ACF1C* self, u64 a1, u64 a2, u8* a3);

// 0x71005ACF1C
u64 Init5ACF1C(Obj5ACF1C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    Fn_Init5AD204(self, a1);
    self->mUnk68 = 0x0;
    self->mUnk70 = 0xFFFFFFFF;
    self->mUnk74 = 0x0;
    self->mUnk76 = 0x0;
    At<u64>(self, 0xA4) = 0x0;
    self->mUnkAC = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    u32 v0 = At<u32>(a3, 0x0);
    u64 r1 = Fn_FindKind7AA90231(a1, (u64)v0);
    if (r1 == 0) {
        u64 v1 = self->mUnk20;  // warm 300
        At<u32>(self, 0x98) = 0x0;  // warm 300
        At<u64>(self, 0x90) = 0x0;  // warm 300
        if (v1 == 0) {  // warm 300
            return v1;
        } else {  // warm 300
            self->mUnk20 = 0x0;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            return ((u64 (*)(u64, u64))v3)(v1, v3);
        }
    } else {
        u64 v4 = At<u64>((void*)r1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x88);
        Floats3f r3 = ((Floats3f (*)(u64, u64, u64))v5)(r1, a1, a2);
        At<f32>(self, 0x90) = r3.f0;
        At<f32>(self, 0x94) = r3.f1;
        At<f32>(self, 0x98) = r3.f2;
        u64 v6 = At<u64>((void*)r1, 0x20);
        u64 v7 = At<u64>((void*)v6, 0xF0);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m11;
        if ((u32)v8 == 0) {
            u64 t0 = (u64)(v7 + (v8 << 2));
            u64 m0;
            if (v7 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v9 = At<u64>((void*)v6, 0xB0);
                u64 t1 = (u64)(v7 - v7);
                u64 t2 = (u64)(v9 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v8 << 2);
            u64 m4;
            u64 l0 = v7;
            u64 l1 = t3;
            for (;;) {
                u32 v10 = At<u32>((void*)l0, 0x0);
                if (v10 == 0x9007569Fu) {
                    u64 t4 = (u64)&((f32*)(v7))[v8];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0xB0);
                        u64 t5 = (u64)(l0 - v7);
                        u64 t6 = (u64)(v11 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v12 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0x9007569Fu);
        if (!ent0) {
            u64 v17 = self->mUnk20;
            if (!(v17 == 0)) {
                self->mUnk20 = 0x0;
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(v17);
            }
        } else {
            u64 v16 = (u64)ent0;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_710137797C;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_71005AD134(v16, (loc0 + 0x0)));
            u64 v33 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v34 = self->mUnk20;
            if (v34 != v33) {
                self->mUnk20 = v33;
                if (!(v34 == 0)) {
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    ((void (*)(u64))v36)(v34);
                    u64 v37 = At<u64>(loc38, 0x0);
                    if (!(v37 == 0)) {
                        At<u64>(loc38, 0x0) = 0x0;
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        ((void (*)(u64))v39)(v37);
                    }
                }
            }
        }
        u64 v40 = self->mUnk18;
        f32 v41 = At<f32>(self, 0x94);
        u64 v42 = At<u64>((void*)v40, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x60);
        u64 r13 = ((u64 (*)(u64, f32))v43)(v40, v41);
        return r13;
    }
}
