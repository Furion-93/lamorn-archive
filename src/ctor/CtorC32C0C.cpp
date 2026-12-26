// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC32C0C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u8 mUnkE0;  // 0xE0
};

void InitC32C0C(ObjC32C0C* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100C32C0C
void InitC32C0C(ObjC32C0C* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnkC0;
    u64 m30;
    if (v0 == 0) {
        m30 = (u64)self;
    } else {
        u32 t0 = self->mUnk1C & 0xF8u;
        u32 v2 = self->mUnkE0;
        u32 v3 = At<u8>(v0, 0x48);
        u32 t1 = (u32)((t0 == 0xD8u && v2 != 0) ? 1 : 0);
        u32 t2 = (u32)(((u32)(v3 & 2) == 0) ? 1 : 0);
        u64 m19;
        if ((((t1 ^ t2) >> 0) & 1) == 0) {
            u32 t6 = ((t1 != 0) ? 2 : 0) | (v3 & 0xFFFFFFFDu);
            At<u8>(v0, 0x48) = (u8)t6;
            u64 m12;
            if (((v3 >> 2) & 1) != 0) {
                m12 = (u64)self;
            } else {
                u64 m5;
                if ((t6 & 3) != 3) {
                    m5 = (u64)self;
                } else {
                    u64 l0 = At<u64>(v0, 0x28);
                    for (;;) {
                        u64 v5 = At<u64>(l0, 0);
                        if (v5 == 0) {
                            break;
                        }
                        l0 = v5;
                    }
                    LockMutex((u8*)l0 + 0x78);
                    u64 v6 = At<u64>(l0, 0x30);
                    At<u64>(v0, 0x18) = v6;
                    At<u64>(v0, 0x20) = 0;
                    if (v6 != 0) {
                        At<u64>(v6, 0x20) = v0;
                    }
                    At<void*>(l0, 0x38) = At<u8*>(l0, 0x38) + 0x1;
                    if (At<u64>(l0, 0x28) == 0) {
                        At<u64>(l0, 0x28) = v0;
                    }
                    if (At<u64>(l0, 0x30) == v6) {
                        At<u64>(l0, 0x30) = v0;
                    }
                    u8* r1 = (u8*)RegistryOf(l0);
                    Register(At<u64>(r1, 0), (u8*)v0 + 0x38);
                    u64 r3 = UnlockMutex((u8*)l0 + 0x78);
                    u32 v11 = At<u8>(v0, 0x48);
                    At<u8>(v0, 0x48) = (u8)(v11 | 4);
                    m5 = r3;
                }
                m12 = m5;
            }
            m19 = m12;
        } else {
            m19 = (u64)self;
        }
        u8* v12 = (u8*)self->mUnk20;
        u8* v13 = (u8*)self->mUnkC0;
        u8* v14 = At<u8*>(v12, 0x38);
        f32 v15 = At<f32>(v14, 0x30);
        f32 v16 = At<f32>(v14, 0x34);
        f32 v17 = At<f32>(v14, 0x38);
        f32 v18 = At<f32>(v14, 0);
        f32 t9 = v16 * At<f32>(v14, 0x4);
        f32 v20 = At<f32>(v14, 0x8);
        f32 v21 = At<f32>(v14, 0xC);
        f32 t10 = v15 * v18;
        f32 v22 = At<f32>(v14, 0x10);
        f32 v23 = At<f32>(v14, 0x14);
        f32 v24 = At<f32>(v14, 0x20);
        f32 v25 = At<f32>(v14, 0x24);
        f32 v26 = At<f32>(v14, 0x18);
        f32 v27 = At<f32>(v14, 0x1C);
        f32 v28 = At<f32>(v14, 0x28);
        f32 v29 = At<f32>(v14, 0x2C);
        At<f32>(v13, 0x60) = t10;
        At<f32>(v13, 0x64) = t9;
        f32 t12 = v16 * v23;
        f32 t13 = v16 * v25;
        At<f32>(v13, 0x68) = v17 * v20;
        At<f32>(v13, 0x6C) = v21;
        f32 t14 = v15 * v22;
        At<f32>(v13, 0x70) = t14;
        At<f32>(v13, 0x74) = t12;
        f32 t16 = v17 * v26;
        At<f32>(v13, 0x80) = v15 * v24;
        At<f32>(v13, 0x84) = t13;
        f32 t17 = v17 * v28;
        At<f32>(v13, 0x78) = t16;
        At<f32>(v13, 0x7C) = v27;
        At<f32>(v13, 0x88) = t17;
        At<f32>(v13, 0x8C) = v29;
        m30 = m19;
    }

}
