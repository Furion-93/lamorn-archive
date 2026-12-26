// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj101FB60 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x233];
    u8 mUnk2FB;  // 0x2FB
    u8 mPad2FC[0x3C];
    f32 mUnk338;  // 0x338
};

void Init101FB60(Obj101FB60* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710101FB60
void Init101FB60(Obj101FB60* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u8* v0 = (u8*)self->mUnkC0;
    u64 m34;
    if (v0 == 0) {
        m34 = (u64)self;
    } else {
        u64 v1 = At<u64>(v0, 0);
        u64 m23;
        if (v1 == 0) {
            m23 = (u64)self;
        } else {
            u32 t0 = self->mUnk1C & 0xF8u;
            u32 v3 = At<u8>(v1, 0x48);
            u32 t1 = t0 == 0xD8u;
            u32 t2 = (u32)(((u32)(v3 & 2) == 0) ? 1 : 0);
            u32 t3 = t1 ^ t2;
            u64 m7;
            if (((t3 >> 0) & 1) == 0) {
                u32 t6 = (v3 & 0xFFFFFFFDu) | ((t0 == 0xD8u) << 1);
                At<u8>(v1, 0x48) = (u8)t6;
                u64 m4;
                if (((v3 >> 2) & 1) != 0) {
                    m4 = (u64)self;
                } else {
                    u32 t7 = t6 & 3;
                    u64 m1;
                    if (t7 != 3) {
                        m1 = (u64)self;
                    } else {
                        u64 l0 = At<u64>(v1, 0x28);
                        for (;;) {
                            u64 v5 = At<u64>(l0, 0);
                            if (v5 == 0) {
                                break;
                            }
                            l0 = v5;
                        }
                        LockMutex((u8*)l0 + 0x78);
                        u64 v6 = At<u64>(l0, 0x30);
                        At<u64>(v1, 0x18) = v6;
                        At<u64>(v1, 0x20) = 0;
                        if (v6 != 0) {
                            At<u64>(v6, 0x20) = v1;
                        }
                        At<void*>(l0, 0x38) = At<u8*>(l0, 0x38) + 0x1;
                        if (At<u64>(l0, 0x28) == 0) {
                            At<u64>(l0, 0x28) = v1;
                        }
                        if (At<u64>(l0, 0x30) == v6) {
                            At<u64>(l0, 0x30) = v1;
                        }
                        u8* r1 = (u8*)RegistryOf(l0);
                        Register(At<u64>(r1, 0), (u8*)v1 + 0x38);
                        u64 r3 = UnlockMutex((u8*)l0 + 0x78);
                        u32 v11 = At<u8>(v1, 0x48);
                        At<u8>(v1, 0x48) = (u8)(v11 | 4);
                        m1 = r3;
                    }
                    m4 = m1;
                }
                m7 = m4;
            } else {
                m7 = (u64)self;
            }
            u8* v12 = (u8*)self->mUnk20;
            u8* v13 = (u8*)self->mUnkC0;
            u8* v14 = At<u8*>(v12, 0x38);
            u8* v15 = At<u8*>(v13, 0);
            f32 v16 = At<f32>(v14, 0x30);
            f32 v17 = At<f32>(v14, 0x34);
            f32 v18 = At<f32>(v14, 0);
            f32 v19 = At<f32>(v14, 0x4);
            f32 v20 = At<f32>(v14, 0x38);
            f32 v21 = At<f32>(v14, 0x10);
            f32 v22 = At<f32>(v14, 0x14);
            f32 t9 = v17 * v19;
            f32 v23 = At<f32>(v14, 0x20);
            f32 v24 = At<f32>(v14, 0x24);
            f32 t10 = v17 * v22;
            f32 v25 = At<f32>(v14, 0x8);
            f32 v26 = At<f32>(v14, 0xC);
            f32 t11 = v17 * v24;
            f32 v27 = At<f32>(v14, 0x18);
            f32 v28 = At<f32>(v14, 0x1C);
            f32 t12 = v16 * v18;
            f32 t13 = v16 * v21;
            f32 t14 = v16 * v23;
            f32 t15 = v20 * v25;
            f32 v29 = At<f32>(v14, 0x28);
            f32 v30 = At<f32>(v14, 0x2C);
            f32 t16 = v20 * v27;
            f32 t17 = v20 * v29;
            At<f32>(v15, 0x60) = t12;
            At<f32>(v15, 0x64) = t9;
            At<f32>(v15, 0x68) = t15;
            At<f32>(v15, 0x6C) = v26;
            At<f32>(v15, 0x70) = t13;
            At<f32>(v15, 0x74) = t10;
            At<f32>(v15, 0x78) = t16;
            At<f32>(v15, 0x7C) = v28;
            At<f32>(v15, 0x80) = t14;
            At<f32>(v15, 0x84) = t11;
            At<f32>(v15, 0x88) = t17;
            At<f32>(v15, 0x8C) = v30;
            u32 v31 = self->mUnk2FB;
            if (((v31 >> 3) & 1) == 0) {
            } else {
                u8* v32 = (u8*)self->mUnkC0;
                f32 v33 = self->mUnk338;
                u8* v34 = At<u8*>(v32, 0);
                f32 v35 = At<f32>(v34, 0x14C);
                if (v35 != v33) {
                    u32 v36 = At<u16>(v34, 0x9A);
                    At<f32>(v34, 0x14C) = v33;
                    At<u16>(v34, 0x9A) = (u16)(v36 | 0x40u);
                }
            }
            m23 = m7;
        }
        m34 = m23;
    }

}
