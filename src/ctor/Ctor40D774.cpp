// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_710049E3DC[] __asm__("g_710049E3DC");
extern u8 G_710049E3F4[] __asm__("g_710049E3F4");
extern u8 G_7100C46D3C[] __asm__("g_7100C46D3C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
void Fn_710040DD10(void*, void*, void*) __asm__("Fn_710040DD10");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj40D774 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x260];
    u64 mUnk298;  // 0x298
    u8 mPad2A0[0x8];
    void* mUnk2A8;  // 0x2A8
};

void Init40D774(Obj40D774* self, u64 a1, f32 f0);

// 0x710040D774
void Init40D774(Obj40D774* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m12;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m6;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = v2;  // cold
        u64 l4 = (u64)v1;  // cold
        u64 l5 = 0x30;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m2;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m3 = (u64)v5;  // cold
                m4 = 0x30;  // cold
                m2 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m3 = l4;
                m4 = l5;
                m2 = l3;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);
            if ((u8*)m1 == (u8*)t0) {
                m6 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m12 = m6;  // cold
    } else {
        m12 = a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m25;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)&((f32*)(v7))[v8];
        u64 m14;
        if ((u8*)v7 == (u8*)t1) {
            m14 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m14 = t3;
        }
        m25 = m14;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m18;
        u64 l6 = v7;
        u64 l7 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l6, 0x0);
            if (v10 == 0x8F6C4769u) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if ((u8*)l6 == (u8*)t5) {
                    m18 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l6 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m18 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t8;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m18 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m25 = m18;
    }
    u32 v12 = At<u32>((void*)m25, 0x0);
    u64 m42;
    u64 m40;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v12);
    if (!ent0) {
        m40 = m12;
    } else {
        u64 m38;
        u64 m36;
        u64 v13 = (u64)ent0;
        u64 v16 = At<u64>((void*)v13, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v17)(v13, m12);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m34;
        if ((u32)r1 != 0x8F6C4769u) {
            m34 = y1;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100C46D3C;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Pair2 p2 = Fn_IdCallbackOwner40DB38_Add(v13, (frame + 0x0), 0x1);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m34 = y2;
        }
        m36 = m34;
        m38 = m36;
        m40 = m38;
    }
    m42 = m40;
    u64 v18 = self->mUnk20;
    u64 v19 = At<u64>((void*)v18, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
    u64 m54;
    if ((u32)v20 == 0) {
        u64 t13 = (u64)(v19 + (v20 << 2));
        u64 m43;
        if ((u8*)v19 == (u8*)t13) {
            m43 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v21 = At<u64>((void*)v18, 0xB0);
            u64 t14 = (u64)(v19 - v19);
            u64 t15 = (u64)(v21 + t14);
            m43 = t15;
        }
        m54 = m43;
    } else {
        u64 t16 = (u64)(v20 << 2);
        u64 m47;
        u64 l8 = v19;
        u64 l9 = t16;
        for (;;) {
            u32 v22 = At<u32>((void*)l8, 0x0);
            if (v22 == 0xBCA078F7u) {
                u64 t17 = (u64)(v19 + (v20 << 2));
                if ((u8*)l8 == (u8*)t17) {
                    m47 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v18, 0xB0);
                    u64 t18 = (u64)(l8 - v19);
                    u64 t19 = (u64)(v23 + t18);
                    m47 = t19;
                    break;
                }
            } else {
                u64 t20 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t20;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m47 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m54 = m47;
    }
    u32 v24 = At<u32>((void*)m54, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v24, 0xBCA078F7u);
    if (ent1) {
        u64 v25 = (u64)ent1;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_710049E3F4;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v25 + 0x348, 0x4E8B, (frame + 0x30)));
    }
    u64 v30 = self->mUnk20;
    u64 v31 = At<u64>((void*)v30, 0xF0);
    u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
    u64 m69;
    if ((u32)v32 == 0) {
        u64 t25 = (u64)(v31 + (v32 << 2));
        u64 m58;
        if ((u8*)v31 == (u8*)t25) {
            m58 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v33 = At<u64>((void*)v30, 0xB0);
            u64 t26 = (u64)(v31 - v31);
            u64 t27 = (u64)(v33 + t26);
            m58 = t27;
        }
        m69 = m58;
    } else {
        u64 t28 = (u64)(v32 << 2);
        u64 m62;
        u64 l10 = v31;
        u64 l11 = t28;
        for (;;) {
            u32 v34 = At<u32>((void*)l10, 0x0);
            if (v34 == 0xE7D5ED8Bu) {
                u64 t29 = (u64)(v31 + (v32 << 2));
                if ((u8*)l10 == (u8*)t29) {
                    m62 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v35 = At<u64>((void*)v30, 0xB0);
                    u64 t30 = (u64)(l10 - v31);
                    u64 t31 = (u64)(v35 + t30);
                    m62 = t31;
                    break;
                }
            } else {
                u64 t32 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t32;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m62 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m69 = m62;
    }
    u32 v36 = At<u32>((void*)m69, 0x0);
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v36, 0xE7D5ED8Bu);
    if (ent2) {
        u64 v37 = (u64)ent2;
        u64 r6 = Fn_710040DB28(v37);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710049E3DC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x30)) Result(Fn_710040DFB0(r6, (frame + 0x0)));
        u64 v42 = At<u64>(frame, 0x30);
        At<u64>(frame, 0x30) = 0x0;
        u64 v43 = self->mUnk298;
        if ((u8*)v43 != (u8*)v42) {
            self->mUnk298 = v42;  // cold
            if (!(v43 == 0)) {  // cold
                u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                ((void (*)(u64))v45)(v43);  // cold
                u64 v46 = At<u64>(frame, 0x30);  // cold
                if (!(v46 == 0)) {  // cold
                    At<u64>(frame, 0x30) = 0x0;  // cold
                    u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                    u64 v48 = At<u64>((void*)v47, 0x8);  // cold
                    ((void (*)(u64))v48)(v46);  // cold
                }
            }
        }
    }
    u64 v49 = self->mUnk30;
    At<u64>(frame, 0x0) = a1;
    At<void*>(frame, 0x8) = self;
    Fn_710040DD10((frame + 0x0), (u8*)v49 + 0x10, (u8*)self + 0x80);
    u64 v50 = self->mUnk30;
    Fn_710040DD10((frame + 0x0), (u8*)v50 + 0x30, (u8*)self + 0x90);
    self->mUnk2A8 = (u8*)self + 0x80;
}
