// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_710053E828[] __asm__("g_710053E828");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7610[] __asm__("g_71017B7610");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_71005AD13C(void*, void*) __asm__("Fn_71005AD13C");
void Fn_71006B5EB0(void*, void*) __asm__("Fn_71006B5EB0");
u64 Fn_71007B6BD4(u64, u64) __asm__("Fn_71007B6BD4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReserveOwnedPtrs(void*, u64) __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7B65BC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void Fn_71007B65BC(Obj7B65BC* self, u8* a1, u64 a2) __asm__("Fn_71007B65BC");

// 0x71007B65BC
void Fn_71007B65BC(Obj7B65BC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x260];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x19);
    u64 m293;
    if (v1 == 0) {
        m293 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk10;
        At<u32>(frame, 0x150) = 0xD855B36E;
        At<u32>(frame, 0x140) = (u32)a2;
        At<void*>(frame, 0x130) = self;
        At<void*>(frame, 0x138) = (u8*)a1 + 0x38;
        At<u32>(frame, 0x100) = (u32)a2;
        At<void*>(frame, 0x0) = a1;
        At<u64>(frame, 0x148) = 0x0;
        At<u64>(frame, 0x158) = 0x0;
        At<u64>(frame, 0x108) = 0x0;
        At<u64>(frame, 0x118) = 0x0;
        At<u8>(frame, 0xA8) = 0x0;
        At<u32>(frame, 0xB0) = 0xFFFFFFFF;
        At<void*>(frame, 0x120) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x128) = (u8*)v2 + 0x40;
        At<void*>(frame, 0xE0) = (u8*)a1 + 0x38;
        At<void*>(frame, 0xE8) = (u8*)v2 + 0x40;
        At<void*>(frame, 0xF0) = self;
        At<void*>(frame, 0xF8) = (u8*)a1 + 0x38;
        At<u32>(frame, 0x110) = 0xA7DB53C1;
        u64 v3 = At<u64>((void*)v2, 0x58);
        u32 v4 = (u64)(s32)At<u32>((void*)v2, 0x50);
        u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
        At<u32>(frame, 0xD8) = 0xFFFFFFFF;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x0;
        At<u64>(frame, 0xB8) = 0x0;
        At<u64>(frame, 0xC0) = 0x0;
        At<u64>(frame, 0x78) = v3;
        At<u64>(frame, 0x80) = t0;
        At<void*>(frame, 0x88) = (frame + 0x120);
        u32 m25;
        if ((u32)v4 == 0) {
            goto tail0;
        }
        {
            Fn_7100085A70((u64)(u64)(frame + 0x120), (frame + 0x78), t0, (frame + 0x90));
            u32 v5 = (u32)At<u8>(frame, 0xA8);
            if (!(v5 != 0)) {
                goto tail0;
            }
            u64 v6 = At<u64>(frame, 0x90);
            u64 v7 = At<u64>(frame, 0x98);
            At<u64>(frame, 0x1A8) = v6;
            At<u64>(frame, 0x1B0) = v7;
            u64 v8 = At<u64>(frame, 0xA0);
            At<u64>(frame, 0x1B8) = v8;
            Fn_memcpy((frame + 0x160), (frame + 0xB0), 0x2C);
            m25 = 0x1;
            goto tail1;
        }
        tail0:;
        {
            Fn_memcpy((frame + 0x160), (frame + 0xB0), 0x2C);
            m25 = 0x0;
        }
        tail1:;
        u64 v9 = At<u64>(frame, 0x78);
        u64 v10 = At<u64>(frame, 0x80);
        At<u8>(frame, 0x1C0) = (u8)m25;
        At<u64>(frame, 0x190) = v9;
        At<u64>(frame, 0x198) = v10;
        u64 v11 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x1A0) = v11;
        Fn_memcpy((frame + 0x1C8), (frame + 0x160), 0x2C);
        u64 v12 = At<u64>(frame, 0x190);
        u64 v13 = At<u64>(frame, 0x198);
        u64 m42;
        if ((u8*)v12 == (u8*)v13) {
            m42 = 0x0;  // cold
        } else {
            u64 l0 = v13;
            u64 l1 = 0x0;
            for (;;) {
                u64 v14 = At<u64>(frame, 0x1A0);
                Fn_7100085A70(v14, (frame + 0x190), l0, (frame + 0x1A8));
                u64 v15 = At<u64>(frame, 0x190);
                u64 v16 = At<u64>(frame, 0x198);
                if ((u8*)v15 != (u8*)v16) {
                    u64 nl0 = v16;
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m42 = (u64)((u64)l1 + 0x1);
        }
        u64 v17 = At<u64>(frame, 0xE8);
        u32 v18 = (u64)(s32)At<u32>((void*)v17, 0x10);
        At<void*>(frame, 0x20) = (frame + 0xE0);
        u64 v19 = At<u64>((void*)v17, 0x18);
        At<u8>(frame, 0x40) = 0x0;
        At<u32>(frame, 0x48) = 0xFFFFFFFF;
        At<u32>(frame, 0x70) = 0xFFFFFFFF;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        u64 t1 = (u64)(v19 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x30u);
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x10) = v19;
        At<u64>(frame, 0x18) = t1;
        u32 m60;
        if ((u32)v18 == 0) {
            goto tail2;
        }
        {
            Fn_7100085A70((u64)(u64)(frame + 0xE0), (frame + 0x10), t1, (frame + 0x28));
            u32 v20 = (u32)At<u8>(frame, 0x40);
            if (!(v20 != 0)) {
                goto tail2;
            }
            u64 v21 = At<u64>(frame, 0x28);
            u64 v22 = At<u64>(frame, 0x30);
            At<u64>(frame, 0x1A8) = v21;
            At<u64>(frame, 0x1B0) = v22;
            u64 v23 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x1B8) = v23;
            Fn_memcpy((frame + 0x160), (frame + 0x48), 0x2C);
            m60 = 0x1;
            goto tail3;
        }
        tail2:;
        {
            Fn_memcpy((frame + 0x160), (frame + 0x48), 0x2C);
            m60 = 0x0;
        }
        tail3:;
        u64 v24 = At<u64>(frame, 0x10);
        u64 v25 = At<u64>(frame, 0x18);
        At<u8>(frame, 0x1C0) = (u8)m60;
        At<u64>(frame, 0x190) = v24;
        At<u64>(frame, 0x198) = v25;
        u64 v26 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x1A0) = v26;
        Pair2 p8 = Fn_memcpy((frame + 0x1C8), (frame + 0x160), 0x2C);
        u32 r8 = p8.x;
        u32 y8 = p8.y;
        u64 v27 = At<u64>(frame, 0x190);
        u64 v28 = At<u64>(frame, 0x198);
        u64 m76;
        u32 m74;
        u64 m75;
        u32 m73;
        if ((u8*)v27 == (u8*)v28) {
            m76 = 0x0;  // warm 1
            m74 = y8;  // warm 1
            m75 = v28;  // warm 1
            m73 = r8;  // warm 1
        } else {
            u32 m66;
            u64 m67;
            u32 m65;
            u64 l2 = v28;
            u64 l3 = 0x0;
            for (;;) {
                u64 v29 = At<u64>(frame, 0x1A0);
                Pair2 p9 = Fn_7100085A70(v29, (frame + 0x190), l2, (frame + 0x1A8));
                u32 r9 = p9.x;
                u32 y9 = p9.y;
                u64 v30 = At<u64>(frame, 0x190);
                u64 v31 = At<u64>(frame, 0x198);
                if ((u8*)v30 != (u8*)v31) {
                    u64 nl2 = v31;
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m66 = y9;
                    m67 = v31;
                    m65 = r9;
                    break;
                }
            }
            m76 = (u64)((u64)l3 + 0x1);
            m74 = m66;
            m75 = m67;
            m73 = m65;
        }
        u64 t2 = (u64)(m76 + m42);
        u32 v32 = self->mUnk38;
        u64 t3 = (u64)(t2 + (u64)(s32)v32);
        u64 v33 = (u64)(s32)self->mUnk3C;
        u32 m132;
        if (t3 <= v33) {
            m132 = m73;
        } else {
            u64 t4 = (u64)(t3 << 3);
            u32 m87;
            u64 m88;
            u64 m86;
            u64 m83;
            u32 m84;
            u64 m85;
            if (t4 == 0) {
                u64 t5 = (u64)(s32)v32;  // warm 1
                m87 = v32;  // warm 1
                m88 = t5;  // warm 1
                m86 = 0x0;  // warm 1
                m83 = t4;  // warm 1
                m84 = m74;  // warm 1
                m85 = m75;  // warm 1
            } else {
                Pair2 p10 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
                u64 r10 = p10.x;
                u32 y10 = p10.y;
                u32 v34 = self->mUnk38;
                u64 t6 = (u64)(s32)v34;
                m87 = v34;
                m88 = t6;
                m86 = r10;
                m83 = r10;
                m84 = y10;
                m85 = 0x0;
            }
            u64 v35 = self->mUnk40;
            u64 m125;
            u32 m121;
            u64 m123;
            if (m87 != 0) {
                u64 t7 = (u64)(m88 << 3);  // warm 1
                u64 l4 = v35;  // warm 1
                u64 l5 = t7;  // warm 1
                u64 l6 = m86;  // warm 1
                for (;;) {  // warm 1
                    u64 v36 = At<u64>((void*)l4, 0x0);  // warm 1
                    u64 t8 = (u64)(l5 - 0x8ull);  // warm 1
                    At<u64>((void*)l4, 0x0) = 0x0;  // warm 1
                    At<u64>((void*)l6, 0x0) = v36;  // warm 1
                    if (l5 != 0x8ull) {  // warm 1
                        u64 nl4 = (u64)((u64)l4 + 0x8);  // warm 1
                        u64 nl5 = t8;  // warm 1
                        u64 nl6 = (u64)((u64)l6 + 0x8);  // warm 1
                        l4 = nl4;  // warm 1
                        l5 = nl5;  // warm 1
                        l6 = nl6;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v37 = self->mUnk40;  // warm 1
                u64 v38 = (u64)(s32)self->mUnk38;  // warm 1
                u64 m113;  // warm 1
                u32 m109;  // warm 1
                u64 m111;  // warm 1
                if ((u32)v38 == 0) {  // warm 1
                    m113 = v37;  // warm 1
                    m109 = m84;  // warm 1
                    m111 = m85;  // warm 1
                } else {
                    u64 t9 = (u64)(v38 << 3);  // warm 1
                    u32 m102;  // warm 1
                    u64 l7 = m83;  // warm 1
                    u64 l8 = t9;  // warm 1
                    u64 l9 = v37;  // warm 1
                    for (;;) {  // warm 1
                        u64 v39 = At<u64>((void*)l9, 0x0);  // warm 1
                        u64 m95;  // warm 1
                        u32 m96;  // warm 1
                        if (v39 != 0) {  // warm 1
                            At<u64>((void*)l9, 0x0) = 0x0;  // warm 1
                            u64 v40 = At<u64>((void*)v39, 0x0);  // warm 1
                            u64 v41 = At<u64>((void*)v40, 0x8);  // warm 1
                            Pair2 p11 = ((Pair2 (*)(u64, u64, u64))v41)(v39, JUNK_X(1), JUNK_X(2));  // warm 1
                            u64 r11 = p11.x;  // warm 1
                            u32 y11 = p11.y;  // warm 1
                            m95 = r11;  // warm 1
                            m96 = y11;  // warm 1
                        } else {
                            m95 = v39;  // warm 1
                            m96 = 0x0;  // warm 1
                        }
                        u64 t10 = (u64)(l8 - 0x8ull);  // warm 1
                        if (l8 != 0x8ull) {  // warm 1
                            u64 nl7 = m95;  // warm 1
                            u64 nl8 = t10;  // warm 1
                            u64 nl9 = (u64)((u64)l9 + 0x8);  // warm 1
                            l7 = nl7;  // warm 1
                            l8 = nl8;  // warm 1
                            l9 = nl9;  // warm 1
                            continue;
                        } else {
                            m102 = m96;  // warm 1
                            break;
                        }
                    }
                    u64 v42 = self->mUnk40;  // warm 1
                    m113 = v42;  // warm 1
                    m109 = m102;  // warm 1
                    m111 = 0x0;  // warm 1
                }
                m125 = m113;  // warm 1
                m121 = m109;  // warm 1
                m123 = m111;  // warm 1
            } else {
                m125 = v35;
                m121 = m84;
                m123 = m85;
            }
            u32 r12 = Fn_Free(m125);
            self->mUnk40 = m86;
            self->mUnk3C = (u32)t3;
            m132 = r12;
        }
        u64 v43 = At<u64>(frame, 0x128);
        u32 v44 = (u64)(s32)At<u32>((void*)v43, 0x10);
        u64 v45 = At<u64>((void*)v43, 0x18);
        At<void*>(frame, 0x1A0) = (frame + 0x120);
        At<u8>(frame, 0x1C0) = 0x0;
        At<u32>(frame, 0x1C8) = 0xFFFFFFFF;
        At<u32>(frame, 0x1F0) = 0xFFFFFFFF;
        At<u64>(frame, 0x1D0) = 0x0;
        At<u64>(frame, 0x1D8) = 0x0;
        u64 t11 = (u64)(v45 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x30u);
        At<u64>(frame, 0x1E0) = 0x0;
        At<u64>(frame, 0x1E8) = 0x0;
        At<u64>(frame, 0x190) = v45;
        At<u64>(frame, 0x198) = t11;
        u64 m148;
        u64 m147;
        u32 m144;
        if ((u32)v44 == 0) {
            m148 = v45;
            m147 = t11;
            m144 = m132;
        } else {
            u32 r13 = ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)((u64)(u64)(frame + 0x120), (frame + 0x190), t11, (frame + 0x1A8));
            u64 v46 = At<u64>(frame, 0x190);
            u64 v47 = At<u64>(frame, 0x198);
            m148 = v46;
            m147 = v47;
            m144 = r13;
        }
        u32 m222;
        if ((u8*)m148 == (u8*)m147) {
            m222 = m144;
        } else {
            u64 v48 = At<u64>(frame, 0x0);
            u32 m212;
            u32 l10 = m144;
            u64 l11 = m147;
            for (;;) {
                u32 v49 = At<u32>(frame, 0x1F0);
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)v48, v49, 0xD855B36Eu);
                if (ent0) {
                    u64 v50 = (u64)ent0;
                    u64 r15 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                    At<void*>((void*)r15, 0x0) = G_71017B7610;
                    At<u64>((void*)r15, 0x8) = 0x0;
                    At<u64>((void*)r15, 0x10) = 0x0;
                    At<void*>((void*)r15, 0x18) = self;
                    At<void*>((void*)r15, 0x20) = G_710053E828;
                    At<u64>((void*)r15, 0x28) = 0x0;
                    At<u64>((void*)r15, 0x30) = 0x0;
                    At<void*>((void*)r15, 0x38) = (u8*)v50 + 0x40;
                    u64 v55 = At<u64>((void*)v50, 0x48);
                    At<u64>((void*)r15, 0x8) = v55;
                    At<u64>((void*)r15, 0x10) = 0x0;
                    if (v55 != 0) {
                        At<u64>((void*)v55, 0x10) = r15;
                    }
                    u64 v56 = At<u64>((void*)v50, 0x50);
                    At<void*>((void*)v50, 0x50) = (u8*)v56 + 0x1;
                    u64 v57 = At<u64>((void*)v50, 0x40);
                    if (!(v57 != 0)) {
                        At<u64>((void*)v50, 0x40) = r15;
                    }
                    u64 v58 = At<u64>((void*)v50, 0x48);
                    if (!((u8*)v58 != (u8*)v55)) {
                        At<u64>((void*)v50, 0x48) = r15;
                    }
                    u32 v59 = self->mUnk38;
                    u32 v60 = self->mUnk3C;
                    u32 m156;
                    if ((s32)v59 >= (s32)v60) {
                        u32 t16 = (u32)(v60 << 1);  // warm 1
                        u32 t17 = (u32)((v60 == 0x0u) ? 0x4u : t16);  // warm 1
                        u64 t18 = (u64)(s32)t17;  // warm 1
                        Fn_ReserveOwnedPtrs((u8*)self + 0x38, t18);  // warm 1
                        u32 v61 = self->mUnk38;  // warm 1
                        m156 = v61;  // warm 1
                    } else {
                        m156 = v59;
                    }
                    u32 t19 = (u32)(m156 + 0x1u);
                    self->mUnk38 = t19;
                    u64 v62 = self->mUnk40;
                    u64 t20 = (u64)((u8*)v62) + ((u64)(s32)m156 << 3);
                    At<u64>((void*)t20, 0x0) = r15;
                }
                u64 v63 = At<u64>(frame, 0x198);
                u64 v64 = At<u64>(frame, 0x1A0);
                u32 r17 = ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)(v64, (frame + 0x190), v63, (frame + 0x1A8));
                u64 v65 = At<u64>(frame, 0x190);
                u64 v66 = At<u64>(frame, 0x198);
                if ((u8*)v65 != (u8*)v66) {
                    l10 = r17;
                    continue;
                } else {
                    m212 = r17;
                    break;
                }
            }
            m222 = m212;
        }
        u64 v67 = At<u64>(frame, 0xE8);
        u32 v68 = (u64)(s32)At<u32>((void*)v67, 0x10);
        u64 v69 = At<u64>((void*)v67, 0x18);
        At<void*>(frame, 0x1A0) = (frame + 0xE0);
        At<u8>(frame, 0x1C0) = 0x0;
        At<u32>(frame, 0x1C8) = 0xFFFFFFFF;
        At<u32>(frame, 0x1F0) = 0xFFFFFFFF;
        At<u64>(frame, 0x1D0) = 0x0;
        At<u64>(frame, 0x1D8) = 0x0;
        u64 t21 = (u64)(v69 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x30u);
        At<u64>(frame, 0x1E0) = 0x0;
        At<u64>(frame, 0x1E8) = 0x0;
        At<u64>(frame, 0x190) = v69;
        At<u64>(frame, 0x198) = t21;
        u64 m243;
        u64 m242;
        u32 m239;
        if ((u32)v68 == 0) {
            m243 = v69;
            m242 = t21;
            m239 = m222;
        } else {
            u32 r18 = ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)((u64)(u64)(frame + 0xE0), (frame + 0x190), t21, (frame + 0x1A8));
            u64 v70 = At<u64>(frame, 0x190);
            u64 v71 = At<u64>(frame, 0x198);
            m243 = v70;
            m242 = v71;
            m239 = r18;
        }
        u32 m275;
        if ((u8*)m243 != (u8*)m242) {
            u64 v72 = At<u64>(frame, 0x0);  // warm 1
            u32 m267;  // warm 1
            u32 l12 = m239;  // warm 1
            for (;;) {  // warm 1
                u32 v73 = At<u32>(frame, 0x1F0);  // warm 1
                u64 m248;  // warm 1
                if ((u32)(v73 + 0x1u) == 0) {  // warm 1
                    goto tail4;  // warm 1
                }
                {
                    u64 t22 = (u64)((u64)v73 & 0x1FFFFull);  // warm 1
                    u64 t24 = (u64)&((Elem10*)((u8*)v72 + 0x570160))[t22];  // warm 1
                    u64 v74 = At<u64>((void*)t24, 0x0);  // warm 1
                    if (v74 == 0) {  // warm 1
                        goto tail4;  // warm 1
                    }
                    u32 v75 = At<u32>((void*)v74, 0x18);  // warm 1
                    if (v75 != v73) {  // warm 1
                        goto tail4;  // warm 1
                    }
                    u32 v76 = (u32)At<u8>((void*)v74, 0x1C);  // warm 1
                    u32 t25 = (u32)(v76 & 0x6u);  // warm 1
                    if (t25 != 0x2u) {  // warm 1
                        goto tail4;  // warm 1
                    }
                    m248 = v74;  // warm 1
                    goto tail6;  // warm 1
                }
                tail4:;
                {
                    m248 = 0x0;  // warm 1
                }
                tail6:;
                u64 r19 = Fn_71007B6BD4(m248, JUNK_X(1));  // warm 1
                if (!(r19 == 0)) {  // warm 1
                    At<void*>(frame, 0x160) = self;  // warm 1
                    At<void*>(frame, 0x168) = G_710053E828;  // warm 1
                    At<u64>(frame, 0x170) = 0x0;  // warm 1
                    At<u64>(frame, 0x178) = 0x0;  // warm 1
                    new ((frame + 0x8)) Result(Fn_71005AD13C((u8*)r19 + 0x38, (frame + 0x160)));  // warm 1
                    Fn_71006B5EB0((u8*)self + 0x38, (frame + 0x8));  // warm 1
                    u64 v77 = At<u64>(frame, 0x8);  // warm 1
                    if (v77 != 0) {  // warm 1
                        At<u64>(frame, 0x8) = 0x0;  // warm 1
                        u64 v78 = At<u64>((void*)v77, 0x0);  // warm 1
                        u64 v79 = At<u64>((void*)v78, 0x8);  // warm 1
                        ((void (*)(u64))v79)(v77);  // warm 1
                    }
                }
                u64 v80 = At<u64>(frame, 0x198);  // warm 1
                u64 v81 = At<u64>(frame, 0x1A0);  // warm 1
                u32 r23 = ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)(v81, (frame + 0x190), v80, (frame + 0x1A8));  // warm 1
                u64 v82 = At<u64>(frame, 0x190);  // warm 1
                u64 v83 = At<u64>(frame, 0x198);  // warm 1
                if ((u8*)v82 == (u8*)v83) {  // warm 1
                    m267 = r23;  // warm 1
                    break;
                } else {
                    l12 = r23;  // warm 1
                    continue;
                }
            }
            m275 = m267;  // warm 1
        } else {
            m275 = m239;
        }
        m293 = m275;
    }
}
