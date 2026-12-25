// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710050325C[] __asm__("g_710050325C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71002D3DE0(void*, u64) __asm__("Fn_71002D3DE0");
Pair2 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
Pair2 Fn_ReserveHeapPodElems52A784(void*, u64) __asm__("_Z25ReserveHeapPodElems52A784P12PodElemArrayILm8EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC143E8 {
    u8 mPad0[0x130];
    void* mUnk130;  // 0x130
    u8 mPad138[0x30];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u8 mPad198[0x10];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x8];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0xD80];
    u32 mUnkF50;  // 0xF50
    u32 mUnkF54;  // 0xF54
    u64 mUnkF58;  // 0xF58
};

void InitC143E8(ObjC143E8* self, u8* a1);

// 0x7100C143E8
void InitC143E8(ObjC143E8* self, u8* a1) {
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = At<u32>((void*)v0, 0x44);
    void* m229;
    u64 m227;
    void* m214;
    u64 m212;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0x3325A532u);
    if (!ent0) {
        Pair2 p2 = Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
        u64 y2 = p2.y;
        m214 = self;
        m212 = y2;
    } else {
        void* m199;
        u64 m197;
        void* m184;
        u64 m182;
        void* m169;
        u64 m167;
        u64 v2 = (u64)ent0;
        u64 v7 = At<u64>((void*)v2, 0x40);
        Pair2 p7 = Fn_71002D3DE0((u8*)self + 0x160, v7);
        u64 y7 = p7.y;
        u32 v8 = self->mUnk168;
        At<u32>(self, 0x1A0) = 0x0;
        u64 m43;
        if (v8 == 0) {
            u64 v9 = self->mUnk1A8;
            u64 m13;
            if (v9 != 0) {
                u64 t9 = (u64)HeapOwner((void*)v9);
                u64 m5;
                if (t9 == 0) {
                    m5 = v9;
                } else {
                    u64 v14 = At<u64>((void*)t9, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x30);
                    Pair2 p8 = ((Pair2 (*)(u64, u64))v15)(t9, v9);
                    u64 y8 = p8.y;
                    m5 = y8;
                }
                m13 = m5;
            } else {
                m13 = v9;
            }
            At<u64>(self, 0x1A0) = 0x0;
            self->mUnk1A8 = 0x0;
            m43 = m13;
        } else {
            u32 v16 = At<u32>(self, 0x1A4);
            u64 t10 = (u64)(s32)v8;
            u32 m36;
            u64 m33;
            if (v16 < v8) {
                u64 t11 = (u64)(t10 << 2);
                u64 r9 = Fn__ZnamPKcPv(t11, G_71013B3A56, 0x0);
                u64 v17 = self->mUnk1A8;
                u64 v18 = (u64)(s32)At<u32>(self, 0x1A0);
                u64 m18;
                if ((u32)v18 == 0) {
                    m18 = v17;
                } else {
                    u64 t12 = (u64)(v18 << 2);
                    u64 l0 = v17;
                    u64 l1 = t12;
                    u64 l2 = r9;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l0, 0x0);
                        u64 t13 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v19;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t13;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v20 = self->mUnk1A8;
                    m18 = v20;
                }
                Pair2 p10 = Fn_Free(m18);
                u64 y10 = p10.y;
                u64 v21 = (u64)(s32)self->mUnk168;
                self->mUnk1A8 = r9;
                At<u32>(self, 0x1A4) = v8;
                u32 m25;
                if ((u32)v21 != 0) {
                    u64 v22 = self->mUnk170;
                    u64 t14 = (u64)(v22 + (v21 << 2));
                    u64 l3 = r9;
                    u64 l4 = v22;
                    for (;;) {
                        u32 v23 = At<u32>((void*)l4, 0x0);
                        At<u32>((void*)l3, 0x0) = v23;
                        if ((u64)(u64)((u8*)l4 + 0x4) != t14) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v24 = self->mUnk168;
                    m25 = v24;
                } else {
                    m25 = 0x0;
                }
                m36 = m25;
                m33 = y10;
            } else {
                u64 v25 = self->mUnk1A8;
                u64 v26 = self->mUnk170;
                u64 t15 = (u64)(v26 + (t10 << 2));
                u64 l5 = v25;
                u64 l6 = v26;
                for (;;) {
                    u32 v27 = At<u32>((void*)l6, 0x0);
                    At<u32>((void*)l5, 0x0) = v27;
                    if ((u64)(u64)((u8*)l6 + 0x4) != t15) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v28 = self->mUnk168;
                m36 = v28;
                m33 = y7;
            }
            At<u32>(self, 0x1A0) = m36;
            m43 = m33;
        }
        u32 v29 = self->mUnk178;
        At<u32>(self, 0x1B0) = 0x0;
        u64 m93;
        if (v29 == 0) {
            u64 v30 = self->mUnk1B8;
            Pair2 p11 = Fn_Free(v30);
            u64 y11 = p11.y;
            At<u64>(self, 0x1B0) = 0x0;
            self->mUnk1B8 = 0x0;
            m93 = y11;
        } else {
            u32 v31 = At<u32>(self, 0x1B4);
            u64 t16 = (u64)(s32)v29;
            u32 m86;
            u64 m83;
            if (v31 < v29) {
                u64 t17 = (u64)(t16 << 3);
                u64 r12 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                u64 v32 = self->mUnk1B8;
                u64 v33 = (u64)(s32)At<u32>(self, 0x1B0);
                u64 m50;
                if ((u32)v33 != 0) {
                    u64 t18 = (u64)(v33 << 3);
                    u64 l7 = v32;
                    u64 l8 = t18;
                    u64 l9 = r12;
                    for (;;) {
                        u64 v34 = At<u64>((void*)l7, 0x0);
                        u64 t19 = (u64)(l8 - 0x8ull);
                        At<u64>((void*)l9, 0x0) = v34;
                        if (l8 != 0x8ull) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                            u64 nl8 = t19;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v35 = self->mUnk1B8;
                    m50 = v35;
                } else {
                    m50 = v32;
                }
                u64 m68;
                if (m50 != 0) {
                    u64 t24 = (u64)HeapOwner((void*)m50);
                    u64 m59;
                    if (t24 == 0) {
                        m59 = m50;
                    } else {
                        u64 v40 = At<u64>((void*)t24, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x30);
                        Pair2 p13 = ((Pair2 (*)(u64, u64))v41)(t24, m50);
                        u64 y13 = p13.y;
                        m59 = y13;
                    }
                    m68 = m59;
                } else {
                    m68 = m50;
                }
                u64 v42 = (u64)(s32)self->mUnk178;
                self->mUnk1B8 = r12;
                At<u32>(self, 0x1B4) = v29;
                u32 m75;
                if ((u32)v42 != 0) {
                    u64 v43 = self->mUnk180;
                    u64 t25 = (u64)(v43 + (v42 << 3));
                    u64 l10 = r12;
                    u64 l11 = v43;
                    for (;;) {
                        u64 v44 = At<u64>((void*)l11, 0x0);
                        At<u64>((void*)l10, 0x0) = v44;
                        if ((u64)(u64)((u8*)l11 + 0x8) != t25) {
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v45 = self->mUnk178;
                    m75 = v45;
                } else {
                    m75 = 0x0;
                }
                m86 = m75;
                m83 = m68;
            } else {
                u64 v46 = self->mUnk1B8;
                u64 v47 = self->mUnk180;
                u64 t26 = (u64)(v47 + (t16 << 3));
                u64 l12 = v46;
                u64 l13 = v47;
                for (;;) {
                    u64 v48 = At<u64>((void*)l13, 0x0);
                    At<u64>((void*)l12, 0x0) = v48;
                    if ((u64)(u64)((u8*)l13 + 0x8) != t26) {
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x8;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v49 = self->mUnk178;
                m86 = v49;
                m83 = m43;
            }
            At<u32>(self, 0x1B0) = m86;
            m93 = m83;
        }
        u64 v50 = self->mUnk188;
        u64 v51 = self->mUnk190;
        self->mUnk130 = (u8*)v2 + 0x38;
        self->mUnk1C0 = v50;
        self->mUnk1C8 = v51;
        u32 v52 = self->mUnkF54;
        u64 v53 = At<u64>((void*)v2, 0x40);
        u32 v54 = At<u32>((void*)v53, 0xD8);
        u32 m130;
        u64 m127;
        if (v52 < v54) {
            u64 t27 = (u64)(s32)v54;
            u64 t28 = (u64)(t27 << 3);
            u64 r14 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
            u64 v55 = self->mUnkF58;
            u64 v56 = (u64)(s32)self->mUnkF50;
            u64 m100;
            if ((u32)v56 != 0) {
                u64 t29 = (u64)(v56 << 3);
                u64 l14 = v55;
                u64 l15 = t29;
                u64 l16 = r14;
                for (;;) {
                    u64 v57 = At<u64>((void*)l14, 0x0);
                    u64 t30 = (u64)(l15 - 0x8ull);
                    At<u64>((void*)l16, 0x0) = v57;
                    if (l15 != 0x8ull) {
                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x8;
                        u64 nl15 = t30;
                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x8;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v58 = self->mUnkF58;
                m100 = v58;
            } else {
                m100 = v55;
            }
            u64 m118;
            if (m100 != 0) {
                u64 t35 = (u64)HeapOwner((void*)m100);
                u64 m109;
                if (t35 == 0) {
                    m109 = m100;
                } else {
                    u64 v63 = At<u64>((void*)t35, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x30);
                    Pair2 p15 = ((Pair2 (*)(u64, u64))v64)(t35, m100);
                    u64 y15 = p15.y;
                    m109 = y15;
                }
                m118 = m109;
            } else {
                m118 = m100;
            }
            self->mUnkF58 = r14;
            self->mUnkF54 = v54;
            u32 v65 = At<u32>((void*)v53, 0xD8);
            m130 = v65;
            m127 = m118;
        } else {
            m130 = v54;
            m127 = m93;
        }
        u64 m156;
        if ((s32)m130 < (s32)0x1u) {
            m156 = m127;
        } else {
            u64 m146;
            u64 l18 = m127;
            u64 l19 = 0x0;
            for (;;) {
                u32 v66 = self->mUnkF50;
                u32 v67 = self->mUnkF54;
                u32 m139;
                u64 m138;
                if ((s32)v66 >= (s32)v67) {
                    u32 t36 = (u32)(v67 << 1);
                    u32 t37 = (u32)((v67 == 0x0u) ? 0x4u : t36);
                    u64 t38 = (u64)(s32)t37;
                    Pair2 p16 = Fn_ReserveHeapPodElems52A784((u8*)self + 0xF50, t38);
                    u64 y16 = p16.y;
                    u32 v68 = self->mUnkF50;
                    m139 = v68;
                    m138 = y16;
                } else {
                    m139 = v66;
                    m138 = l18;
                }
                u64 v69 = self->mUnkF58;
                u32 t39 = (u32)(m139 + 0x1u);
                u32 t40 = (u32)((u32)l19 + 0x1u);
                self->mUnkF50 = t39;
                u64 t41 = (u64)((u8*)v69) + ((u64)(s32)m139 << 3);
                At<u64>((void*)t41, 0x0) = 0x0;
                u32 v70 = At<u32>((void*)v53, 0xD8);
                if ((s32)t40 < (s32)v70) {
                    u64 nl18 = m138;
                    u64 nl19 = (u64)t40;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m146 = m138;
                    break;
                }
            }
            m156 = m146;
        }
        m169 = self;
        m167 = m156;
        m184 = m169;
        m182 = m167;
        m199 = m184;
        m197 = m182;
        m214 = m199;
        m212 = m197;
    }
    m229 = m214;
    m227 = m212;
    u64 v71 = At<u64>((void*)m229, 0x1D0);
    u64 v72 = At<u64>((void*)v71, 0x18);
    ((void (*)(void*, u64))v72)((u8*)m229 + 0x1D0, m227);
    At<void*>((void*)m229, 0x138) = m229;
    At<void*>((void*)m229, 0x140) = G_710050325C;
    At<u64>((void*)m229, 0x148) = 0x0;
    At<u64>((void*)m229, 0x150) = 0x0;
}
