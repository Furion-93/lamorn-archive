// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000FBD68(u64) __asm__("Fn_71000FBD68");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCC9C70 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
    u8 mUnkA9;  // 0xA9
};

void InitCC9C70(ObjCC9C70* self);

// 0x7100CC9C70
void InitCC9C70(ObjCC9C70* self) {
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        u64 v1 = self->mUnk50;  // cold
        At<u8>((void*)v1, 0x3F) = 0x0;  // cold
    } else {
        u64 v2 = self->mUnk50;
        u32 t0 = (u32)(v0 & 0x1u);
        At<u8>((void*)v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u64 v3 = self->mUnk50;
            u64 v4 = self->mUnk60;
            u64 v5 = self->mUnk68;
            At<u64>((void*)v3, 0x8) = v4;
            At<u64>((void*)v3, 0x10) = v5;
            u64 v6 = self->mUnk70;
            u64 v7 = self->mUnk78;
            u64 v8 = self->mUnk80;
            u64 v9 = self->mUnk88;
            At<u64>((void*)v3, 0x28) = v8;
            At<u64>((void*)v3, 0x30) = v9;
            At<u64>((void*)v3, 0x18) = v6;
            At<u64>((void*)v3, 0x20) = v7;
            u32 v10 = (u32)self->mUnk96;
            At<u8>((void*)v3, 0x3E) = (u8)v10;
            u32 v11 = (u32)self->mUnk94;
            At<u16>((void*)v3, 0x3C) = (u16)v11;
            u32 v12 = (u32)self->mUnk97;
            At<u8>((void*)v3, 0x40) = (u8)v12;
            u32 v13 = self->mUnk90;
            At<u32>((void*)v3, 0x38) = v13;
            u32 v14 = (u32)self->mUnk98;
            At<u8>((void*)v3, 0x41) = (u8)v14;
        }
    }
    u32 v15 = (u32)self->mUnk48;
    u64 m56;
    if (((v15 >> 1) & 1) == 0) {
        m56 = (u64)(u64)self;
    } else {
        u64 v16 = self->mUnk50;
        u64 v17 = self->mUnkA0;
        u64 m31;
        if (v17 == 0) {
            m31 = (u64)(u64)self;
        } else {
            u64 v18 = At<u64>((void*)v16, 0x48);
            u64 m24;
            if (v18 == v17) {
                m24 = (u64)(u64)self;
            } else {
                u64 m16;
                if (v18 == 0) {
                    m16 = (u64)(u64)self;
                } else {
                    u32 m4;
                    u32 t2 = __atomic_sub_fetch((u32*)((u8*)v18), 0x1u, __ATOMIC_ACQ_REL);
                    m4 = t2;
                    u64 m10;
                    if ((s32)m4 <= (s32)0x0u) {
                        Fn_71000FBD68(v18);  // warm 1
                        u64 r1 = Fn_71000FBF14(v18);  // warm 1
                        m10 = r1;  // warm 1
                    } else {
                        m10 = (u64)(u64)self;
                    }
                    m16 = m10;
                }
                At<u64>((void*)v16, 0x48) = v17;
                __atomic_add_fetch((u32*)((u8*)v17), 0x1u, __ATOMIC_ACQ_REL);
                m24 = m16;
            }
            m31 = m24;
        }
        u32 v19 = (u32)self->mUnkA8;
        u32 v20 = (u32)At<u8>((void*)v16, 0x3E);
        u32 t9 = (u32)((v20 & ~((u32)0x1FFFFFF << 7)) | ((v19 & 0x1FFFFFF) << 7));
        At<u8>((void*)v16, 0x3E) = (u8)t9;
        u32 v21 = (u32)self->mUnk48;
        u64 m50;
        if (((v21 >> 1) & 1) == 0) {
            m50 = m31;
        } else {
            u32 v22 = (u32)self->mUnkA9;
            u64 m44;
            if (v22 != 0) {
                u64 v23 = self->mUnk50;  // warm 1
                u32 v24 = (u32)At<u8>((void*)v23, 0x50);  // warm 1
                u32 t10 = (u32)(v24 | v22);  // warm 1
                At<u8>((void*)v23, 0x50) = (u8)t10;  // warm 1
                u32 v25 = (u32)self->mUnkA9;  // warm 1
                u64 m38;  // warm 1
                if (((v25 >> 0) & 1) == 0) {  // warm 1
                    m38 = m31;  // warm 1
                } else {
                    u64 r2 = Fn_memcpy((u8*)v23 + 0x54, (u8*)self + 0xAC, 0x38);  // warm 1
                    m38 = r2;  // warm 1
                }
                self->mUnkA9 = 0x0;  // warm 1
                m44 = m38;  // warm 1
            } else {
                m44 = m31;
            }
            m50 = m44;
        }
        m56 = m50;
    }

}
