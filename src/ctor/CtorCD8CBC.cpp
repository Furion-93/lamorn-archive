// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_710075B0C4(u64, void*) __asm__("Fn_710075B0C4");

struct ObjCD8CBC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1E4];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x5BC];
    u64 mUnk828;  // 0x828
};

u64 GetCD8CBC(ObjCD8CBC* self, u8* a1);

// 0x7100CD8CBC
u64 GetCD8CBC(ObjCD8CBC* self, u8* a1) {
    u32 v0 = self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = v0 & 0xF8u;
    u64 m8;
    if (v1 == 0) {
        m8 = v1;
    } else {
        u32 v2 = self->mUnk80;
        u32 v3 = self->mUnk268;
        u8* v4 = At<u8*>(v1, 0);
        u32 t1 = (u32)(((t0 == 0xD8u && v2 != 0) ? v3 != 0 : 0) ? 1 : 0);
        u64 r0 = ((u64 (*)(u64, void*, u32))At<u64>(v4, 0x10))(v1, (u8*)self + 0x40, (u64)t1);
        m8 = r0;
    }
    u8* v7 = At<u8*>((u8*)self->mUnk20, 0x90);
    u64 v8 = At<u64>(v7, 0x4038);
    u8* v9 = At<u8*>(v7, 0x4030);
    ADD_REF_COUNT(v8);
    u64 m47;
    u64 m142;
    u64 m27;
    if (v9 == 0) {
        if (t0 != 0xD8u) {  // cold
            m47 = m8;  // cold
            goto tail0;  // cold
        }
        m27 = m8;  // cold
    } else {
        u64 v13 = At<u64>(At<u8*>(At<u8*>(At<u8*>(v9, 0x8), 0x88), 0x38), 0x2E0);  // warm 1
        if (t0 != 0xD8u) {  // warm 1
            u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v13, 0x38))(v13, self);
            m47 = r2;
            goto tail0;
        }
        u64 v15 = (u64)VtableEntry(v13, 0x30);  // warm 1
        u64 r1 = ((u64 (*)(u64, void*, void*, u32))v15)(v13, (u8*)a1 + 0x38, self, 0);  // warm 1
        m27 = r1;  // warm 1
    }
    m142 = m27;
    goto tail1;
    tail0:;
    {
        u64 v18 = (u64)(s32)self->mUnk268;
        u8* vla0 = (u8*)__builtin_alloca(((v18 << 2) + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
        u64 m117;
        if ((u32)v18 == 0) {
            m117 = m47;
        } else {
            u64 t9 = v18 & 0xFFFFFFFFull;
            u64 v19 = self->mUnk828;
            u64 l0 = t9;
            u64 l1 = v19;
            u64 l2 = (u64)vla0;
            for (;;) {
                u32 v20 = At<u32>(l1, 0);
                u64 t10 = l0 - 1;
                At<u32>(l2, 0) = v20;
                if (l0 == 1) {
                    break;
                }
                l0 = t10;
                l1 = (u64)l1 + 0x48;
                l2 = (u64)l2 + 0x4;
            }
            u64 m103;
            u64 l3 = m47;
            u64 l4 = (u64)vla0;
            u64 l5 = t9;
            for (;;) {
                u32 v21 = At<u32>(l4, 0);
                u64 m94;
                if ((u32)(v21 + 1) == 0) {
                    m94 = l3;
                } else {
                    u8* t13 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v21 & 0x1FFFFull)]);
                    u64 v22 = At<u64>(t13, 0);
                    u64 m86;
                    if (v22 == 0) {
                        m86 = l3;
                    } else {
                        u32 v23 = At<u32>(v22, 0x18);
                        u64 m78;
                        if (v23 != v21) {
                            m78 = l3;
                        } else {
                            u32 t14 = At<u8>(v22, 0x1C) & 6;
                            u64 m70;
                            if (t14 != 2) {
                                m70 = l3;
                            } else {
                                u64 r3 = ((u64 (*)(u64))VtableEntry(v22, 0x10))(v22);
                                u64 m64;
                                if ((u32)r3 != 0xCB0DB5E2u) {
                                    m64 = r3;
                                } else {
                                    u64 r4 = Fn_710075B0C4(v22, a1);
                                    m64 = r4;
                                }
                                m70 = m64;
                            }
                            m78 = m70;
                        }
                        m86 = m78;
                    }
                    m94 = m86;
                }
                u64 t15 = l5 - 1;
                if (l5 == 1) {
                    m103 = m94;
                    break;
                }
                l3 = m94;
                l4 = (u64)l4 + 0x4;
                l5 = t15;
            }
            m117 = m103;
        }
        m142 = m117;
    }
    tail1:;
    if ((s32)DROP_REF_COUNT(v8) <= 0) {
        u64 v28 = (u64)VtableEntry(v8, 0x8);  // cold
        return ((u64 (*)(u64, u64))v28)(v8, v28);  // cold
    } else {
        return m142;
    }
}
