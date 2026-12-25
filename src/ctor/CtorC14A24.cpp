// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71002FDD1C(void*) __asm__("Fn_71002FDD1C");
Result Fn_71002FF5EC(void*, u64, u64, void*, void*, u64) __asm__("_ZN13DamageHandler3HitEP12StateContextPK8HitRules9HitSource13OptionalPlacei");
void Fn_EntityRefs2FF104_Resolve(void*, u64) __asm__("_ZN16EntityRefs2FF1047ResolveEP11EntityWorld");
void Fn_b5_Object2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjC14A24 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC8];
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0x1E47];
    u32 mUnk1F40;  // 0x1F40
    u32 mUnk1F44;  // 0x1F44
};

u64 GetC14A24(ObjC14A24* self, u64 a1);

// 0x7100C14A24
u64 GetC14A24(ObjC14A24* self, u64 a1) {
    alignas(16) u8 frame[0x35A0];
    u32 v0 = (u32)self->mUnkF8;
    u64 m45;
    if (v0 == 0) {
        m45 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk1F44;
        u64 m38;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail0;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v1, 0x91E6BDC4u);
            if (!ent0) {
                goto tail0;
            } else {
                u64 m10;
                u64 v2 = (u64)ent0;
                u64 v7 = At<u64>((void*)v2, 0x88);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x78);
                f32 r1 = ((f32 (*)(u64, u64))v9)(v7, a1);
                u64 xj1_0 = JUNK_X(0);
                f32 t4 = __builtin_fabsf(r1);
                f32 v10 = G_71013BEEAC;
                if (!(t4 < v10)) {
                    goto tail4;
                }
                m10 = xj1_0;
                goto tail5;
                tail4:;
                {
                    u64 v11 = self->mUnk20;
                    u64 v12 = self->mUnkF0;
                    At<u64>(frame, 0x1858) = 0x0;
                    u64 t5 = (u64)((u64)(u64)((frame + 0x38)) + 0x1778ull);
                    At<u64>(frame, 0x1868) = 0x0;
                    At<u64>(frame, 0x1870) = 0x0;
                    At<u64>(frame, 0x1878) = 0x0;
                    At<u64>(frame, 0x1860) = v11;
                    At<u64>(frame, 0x1880) = 0x0;
                    At<u64>(frame, 0x1888) = 0x0;
                    At<u64>(frame, 0x1890) = 0x0;
                    At<u64>(frame, 0x1898) = 0x0;
                    At<u8>(frame, 0xBF0) = 0x0;
                    u64 t6 = (u64)((frame + 0x38)) + 0x186Cull;
                    At<u64>((void*)t6, 0x0) = 0x4FFFFFFFF;
                    u64 t7 = (u64)((u64)(u64)((frame + 0x38)) + 0x1874ull);
                    At<u8>((void*)t5, 0x0) = 0x0;
                    At<u8>((void*)t5, 0xA0) = 0x0;
                    At<u32>(frame, 0x18A0) = 0x0;
                    At<u32>(frame, 0x18BC) = 0x0;
                    At<u8>((void*)t5, 0x110) = 0x0;
                    At<u64>((void*)t7, 0x0) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)t7, 0x8) = 0xFFFFFFFFFFFFFFFF;
                    Fn_EntityRefs2FF104_Resolve((frame + 0x38), a1);
                    At<u8>(frame, 0x34) = 0x0;
                    new ((frame + 0x18C8)) Result(Fn_71002FF5EC(self, a1, v12, (frame + 0x38), (frame + 0x4), 0xFFFFFFFF));
                    Fn_b5_Object2FD6F4((frame + 0x18C8));
                    u64 r5 = Fn_71002FDD1C((frame + 0x38));
                    m10 = r5;
                }
                tail5:;
                m38 = m10;
                goto tail6;
            }
        }
        tail0:;
        {
            u32 v13 = self->mUnk1F40;
            u64 m31;
            if ((u32)(v13 + 0x1u) == 0) {
                goto tail7;
            }
            {
                u64 t8 = (u64)((u64)v13 & 0x1FFFFull);  // warm 1
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);  // warm 1
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;  // warm 1
                u64 v14 = At<u64>((void*)t10, 0x0);  // warm 1
                if (v14 == 0) {  // warm 1
                    goto tail7;
                }
                u32 v15 = At<u32>((void*)v14, 0x18);  // warm 1
                if (v15 != v13) {  // warm 1
                    goto tail7;
                }
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);  // warm 1
                u32 t11 = (u32)(v16 & 0x6u);  // warm 1
                if (t11 != 0x2u) {  // warm 1
                    goto tail7;
                }
                u64 v17 = At<u64>((void*)v14, 0x0);  // warm 1
                u64 v18 = At<u64>((void*)v17, 0x10);  // warm 1
                u64 r6 = ((u64 (*)(u64))v18)(v14);  // warm 1
                if ((u32)r6 != 0x81519976u) {  // warm 1
                    goto tail7;
                }
                u64 t12 = (u64)((u8*)v14) + 0x194Cull;  // warm 1
                u32 v19 = (u32)At<u8>((void*)t12, 0x0);  // warm 1
                if (v19 == 0) {  // warm 1
                    goto tail7;
                }
                m31 = r6;  // warm 1
                goto tail12;  // warm 1
            }
            tail7:;
            {
                u64 v20 = self->mUnk20;
                u64 v21 = self->mUnkF0;
                At<u64>(frame, 0x1858) = 0x0;
                u64 t13 = (u64)((u64)(u64)((frame + 0x38)) + 0x1778ull);
                At<u64>(frame, 0x1868) = 0x0;
                At<u64>(frame, 0x1870) = 0x0;
                At<u64>(frame, 0x1878) = 0x0;
                At<u64>(frame, 0x1860) = v20;
                At<u64>(frame, 0x1880) = 0x0;
                At<u64>(frame, 0x1888) = 0x0;
                At<u64>(frame, 0x1890) = 0x0;
                At<u64>(frame, 0x1898) = 0x0;
                At<u8>(frame, 0xBF0) = 0x0;
                u64 t14 = (u64)((frame + 0x38)) + 0x186Cull;
                At<u64>((void*)t14, 0x0) = 0x4FFFFFFFF;
                u64 t15 = (u64)((u64)(u64)((frame + 0x38)) + 0x1874ull);
                At<u8>((void*)t13, 0x0) = 0x0;
                At<u8>((void*)t13, 0xA0) = 0x0;
                At<u32>(frame, 0x18A0) = 0x0;
                At<u32>(frame, 0x18BC) = 0x0;
                At<u8>((void*)t13, 0x110) = 0x0;
                At<u64>((void*)t15, 0x0) = 0xFFFFFFFFFFFFFFFF;
                At<u64>((void*)t15, 0x8) = 0xFFFFFFFFFFFFFFFF;
                Fn_EntityRefs2FF104_Resolve((frame + 0x38), a1);
                At<u8>(frame, 0x34) = 0x0;
                new ((frame + 0x18C8)) Result(Fn_71002FF5EC(self, a1, v21, (frame + 0x38), (frame + 0x4), 0xFFFFFFFF));
                Fn_b5_Object2FD6F4((frame + 0x18C8));
                u64 r10 = Fn_71002FDD1C((frame + 0x38));
                m31 = r10;
            }
            tail12:;
            m38 = m31;
        }
        tail6:;
        m45 = m38;
    }
    return m45;
}
