// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F5571C[] __asm__("g_7100F5571C");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_710069D914(u64, u64) __asm__("Fn_710069D914");
struct OwnerRet { u64 p; ~OwnerRet() {} };  // built through x8 (an owning pointer the caller moves out)
OwnerRet Fn_7100ADF360(u64, void*) __asm__("Fn_7100ADF360");
void Fn_7100AFBCA8(u64, void*) __asm__("Fn_7100AFBCA8");
void Fn_7100B212C4(u64, void*) __asm__("Fn_7100B212C4");

struct ObjADF0B8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x28];
    u64 mUnk110;  // 0x110
};

u64 InitADF0B8(ObjADF0B8* self, u8* a1);

// 0x7100ADF0B8
u64 InitADF0B8(ObjADF0B8* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x6C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64, void*, u32))v4)(v2, (u8*)self + 0x40, 0x0);
    }
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x90);
    u64 t0 = (u64)(v6 + 0x12C0ull);
    u64 v7 = self->mUnk88;
    u64 m27;
    if ((u8*)v7 == (u8*)t0) {
        m27 = t0;  // cold
        goto tail0;  // cold
    }
    {
        u64 m10;
        u64 m13;
        if (v7 != 0) {
            u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
            At<u64>(frame, 0x10) = v6;  // warm 1
            At<u64>(frame, 0x18) = t0;  // warm 1
            u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
            ((void (*)(u64, void*))v9)(v7, (u8*)self + 0x80);  // warm 1
            u64 v10 = At<u64>(frame, 0x10);  // warm 1
            u64 v11 = At<u64>(frame, 0x18);  // warm 1
            m10 = v11;  // warm 1
            m13 = v10;  // warm 1
        } else {
            m10 = t0;
            m13 = v6;
        }
        self->mUnk88 = m10;
        u64 t1 = (u64)(m13 + 0x1300ull);
        self->mUnk98 = t1;
        u64 v12 = At<u64>((void*)m13, 0x1320);
        self->mUnkA0 = v12;
        At<void*>((void*)m13, 0x1320) = (u8*)self + 0x80;
        u64 v13 = self->mUnkA0;
        At<void*>((void*)v13, 0x18) = (u8*)self + 0x80;
        u64 t2 = (u64)((u8*)m13) + 0x1340ull;
        u32 v14 = (u32)At<u8>((void*)t2, 0x0);
        if (v14 != 0) {
            At<void*>(frame, 0x20) = (u8*)self + 0x80;  // warm 2
            u64 t3 = (u64)(m13 + 0x1348ull);  // warm 2
            At<u32>(frame, 0x28) = 0x2;  // warm 2
            Fn_7100AFBCA8(t3, (frame + 0x20));  // warm 2
        } else {
            self->mUnk80 = t1;
            u64 v15 = At<u64>((void*)m13, 0x1310);
            self->mUnk90 = v15;
            At<void*>((void*)m13, 0x1310) = (u8*)self + 0x80;
            u64 v16 = self->mUnk90;
            At<void*>((void*)v16, 0x0) = (u8*)self + 0x80;
        }
        u64 v17 = self->mUnk88;
        if (!(v17 == 0)) {
            m27 = v17;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        u32 v18 = (u32)self->mUnk1C;
        u32 t4 = (u32)(v18 & 0xF8u);
        u64 v19 = At<u64>((void*)m27, 0x0);
        u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
        u64 v20 = At<u64>((void*)v19, 0x10);
        ((void (*)(u64, void*, u32))v20)(m27, (u8*)self + 0x80, (u64)t5);
    }
    tail1:;
    u64 v21 = self->mUnk20;
    u64 v22 = At<u64>((void*)v21, 0x90);
    u64 t6 = (u64)(v22 + 0x16C0ull);
    u64 v23 = self->mUnkC8;
    u64 m65;
    u64 m62;
    u64 m63;
    u64 m73;
    u64 m72;
    if ((u8*)v23 == (u8*)t6) {
        m65 = (u64)((u64)self + 0x1C);
        m62 = t6;
        m63 = (u64)((u64)self + 0xC0);
        goto tail2;
    }
    {
        u64 m44;
        u64 m48;
        u64 m46;
        if (v23 != 0) {
            u64 v24 = At<u64>((void*)v23, 0x0);  // warm 3
            At<void*>(frame, 0x10) = (u8*)self + 0x1C;  // warm 3
            At<u64>(frame, 0x18) = t6;  // warm 3
            u64 v25 = At<u64>((void*)v24, 0x8);  // warm 3
            At<u64>(frame, 0x8) = v22;  // warm 3
            ((void (*)(u64, void*))v25)(v23, (u8*)self + 0xC0);  // warm 3
            u64 v26 = At<u64>(frame, 0x18);  // warm 3
            u64 v27 = At<u64>(frame, 0x8);  // warm 3
            u64 v28 = At<u64>(frame, 0x10);  // warm 3
            m44 = v26;  // warm 3
            m48 = v27;  // warm 3
            m46 = v28;  // warm 3
        } else {
            m44 = t6;
            m48 = v22;
            m46 = (u64)((u64)self + 0x1C);
        }
        self->mUnkC8 = m44;
        u64 t7 = (u64)(m48 + 0x1700ull);
        self->mUnkD8 = t7;
        u64 v29 = At<u64>((void*)m48, 0x1720);
        self->mUnkE0 = v29;
        At<void*>((void*)m48, 0x1720) = (u8*)self + 0xC0;
        u64 v30 = self->mUnkE0;
        At<void*>((void*)v30, 0x18) = (u8*)self + 0xC0;
        u64 t8 = (u64)((u8*)m48) + 0x1740ull;
        u32 v31 = (u32)At<u8>((void*)t8, 0x0);
        u64 m54;
        if (v31 != 0) {
            At<void*>(frame, 0x18) = (u8*)self + 0xC0;  // warm 4
            At<void*>(frame, 0x20) = (u8*)self + 0xC0;  // warm 4
            u64 t9 = (u64)(m48 + 0x1748ull);  // warm 4
            At<u32>(frame, 0x28) = 0x2;  // warm 4
            Fn_7100B212C4(t9, (frame + 0x20));  // warm 4
            u64 v32 = At<u64>(frame, 0x18);  // warm 4
            m54 = v32;  // warm 4
        } else {
            self->mUnkC0 = t7;
            u64 v33 = At<u64>((void*)m48, 0x1710);
            self->mUnkD0 = v33;
            At<void*>((void*)m48, 0x1710) = (u8*)self + 0xC0;
            u64 v34 = self->mUnkD0;
            At<void*>((void*)v34, 0x0) = (u8*)self + 0xC0;
            m54 = (u64)((u64)self + 0xC0);
        }
        u64 v35 = self->mUnkC8;
        if (!(v35 == 0)) {
            m65 = m46;
            m62 = v35;
            m63 = m54;
            goto tail2;
        }
        m73 = m54;
        m72 = v35;
        goto tail3;
    }
    tail2:;
    {
        u32 v36 = (u32)At<u8>((void*)m65, 0x0);
        u32 t10 = (u32)(v36 & 0xF8u);
        u64 v37 = At<u64>((void*)m62, 0x0);
        u32 t11 = (u32)((t10 == 0xD8u) ? 1 : 0);
        u64 v38 = At<u64>((void*)v37, 0x10);
        Pair2 p7 = ((Pair2 (*)(u64, u64, u32))v38)(m62, m63, (u64)t11);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        m73 = y7;
        m72 = r7;
    }
    tail3:;
    u64 v39 = self->mUnk30;
    u32 v40 = At<u32>((void*)v39, 0x58);
    u64 m102;
    if (v40 != 0) {
        u64 t12 = (u64)(a1) + 0x6F0298ull;  // warm 5
        u64 v41 = At<u64>((void*)t12, 0x0);  // warm 5
        u64 r8 = Fn_710069D914(v41, m73);  // warm 5
        At<void*>(frame, 0x20) = self;  // warm 5
        At<void*>(frame, 0x28) = G_7100F5571C;  // warm 5
        At<u64>(frame, 0x30) = 0x0;  // warm 5
        At<u64>(frame, 0x38) = 0x0;  // warm 5
        OwnerRet o42 = Fn_7100ADF360(r8, (frame + 0x20));  // warm 5
        u64 v42 = o42.p;  // warm 5
        o42.p = 0x0;  // warm 5
        u64 v43 = self->mUnk110;  // warm 5
        u64 m95;  // warm 5
        if ((u8*)v43 == (u8*)v42) {  // warm 5
            m95 = v43;  // warm 5
        } else {
            self->mUnk110 = v42;  // warm 6
            u64 m88;  // warm 6
            if (v43 == 0) {  // warm 6
                m88 = v43;  // warm 6
            } else {
                u64 v44 = At<u64>((void*)v43, 0x0);  // warm 7
                u64 v45 = At<u64>((void*)v44, 0x8);  // warm 7
                ((void (*)(u64))v45)(v43);  // warm 7
                u64 v46 = o42.p;  // warm 7
                u64 m82;  // warm 7
                if (v46 == 0) {  // warm 7
                    m82 = v46;  // warm 7
                } else {
                    o42.p = 0x0;  // warm 8
                    u64 v47 = At<u64>((void*)v46, 0x0);  // warm 8
                    u64 v48 = At<u64>((void*)v47, 0x8);  // warm 8
                    u64 r11 = ((u64 (*)(u64))v48)(v46);  // warm 8
                    m82 = r11;  // warm 8
                }
                m88 = m82;  // warm 9
            }
            m95 = m88;  // warm 10
        }
        m102 = m95;  // warm 11
    } else {
        m102 = m72;
    }
    return m102;
}
