// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
extern u8 G_71013CFE5C[] __asm__("g_71013CFE5C");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
u32 Fn_71002C6DC0(void*, void*) __asm__("Fn_71002C6DC0");
f32 Fn_71002C7140(u64, void*) __asm__("Fn_71002C7140");
Result Fn_Init2C6EE4(u64, void*) __asm__("_Z10Init2C6EE4P9Obj2C6EE4Ph");

struct Obj2C6828 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
};

struct Ret2C6828 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret2C6828 Init2C6828(Obj2C6828* self, u8* a1, u32 a2, u8* a3);

// 0x71002C6828
Ret2C6828 Init2C6828(Obj2C6828* self, u8* a1, u32 a2, u8* a3) {
    alignas(8) u8 frame[0x60];
    Ret2C6828 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)((u64)a3 + 0x8);
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x8);  // warm 10
                u64 nl1 = t0;  // warm 10
                u64 nl2 = (u64)((u64)l2 + 0x8);  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                break;
            }
        }
    }
    u32 r0 = Fn_71002C6DC0(self, a1);
    u32 v3 = self->mUnk08;
    u32 m26;
    if ((u32)(v3 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        EntityBase* ent0 = FindAliveTypedEntityRare((EntityWorld*)a1, v3, 0xBCA078F7u);
        if (!ent0) {
            goto tail0;  // warm 1
        } else {
            u64 v4 = (u64)ent0;
            u64 v9 = At<u64>((void*)v4, 0x2E8);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u32 v11 = At<u32>((void*)v10, 0x4E4);
            if (v11 > 0x4u) {
                goto tail0;  // warm 1
            }
            u64 t5 = (u64)(G_71013CFE04) + ((u64)v11 << 2);
            u32 v12 = At<u32>((void*)t5, 0x0);
            m26 = v12;
            goto tail2;
        }
    }
    tail0:;
    {
        m26 = 0x4;
    }
    tail2:;
    u32 v13 = At<u32>(frame, 0x10);
    u32 m71;
    if ((u32)r0 != m26) {
        u32 m52;  // warm 1
        if (v13 != 0x5u) {  // warm 1
            m52 = v13;  // warm 1
        } else {
            u32 v14 = self->mUnk08;  // warm 1
            u32 m42;  // warm 1
            if ((u32)(v14 + 0x1u) == 0) {  // warm 1
                goto tail3;  // warm 1
            }
            {
                EntityBase* ent1 = FindAliveTypedEntityRare((EntityWorld*)a1, v14, 0xBCA078F7u);
                if (!ent1) {
                    goto tail3;  // warm 1
                } else {
                    u64 v15 = (u64)ent1;
                    u64 v20 = At<u64>((void*)v15, 0x2E8);  // warm 1
                    u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                    u32 v22 = At<u32>((void*)v21, 0x4E4);  // warm 1
                    if (v22 > 0x4u) {  // warm 1
                        goto tail3;  // warm 1
                    }
                    u64 t10 = (u64)(G_71013CFE04) + ((u64)v22 << 2);  // warm 1
                    u32 v23 = At<u32>((void*)t10, 0x0);  // warm 1
                    m42 = v23;  // warm 1
                    goto tail5;  // warm 1
                }
            }
            tail3:;
            {
                m42 = 0x4;  // warm 1
            }
            tail5:;
            m52 = m42;  // warm 1
        }
        m71 = (u64)m52;  // warm 1
    } else {
        u32 m62;
        if (v13 != 0x5u) {
            m62 = (u64)v13;
        } else {
            u32 r3 = Fn_71002C6DC0(self, a1);
            m62 = r3;
        }
        m71 = m62;
    }
    u64 t11 = (u64)((u64)(u32)m71 | 0x400000000ull);
    At<u64>(frame, 0x10) = t11;
    u32 v24 = At<u32>(frame, 0x18);
    u32 m105;
    if (v24 != 0) {
        m105 = v24;
    } else {
        u32 v25 = self->mUnk0C;
        u32 m95;
        if ((u32)(v25 + 0x1u) == 0) {
            goto tail6;  // warm 1
        }
        {
            EntityBase* ent2 = FindAliveTypedEntityRare((EntityWorld*)a1, v25, 0x97422C3Fu);
            if (!ent2) {
                goto tail6;  // warm 1
            } else {
                u64 v26 = (u64)ent2;
                u64 v31 = (u64)(s32)At<u32>((void*)v26, 0x88);
                u64 t16 = (u64)(G_71013D0B34) + (v31 << 2);
                u32 v32 = At<u32>((void*)t16, 0x0);
                m95 = v32;
                goto tail8;
            }
        }
        tail6:;
        {
            m95 = 0x1;
        }
        tail8:;
        m105 = m95;
    }
    u64 t17 = (u64)((u64)m105 | 0x400000000ull);
    At<u64>(frame, 0x18) = t17;
    u32 v33 = At<u32>(frame, 0x20);
    u32 m138;
    void* m135;
    if (v33 != 0) {
        m138 = v33;
        m135 = a1;
    } else {
        u32 v34 = self->mUnk30;
        u32 m127;
        void* m113;
        void* m124;
        if ((u32)(v34 + 0x1u) == 0) {
            m113 = a1;  // warm 1
            goto tail9;  // warm 1
        }
        {
            EntityBase* ent3 = FindAliveTypedEntityRare((EntityWorld*)a1, v34, 0x228A335Du);
            if (!ent3) {
                m113 = a1;  // warm 1
                goto tail9;  // warm 1
            } else {
                u64 v35 = (u64)ent3;
                new ((frame + 0x50)) Result(Fn_Init2C6EE4(v35, a1));
                u32 v40 = (u32)At<u8>(frame, 0x5C);
                if (v40 == 0) {
                    m113 = a1;  // warm 1
                    goto tail9;  // warm 1
                }
                u32 v41 = self->mUnk08;
                if ((u32)(v41 + 0x1u) == 0) {
                    m113 = a1;  // warm 1
                    goto tail9;  // warm 1
                }
                EntityBase* ent4 = FindAliveTypedEntityRare((EntityWorld*)a1, v41, 0xBCA078F7u);
                if (!ent4) {
                    m113 = a1;  // warm 1
                    goto tail9;  // warm 1
                } else {
                    u64 v42 = (u64)ent4;
                    u64 v47 = At<u64>((void*)v42, 0x2E8);
                    u64 v48 = At<u64>((void*)v47, 0x0);
                    f32 r8 = Fn_71002C7140(v48, (frame + 0x50));
                    u32 t26 = (u32)((!(r8 > 0.0f)) ? 0x2u : 0x0u + 1);
                    m127 = t26;
                    m124 = a1;
                    goto tail11;
                }
            }
        }
        tail9:;
        {
            m127 = 0x1;
            m124 = m113;
        }
        tail11:;
        m138 = m127;
        m135 = m124;
    }
    u64 t27 = (u64)((u64)m138 | 0x400000000ull);
    At<u64>(frame, 0x20) = t27;
    u32 v49 = self->mUnk30;
    f32 m233;
    f32 m223;
    EntityBase* ent5 = FindTypedEntityOnce((EntityWorld*)m135, v49, 0x228A335Du);
    if (!ent5) {
        m223 = 0.0f;
    } else {
        f32 m213;
        f32 m203;
        f32 m194;
        u64 v50 = (u64)ent5;
        new ((frame + 0x50)) Result(Fn_Init2C6EE4(v50, m135));
        u32 v55 = (u32)At<u8>(frame, 0x5C);
        f32 m185;
        if (v55 == 0) {
            m185 = 0.0f;
        } else {
            u32 v56 = self->mUnk08;
            f32 m176;
            f32 m168;
            EntityBase* ent6 = FindTypedEntityOnce((EntityWorld*)m135, v56, 0xBCA078F7u);
            if (!ent6) {
                m168 = 0.0f;
            } else {
                f32 m160;
                f32 m152;
                f32 m144;
                u64 v57 = (u64)ent6;
                u64 v62 = At<u64>((void*)v57, 0x2E8);
                u64 v63 = At<u64>((void*)v62, 0x0);
                f32 r12 = Fn_71002C7140(v63, (frame + 0x50));
                f32 v64 = At<f32>(G_71013BE4D4, 0);
                f32 t36 = r12 * v64;
                f32 t37 = __builtin_fabsf(t36);
                m144 = t37;
                m152 = m144;
                m160 = m152;
                m168 = m160;
            }
            m176 = m168;
            m185 = m176;
        }
        m194 = m185;
        m203 = m194;
        m213 = m203;
        m223 = m213;
    }
    m233 = m223;
    At<f32>(frame, 0x28) = m233;
    At<u32>(frame, 0x2C) = 0x2;
    u32 v65 = At<u32>(frame, 0x30);
    u32 m267;
    if (v65 != 0) {
        m267 = v65;
    } else {
        u32 v66 = self->mUnk08;
        u32 m258;
        if ((u32)(v66 + 0x1u) == 0) {
            goto tail12;  // warm 1
        }
        {
            EntityBase* ent7 = FindAliveTypedEntityRare((EntityWorld*)m135, v66, 0xBCA078F7u);
            if (!ent7) {
                goto tail12;  // warm 1
            } else {
                u64 v67 = (u64)ent7;
                u32 v72 = (u32)At<u8>((void*)v67, 0x3A0);
                u32 m240;
                if (v72 != 0) {
                    u32 v73 = At<u32>((void*)v67, 0x39C);  // warm 1
                    m240 = v73;  // warm 1
                } else {
                    u32 v74 = At<u32>((void*)v67, 0x394);
                    u32 v75 = (u32)At<u8>((void*)v67, 0x398);
                    u32 t42 = (u32)(((v74 != 0x0u) ? v75 != 0x0u : 0) ? 0x1u + 1 : 0x1u);
                    m240 = t42;
                }
                m258 = m240;
                goto tail14;
            }
        }
        tail12:;
        {
            m258 = 0x1;
        }
        tail14:;
        m267 = m258;
    }
    u64 t43 = (u64)((u64)m267 | 0x400000000ull);
    At<u64>(frame, 0x30) = t43;
    u32 v76 = At<u32>(frame, 0x38);
    u32 m294;
    if (v76 != 0) {
        m294 = v76;
    } else {
        u32 v77 = self->mUnk30;
        u32 m285;
        if ((u32)(v77 + 0x1u) == 0) {
            goto tail15;
        }
        {
            EntityBase* ent8 = FindAliveTypedEntityRare((EntityWorld*)m135, v77, 0x228A335Du);
            if (!ent8) {
                goto tail15;
            } else {
                u64 v78 = (u64)ent8;
                u32 v83 = (u32)At<u16>((void*)v78, 0x3D0);
                if (!((u64)v83 >= 0x100ull)) {
                    goto tail15;
                }
                u64 t48 = (u64)((u64)((s64)(u64)((u64)v83 << 56) >> 56) << 2);
                u64 t49 = (u64)(G_71013CFE5C) + t48;
                u32 v84 = At<u32>((void*)t49, 0x0);
                m285 = v84;
                goto tail16;
            }
        }
        tail15:;
        {
            m285 = 0x1;
        }
        tail16:;
        m294 = m285;
    }
    u64 t50 = (u64)((u64)m294 | 0x400000000ull);
    At<u64>(frame, 0x38) = t50;
    u64 v85 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v85;
    if (!((u32)v85 == 0)) {
        u64 l3 = (u64)(u64)(u8*)&ret + 0x8;
        u64 l4 = v85;
        u64 l5 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v86 = At<u32>((void*)l5, 0x0);
            u32 v87 = At<u32>((void*)l5, 0x4);
            u64 t51 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l3, 0x0) = v86;
            At<u32>((void*)l3, 0x4) = v87;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)((u64)l3 + 0x8);
                u64 nl4 = t51;
                u64 nl5 = (u64)((u64)l5 + 0x8);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    return ret;
}
