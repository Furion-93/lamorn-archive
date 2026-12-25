// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018C5410[] __asm__("g_71018C5410");
extern u8 G_71018C5414[] __asm__("g_71018C5414");
extern u8 G_71018C5418[] __asm__("g_71018C5418");
extern u8 G_71018C541C[] __asm__("g_71018C541C");
u32 Fn_71001BB9E0(u32) __asm__("Fn_71001BB9E0");
u64 Fn_71001BBA00(u64, void*) __asm__("Fn_71001BBA00");
void Fn_71001BBA80(u64, void*, u32) __asm__("Fn_71001BBA80");
u64 Fn_71001BBAF4(void*, void*, u32) __asm__("Fn_71001BBAF4");
void Fn_71004A2338(u64, void*, u32) __asm__("Fn_71004A2338");
u32 Fn_CEntityComponent_SendState(u64, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj1BB654 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

void Fn_71001BB654(Obj1BB654* self, u8* a1, u32 a2, u32 a3, u32 a4, f32 f0) __asm__("Fn_71001BB654");

// 0x71001BB654
void Fn_71001BB654(Obj1BB654* self, u8* a1, u32 a2, u32 a3, u32 a4, f32 f0) {
    u32 v0 = self->mUnkE8;
    u32 t0 = (u32)(((u32)a2 == 0x3u) ? 1 : 0);
    u32 t1 = (u32)(((u32)a2 == 0x0u) ? 1 : 0);
    self->mUnkD8 = t0;
    self->mUnkDC = t1;
    u64 m242;
    if ((((u32)a3 >> 0) & 1) != 0) {
        if (v0 != (u32)a2) {
            goto tail1;
        } else {
            if ((((u32)a4 >> 0) & 1) == 0) {
                goto tail2;
            } else {
                goto tail1;
            }
            tail2:;
            {
                return;
            }
        }
        tail1:;
        {
            void* m0;
            u32 m17;
            u64 m9;
            if ((s32)(u32)a2 > (s32)0x5u) {
                if (!((u32)a2 != 0x6u)) {  // cold
                    m0 = G_71018C5418;
                    goto tail5;
                }
                if (!((u32)a2 != 0xAu)) {  // cold
                    m0 = G_71018C541C;
                    goto tail5;
                }
            } else {
                if (!((u32)a2 != 0)) {
                    m0 = G_71018C5410;
                    goto tail5;
                }
                if (!((u32)a2 != 0x3u)) {
                    m0 = G_71018C5414;
                    goto tail5;
                }
            }
            m17 = v0;
            m9 = (u64)(u64)self;
            goto tail8;
            tail5:;
            {
                u32 v1 = At<u32>((void*)m0, 0x0);
                u32 r0 = Fn_CEntityComponent_SendState((u64)(u64)self, (u64)v1, a1);
                u32 v2 = self->mUnkE8;
                m17 = v2;
                m9 = r0;
            }
            tail8:;
            if (m17 == (u32)a2) {
                m242 = m9;
                goto tail0;
            } else {
                u32 v3 = self->mUnkC8;
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v3, 0x400BC147u);
                if (ent0) {
                    u64 v4 = (u64)ent0;
                    u32 r2 = Fn_71001BB9E0((u64)(u32)a2);
                    Fn_71001BBA80(v4, a1, (u64)(u32)r2);
                }
                Fn_71004A2338((u64)(u64)self, a1, (u64)(u32)a2);
                u64 r5 = Fn_71001BBA00((u64)(u64)self, a1);
                if (!(r5 == 0)) {
                    u64 l0 = r5;
                    u64 l1 = (u64)(u64)G_71018C5410;
                    u64 l2 = (u64)(u64)G_71018C541C;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l0, 0xE8);
                        At<u32>((void*)l0, 0xD8) = t0;
                        At<u32>((void*)l0, 0xDC) = t1;
                        if (v9 == (u32)a2) {
                            break;
                        } else {
                            u64 m102;
                            u32 m108;
                            if ((s32)(u32)a2 > (s32)0x5u) {
                                if (!((u32)a2 != 0x6u)) {
                                    m102 = (u64)(u64)G_71018C5418;
                                    goto tail10;
                                }
                                if (!((u32)a2 != 0xAu)) {
                                    m102 = l2;
                                    goto tail10;
                                }
                            } else {
                                if (!((u32)a2 != 0)) {
                                    m102 = l1;
                                    goto tail10;
                                }
                                if (!((u32)a2 != 0x3u)) {
                                    m102 = (u64)(u64)G_71018C5414;
                                    goto tail10;
                                }
                            }
                            m108 = v9;
                            goto tail13;
                            tail10:;
                            {
                                u32 v10 = At<u32>((void*)m102, 0x0);
                                Fn_CEntityComponent_SendState(l0, (u64)v10, a1);
                                u32 v11 = At<u32>((void*)l0, 0xE8);
                                m108 = v11;
                            }
                            tail13:;
                            if (m108 == (u32)a2) {
                                break;
                            } else {
                                u32 v12 = At<u32>((void*)l0, 0xC8);
                                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v12, 0x400BC147u);
                                if (ent1) {
                                    u64 v13 = (u64)ent1;
                                    u32 r8 = Fn_71001BB9E0((u64)(u32)a2);
                                    Fn_71001BBA80(v13, a1, (u64)(u32)r8);
                                }
                                Fn_71004A2338(l0, a1, (u64)(u32)a2);
                                u64 r11 = Fn_71001BBA00(l0, a1);
                                if (r11 != 0) {
                                    u64 nl0 = r11;
                                    u64 nl1 = (u64)(u64)G_71018C5410;
                                    u64 nl2 = (u64)(u64)G_71018C541C;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                goto tail9;
            }
            tail9:;
            {
                return;
            }
        }
    } else {
        u64 m229;
        if (v0 != (u32)a2) {
            u64 m224;
            f32 l3 = f0;
            u64 l4 = (u64)(u64)self;
            u64 l5 = (u64)(u64)self;
            for (;;) {
                u32 v18 = At<u32>((void*)l5, 0xC8);
                EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v18, 0x400BC147u);
                if (ent2) {
                    u64 v19 = (u64)ent2;
                    u32 r13 = Fn_71001BB9E0((u64)(u32)a2);
                    Fn_71001BBA80(v19, a1, (u64)(u32)r13);
                }
                Fn_71004A2338(l5, a1, (u64)(u32)a2);
                u64 r16 = Fn_71001BBA00(l5, a1);
                if (r16 == 0) {
                    m224 = r16;
                    break;
                } else {
                    u32 v24 = At<u32>((void*)r16, 0xE8);
                    At<u32>((void*)r16, 0xD8) = t0;
                    At<u32>((void*)r16, 0xDC) = t1;
                    if (v24 != (u32)a2) {
                        u64 nl4 = r16;
                        u64 nl5 = r16;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m224 = r16;
                        break;
                    }
                }
            }
            m229 = m224;
            goto tail15;
        } else {
            m242 = (u64)(u64)self;
            goto tail0;
        }
        tail15:;
        {
            return;
        }
    }
    tail0:;
    {
        if ((((u32)a4 >> 0) & 1) == 0) {
            return;
        } else {
            return (void)Fn_71001BBAF4(self, a1, (u64)(u32)a2);
            return;
        }
    }
}
