// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013CB1AC[] __asm__("g_71013CB1AC");
u64 Rebuild(void*) __asm__("Fn_7100340854");
u64 Fn_7100401E70(void*) __asm__("Fn_7100401E70");
u64 Fn_7100401EA0(u64) __asm__("Fn_7100401EA0");

struct Obj401CF0 {
    u8 mPad00[0x140];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0xB8];
    u8 mUnk208;  // 0x208
    u8 mPad209[0x107];
    u8 mUnk310;  // 0x310
    u8 mUnk311;  // 0x311
};

struct Arg2_401CF0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100401CF0(Obj401CF0* self, u64 a1, Arg2_401CF0* a2, u64 a3, u64 a4, u64 a5, u64 a6,
                  u64 a7) __asm__("Fn_7100401CF0");

// 0x7100401CF0
u64 Fn_7100401CF0(Obj401CF0* self, u64 a1, Arg2_401CF0* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = a2->mUnk00;
    u64 m71;
    if (v0 != 0) {
        u32 t0 = v0 - 1;
        if (t0 > 6) {
            m71 = (u64)self;
            goto tail0;
        } else {
            switch (t0) {
            case 4:
            case 5:
                {
                    m71 = (u64)self;
                    goto tail0;
                }
            case 2:
                {
                    self->mUnk310 = (u8)At<u8>((u8*)a2->mUnk08, 0xC);
                    m71 = (u64)self;
                    goto tail0;
                }
            case 3:
                {
                    self->mUnk310 = 0xFF;
                    m71 = (u64)self;
                    goto tail0;
                }
            case 0:
                {
                    u8* v3 = (u8*)a2->mUnk08;
                    u64 v4 = self->mUnk140;
                    u64 v5 = self->mUnk148;
                    self->mUnk140 = 0;
                    u64 m26;
                    if ((u8*)v5 != (u8*)v4) {
                        self->mUnk148 = v4;
                        u64 m8;
                        if (v5 == 0) {
                            m8 = v5;
                        } else {
                            u64 r0 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);
                            m8 = r0;
                        }
                        m26 = m8;
                    } else {
                        m26 = v5;
                    }
                    u64 r1 = Fn_7100401EA0(m26);
                    new (loc8) Result(((Result (*)(void*))r1)(v3 + 0xC));
                    u64 v8 = At<u64>(loc8, 0);
                    At<u64>(loc8, 0) = 0;
                    u64 v9 = self->mUnk140;
                    u64 m53;
                    if ((u8*)v9 == (u8*)v8) {
                        m53 = v9;
                    } else {
                        self->mUnk140 = v8;
                        u64 m46;
                        if (v9 == 0) {
                            m46 = v9;
                        } else {
                            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                            u64 v12 = At<u64>(loc8, 0);
                            u64 m40;
                            if (v12 == 0) {
                                m40 = v12;
                            } else {
                                At<u64>(loc8, 0) = 0;
                                u64 r4 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);
                                m40 = r4;
                            }
                            m46 = m40;
                        }
                        m53 = m46;
                    }
                    m71 = m53;
                    goto tail0;
                }
            case 1:
                {
                    u64 v15 = self->mUnk148;
                    if (v15 == 0) {
                        m71 = (u64)self;
                        goto tail0;
                    } else {
                        u64 v16 = self->mUnk140;
                        self->mUnk148 = 0;
                        if ((u8*)v16 == (u8*)v15) {
                            m71 = v16;
                            goto tail0;
                        } else {
                            self->mUnk140 = v15;
                            if (v16 == 0) {
                                m71 = v16;
                                goto tail0;
                            } else {
                                u64 v18 = (u64)VtableEntry(v16, 0x8);
                                return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v18)(v16, v18, a2, a3, a4, a5, a6, a7);
                            }
                        }
                    }
                }
            case 6:
                {
                    u32 v20 = At<u8>((u8*)a2->mUnk08, 0xC);
                    self->mUnk311 = (u8)((v20 < 7) ? v20 : 7);
                    m71 = (u64)self;
                    goto tail0;
                }
            }
        }
    } else {
        u8* v21 = (u8*)a2->mUnk08;
        u64 v22 = At<u64>(v21, 0xC);
        u64 v23 = At<u64>(v21, 0x14);
        At<u64>(self, 0x224) = v22;
        At<u64>(self, 0x22C) = v23;
        u64 r6 = Rebuild(self);
        u32 v24 = self->mUnk208;
        u64 m60;
        if (v24 != 0) {
            u64 r7 = Fn_7100401E70((u8*)self + 0x150);
            m60 = r7;
        } else {
            m60 = r6;
        }
        self->mUnk208 = 0;
        m71 = m60;
        goto tail0;
    }
    tail0:;
    {
        return m71;
    }
}
