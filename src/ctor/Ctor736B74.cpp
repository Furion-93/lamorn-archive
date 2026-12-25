// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CFE18[] __asm__("g_71013CFE18");
extern u8 G_71013CFE44[] __asm__("g_71013CFE44");
extern u8 G_71013CFE5C[] __asm__("g_71013CFE5C");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
Result Fn_7100217F10(u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100217F10");
u32 Fn_7100737018(void*, u64) __asm__("Fn_7100737018");
u32 Fn_LookupHashRecord(void*) __asm__("_Z16LookupHashRecordPKj");

struct Obj736B74 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x30];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0xC];
    u32 mUnk70;  // 0x70
};

struct Ret736B74 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret736B74 Init736B74(Obj736B74* self, u64 a1, u32 a2, u8* a3);

// 0x7100736B74
Ret736B74 Init736B74(Obj736B74* self, u64 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x80];
    Ret736B74 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0x24) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)((u64)a3 + 0x8);
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(frame + 0x28);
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
    u32 v3 = self->mUnk28;
    At<u8>(frame, 0x1C) = 0x0;
    u32 m103;
    if ((u32)(v3 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v3);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v4 = (u64)ent0;
            u64 v7 = At<u64>((void*)v4, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            u32 r0 = ((u32 (*)(u64))v8)(v4);
            if (((u32)r0 == 0xCDB24FADu) ? (u64)(u64)((frame + 0x0)) == (u64)((u64)v4 + 0x6D8) : 1) {
                goto tail0;
            }
            u32 v9 = (u32)At<u8>((void*)v4, 0x6F4);
            u32 m13;
            if (!(v9 != 0)) {
                At<u8>(frame, 0x1C) = 0x0;
                goto tail0;
            }
            {
                u64 v10 = At<u64>((void*)v4, 0x6D8);
                u64 v11 = At<u64>((void*)v4, 0x6E0);
                u64 v12 = At<u64>((void*)v4, 0x6E8);
                At<u8>(frame, 0x1C) = 0x1;
                At<u64>(frame, 0x10) = v12;
                u32 v13 = At<u32>((void*)v4, 0x6F0);
                At<u32>(frame, 0x18) = v13;
                At<u64>(frame, 0x0) = v10;
                u32 v14 = At<u32>(frame, 0x28);
                At<u64>(frame, 0x8) = v11;
                if (!(v14 != 0)) {
                    goto tail5;
                }
                m13 = v14;
                goto tail6;
            }
            tail5:;
            {
                u64 v15 = (u64)(s32)At<u32>(frame, 0x14);
                u64 t5 = (u64)&((f32*)(G_71013CFE18))[v15];
                u32 v16 = At<u32>((void*)t5, 0x0);
                m13 = v16;
            }
            tail6:;
            m103 = m13;
            goto tail7;
        }
    }
    tail0:;
    {
        u32 v17 = At<u32>(frame, 0x28);
        u32 m85;
        if (v17 != 0) {
            m85 = v17;
        } else {
            u32 v18 = self->mUnk28;
            u32 m67;
            if ((u32)(v18 + 0x1u) == 0) {
                goto tail8;  // cold
            }
            {
                EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v18, 0xCDB24FADu);
                if (!ent1) {
                    goto tail8;  // cold
                } else {
                    u64 v19 = (u64)ent1;
                    u64 v24 = (u64)(s32)At<u32>((void*)v19, 0x624);
                    u64 t10 = (u64)&((f32*)(G_71013CFE18))[v24];
                    u32 v25 = At<u32>((void*)t10, 0x0);
                    m67 = v25;
                    goto tail10;
                }
            }
            tail8:;
            {
                m67 = 0x3;
            }
            tail10:;
            m85 = m67;
        }
        m103 = m85;
    }
    tail7:;
    u64 t11 = (u64)((u64)m103 | 0x400000000ull);
    At<u64>(frame, 0x28) = t11;
    u32 v26 = At<u32>(frame, 0x30);
    u32 m157;
    if (v26 != 0) {
        m157 = v26;
    } else {
        u32 v27 = self->mUnk5C;
        u32 m139;
        if ((u32)(v27 + 0x1u) == 0) {
            goto tail11;  // cold
        }
        {
            EntityBase* ent2 = FindAliveTypedEntity((EntityWorld*)a1, v27, 0xA60A6693u);
            if (!ent2) {
                goto tail11;  // cold
            } else {
                u64 v28 = (u64)ent2;
                u64 v33 = (u64)(s32)At<u32>((void*)v28, 0xD8);
                u64 t16 = (u64)&((f32*)(G_71013CFE44))[v33];
                u32 v34 = At<u32>((void*)t16, 0x0);
                m139 = v34;
                goto tail13;
            }
        }
        tail11:;
        {
            m139 = 0x1;
        }
        tail13:;
        m157 = m139;
    }
    u32 v35 = (u32)At<u8>(frame, 0x1C);
    u64 t17 = (u64)((u64)m157 | 0x400000000ull);
    At<u64>(frame, 0x30) = t17;
    u32 v36 = At<u32>(frame, 0x38);
    u32 m446;
    if (v35 != 0) {
        u32 m159;  // cold
        if (v36 == 0) {  // cold
            u64 v37 = (u64)(s32)At<u32>(frame, 0x18);  // cold
            u64 t18 = (u64)&((f32*)(G_71013CFE5C))[v37];  // cold
            u32 v38 = At<u32>((void*)t18, 0x0);  // cold
            m159 = v38;  // cold
        } else {
            m159 = v36;  // cold
        }
        u64 t19 = (u64)((u64)m159 | 0x400000000ull);  // cold
        At<u64>(frame, 0x38) = t19;  // cold
        goto tail14;  // cold
    }
    {
        u32 m285;
        if (v36 != 0) {
            u64 t20 = (u64)((u64)v36 | 0x400000000ull);  // cold
            At<u64>(frame, 0x38) = t20;  // cold
            goto tail15;  // cold
        } else {
            u32 r3 = Fn_7100737018(self, a1);
            u32 v39 = (u32)At<u8>(frame, 0x1C);
            u64 t21 = (u64)((u64)(u32)r3 | 0x400000000ull);
            At<u64>(frame, 0x38) = t21;
            if (v39 != 0) {
                goto tail14;  // cold
            } else {
                goto tail15;
            }
        }
        tail15:;
        {
            u32 v40 = At<u32>(frame, 0x40);
            u32 m267;
            if (v40 != 0) {
                m267 = (u64)v40;
            } else {
                u64 v41 = At<u64>(G_71013CB294, 0);
                u64 v42 = At<u64>(G_71013CB294, 0x8);
                u32 v43 = At<u32>(G_71013CB294, 0x10);
                At<u32>(frame, 0x78) = v43;
                u32 v44 = self->mUnk60;
                At<u64>(frame, 0x68) = v41;
                At<u64>(frame, 0x70) = v42;
                EntityBase* ent3 = FindTypedEntityEven((EntityWorld*)a1, v44, 0x4A8D8E14u);
                if (ent3) {
                    u64 v45 = (u64)ent3;
                    u64 r4 = 0x4A8D8E14u;
                    u64 t26 = (u64)(v45 + 0x1B38ull);
                    new ((frame + 0x68)) Result(Fn_7100217F10(r4, a1, t26, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                }
                u32 v50 = At<u32>(frame, 0x68);
                u32 m250;
                if (v50 == 0x1344B4AAu) {
                    m250 = 0x1;  // cold
                } else {
                    u32 r6 = Fn_LookupHashRecord((frame + 0x68));
                    m250 = r6;
                }
                m267 = m250;
            }
            m285 = m267;
        }
        m446 = m285;
        goto tail18;
    }
    tail14:;
    {
        u32 v51 = At<u32>(frame, 0x40);
        void* m410;
        u32 m428;
        if (!(v51 != 0)) {
            m410 = (frame + 0x0);
            goto tail19;
        }
        {
            u32 v52 = At<u32>(frame, 0x40);
            u32 m392;
            if (v52 != 0) {
                m392 = v52;
            } else {
                u64 v53 = At<u64>(G_71013CB294, 0);
                u64 v54 = At<u64>(G_71013CB294, 0x8);
                u32 v55 = At<u32>(G_71013CB294, 0x10);
                At<u32>(frame, 0x78) = v55;
                u32 v56 = self->mUnk60;
                At<u64>(frame, 0x68) = v53;
                At<u64>(frame, 0x70) = v54;
                EntityBase* ent4 = FindTypedEntityEven((EntityWorld*)a1, v56, 0x4A8D8E14u);
                if (ent4) {
                    u64 v57 = (u64)ent4;
                    u64 r7 = 0x4A8D8E14u;
                    u64 t31 = (u64)(v57 + 0x1B38ull);
                    new ((frame + 0x68)) Result(Fn_7100217F10(r7, a1, t31, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3)));
                }
                u32 v62 = At<u32>(frame, 0x68);
                if (!(v62 == 0x1344B4AAu)) {
                    m410 = (frame + 0x68);
                    goto tail19;
                }
                m392 = 0x1;
            }
            m428 = (u64)m392;
            goto tail20;
        }
        tail19:;
        {
            u32 r9 = Fn_LookupHashRecord(m410);
            m428 = r9;
        }
        tail20:;
        m446 = m428;
    }
    tail18:;
    u64 t32 = (u64)((u64)(u32)m446 | 0x400000000ull);
    At<u64>(frame, 0x40) = t32;
    u32 v63 = At<u32>(frame, 0x48);
    u32 m524;
    u32 m512;
    if (v63 != 0) {
        m524 = v63;
        m512 = m446;
    } else {
        u32 v64 = self->mUnk0C;
        u32 m502;
        u32 m468;
        u32 m490;
        if ((u32)(v64 + 0x1u) == 0) {
            m468 = m446;  // cold
            goto tail21;  // cold
        }
        {
            EntityBase* ent5 = FindAliveTypedEntity((EntityWorld*)a1, v64, 0x97422C3Fu);
            if (!ent5) {
                m468 = m446;  // cold
                goto tail21;  // cold
            } else {
                u64 v65 = (u64)ent5;
                u32 r10 = 0x97422C3Fu;
                u64 v70 = (u64)(s32)At<u32>((void*)v65, 0x88);
                u64 t37 = (u64)&((f32*)(G_71013D0B34))[v70];
                u32 v71 = At<u32>((void*)t37, 0x0);
                m502 = v71;
                m490 = r10;
                goto tail23;
            }
        }
        tail21:;
        {
            m502 = 0x1;
            m490 = m468;
        }
        tail23:;
        m524 = m502;
        m512 = m490;
    }
    u64 t38 = (u64)((u64)m524 | 0x400000000ull);
    At<u64>(frame, 0x48) = t38;
    u32 v72 = At<u32>(frame, 0x50);
    u32 m590;
    u32 m578;
    if (v72 != 0) {
        m590 = v72;
        m578 = m512;
    } else {
        u32 v73 = self->mUnk70;
        u32 m568;
        u32 m534;
        u32 m556;
        if ((u32)(v73 + 0x1u) == 0) {
            m534 = m512;  // cold
            goto tail24;  // cold
        }
        {
            EntityBase* ent6 = FindAliveTypedEntity((EntityWorld*)a1, v73, 0xAE80928Bu);
            if (!ent6) {
                m534 = m512;  // cold
                goto tail24;  // cold
            } else {
                u64 v74 = (u64)ent6;
                u32 r11 = 0xAE80928Bu;
                u32 v79 = At<u32>((void*)v74, 0x3C);
                m568 = v79;
                m556 = r11;
                goto tail26;
            }
        }
        tail24:;
        {
            m568 = 0x1;
            m556 = m534;
        }
        tail26:;
        m590 = m568;
        m578 = m556;
    }
    u64 t43 = (u64)((u64)m590 | 0x400000000ull);
    At<u64>(frame, 0x50) = t43;
    u64 v80 = (u64)(s32)At<u32>(frame, 0x24);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v80;
    if (!((u32)v80 == 0)) {
        u64 l3 = (u64)(u64)(frame + 0x28);
        u64 l4 = v80;
        u64 l5 = (u64)(u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v81 = At<u32>((void*)l3, 0x0);
            u32 v82 = At<u32>((void*)l3, 0x4);
            u64 t44 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l5, 0x0) = v81;
            At<u32>((void*)l5, 0x4) = v82;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)((u64)l3 + 0x8);
                u64 nl4 = t44;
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
