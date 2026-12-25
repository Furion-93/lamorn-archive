// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_71000F06D4; gen_ctor counted 5 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000F06D4(void*, void*, void*, u64, void*, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("Fn_71000F06D4") NOCAPTURE;
f32 Fn_71000F0E7C(void*, void*, void*, u64) __asm__("Fn_71000F0E7C");
u64 Fn_71000F12BC(void*, void*, void*, void*, u64, void*, f32, f32) __asm__("Fn_71000F12BC");
u64 Fn_71001103A4(void*, void*, void*, u64) __asm__("Fn_71001103A4");

struct ObjF0378 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x41C];
    u8 mUnk454;  // 0x454
    u8 mPad455[0xB];
    u8 mUnk460;  // 0x460
};

u64 InitF0378(ObjF0378* self, u8* a1, f32 f0);

// 0x71000F0378
u64 InitF0378(ObjF0378* self, u8* a1, f32 f0) {
    alignas(8) u8 loc28[0x30];
    alignas(8) u8 loc58[0x38];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    void* m56;
    if (v1 == 0) {
        m56 = self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x4B348F82u) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);  // cold
                        u64 t6 = (u64)(l0 - v2);  // cold
                        u64 t7 = (u64)(v6 + t6);  // cold
                        m4 = t7;  // cold
                        break;  // cold
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        void* m49;
        void* m42;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x4B348F82u);
        if (!ent0) {
            m42 = self;
        } else {
            void* m35;
            void* m28;
            void* m21;
            u64 v8 = (u64)ent0;
            self->mUnk454 = 0x0;
            u64 v13 = self->mUnk30;
            self->mUnk460 = 0x0;
            f32 v14 = At<f32>((void*)v8, 0x260);
            f32 v15 = At<f32>((void*)v8, 0x264);
            At<f32>(loc58, 0x0) = v14;
            At<f32>(loc58, 0x4) = v15;
            At<void*>(loc28, 0x0) = (u8*)v13 + 0xD4;
            Fn_71000F06D4((u8*)self + 0x44C, a1, (u8*)a1 + 0x6F0480, 0x0, (loc58 + 0x0), (u8*)v8 + 0x220, (u8*)v13 + 0xC0, (u8*)v13 + 0x70, (u8*)v13 + 0x84, (u8*)v13 + 0x98, (u8*)v13 + 0xAC, (u8*)v13 + 0xE8, (u8*)v13 + 0xFC, (u64)At<void*>(loc28, 0x0));
            m21 = self;
            m28 = m21;
            m35 = m28;
            m42 = m35;
        }
        m49 = m42;
        m56 = m49;
    }
    u64 v16 = At<u64>((void*)m56, 0x30);
    f32 r2 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v16 + 0x70, (u8*)a1 + 0x6F0480, 0x0);
    u64 v17 = At<u64>((void*)m56, 0x30);
    f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v17 + 0x84, (u8*)a1 + 0x6F0480, 0x0);
    u64 v18 = At<u64>((void*)m56, 0x30);
    At<f32>((void*)m56, 0x720) = r2;
    At<f32>((void*)m56, 0x724) = r3;
    f32 r4 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v18 + 0x98, (u8*)a1 + 0x6F0480, 0x0);
    u64 v19 = At<u64>((void*)m56, 0x30);
    f32 r5 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v19 + 0xAC, (u8*)a1 + 0x6F0480, 0x0);
    u64 v20 = At<u64>((void*)m56, 0x30);
    At<f32>((void*)m56, 0x728) = r4;
    At<f32>((void*)m56, 0x72C) = r5;
    u64 r6 = Fn_71001103A4((u8*)a1 + 0x6F0310, (u8*)v20 + 0xC0, (u8*)a1 + 0x6F0480, 0x0);
    u32 t13 = (u32)((u32)r6 & 0x1u);
    At<u8>((void*)m56, 0x71E) = (u8)t13;
    u64 v21 = At<u64>((void*)m56, 0x20);
    u64 v22 = At<u64>((void*)v21, 0xF0);
    u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
    u64 m68;
    if ((u32)v23 == 0) {
        u64 t14 = (u64)(v22 + (v23 << 2));
        u64 m57;
        if ((u8*)v22 == (u8*)t14) {
            m57 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v24 = At<u64>((void*)v21, 0xB0);
            u64 t15 = (u64)(v22 - v22);
            u64 t16 = (u64)(v24 + t15);
            m57 = t16;
        }
        m68 = m57;
    } else {
        u64 t17 = (u64)(v23 << 2);
        u64 m61;
        u64 l2 = v22;
        u64 l3 = t17;
        for (;;) {
            u32 v25 = At<u32>((void*)l2, 0x0);
            if (v25 == 0x387CD84Eu) {
                u64 t18 = (u64)(v22 + (v23 << 2));
                if (l2 == t18) {
                    m61 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v26 = At<u64>((void*)v21, 0xB0);
                    u64 t19 = (u64)(l2 - v22);
                    u64 t20 = (u64)(v26 + t19);
                    m61 = t20;
                    break;
                }
            } else {
                u64 t21 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t21;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m61 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m68 = m61;
    }
    u32 v27 = At<u32>((void*)m68, 0x0);
    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v27, 0x387CD84Eu);
    if (ent1) {
        u64 v28 = (u64)ent1;
        u32 v33 = (u32)At<u8>((void*)v28, 0x1B7);
        u32 v34 = (u32)At<u8>((void*)m56, 0x4EC);
        if (v34 != v33) {
            At<u8>((void*)m56, 0x4EC) = (u8)v33;
            if (v33 == 0) {
                At<u8>((void*)m56, 0x345) = 0x0;
            } else {
                At<u8>((void*)m56, 0x345) = 0x1;
                u32 v35 = (u32)At<u8>((void*)v28, 0x1B8);
                if (v35 == 0) {
                    At<u32>((void*)m56, 0x594) = 0x0;
                } else {
                    At<u32>((void*)m56, 0x594) = 0x5;
                }
            }
        }
    }
    u64 v36 = At<u64>((void*)m56, 0x30);
    u32 v37 = (u32)At<u8>((void*)m56, 0x71E);
    f32 v38 = At<f32>((void*)v36, 0x114);
    return Fn_71000F12BC((u8*)m56 + 0x340, a1, (u8*)m56 + 0x720, (u8*)m56 + 0x728, (u64)v37, (u8*)m56 + 0x44C, v38, f0);
}
