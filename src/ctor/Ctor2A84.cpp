// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013AD2C1[] __asm__("g_71013AD2C1");  // "Chromatic Aberration Node"
void Fn_7100004C5C(void*, void*) __asm__("Fn_7100004C5C") NOCAPTURE;
u64 Fn_7100004EB4(void*, u64, u64, void*) __asm__("Fn_7100004EB4") NOCAPTURE;
u64 RegistryOf(u64) __asm__("Fn_7100063580");
void Register(u64, void*) __asm__("Fn_71001C0B60");
void Release(u64) __asm__("Fn_71001F3B80");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC") NOCAPTURE;
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj2A84 {
    u8 mPad00[0x958];
    u8 mUnk958;  // 0x958
    u8 mPad959[0x27];
    u64 mUnk980;  // 0x980
};

void Init2A84(Obj2A84* self);

// 0x7100002A84
void Init2A84(Obj2A84* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk958;
    u64 v1 = self->mUnk980;
    if (v0 != 0) {
        u64 m5;
        if (v1 == 0) {
            Fn_7100004C5C(frame + 0x28, G_71013AD2C1);
            u64 r1 = Fn_7100004EB4((u8*)self + 0x970, 1, 0xE, frame + 0x28);
            u64 v2 = self->mUnk980;
            if (v2 != r1) {
                self->mUnk980 = r1;
                if (v2 != 0) {
                    Release(v2);
                }
            }
            Fn_710061B5EC(frame + 0x28);
            m5 = self->mUnk980;
        } else {
            m5 = v1;
        }
        u32 v4 = At<u8>(m5, 0x48);
        u64 m13;
        if (((v4 >> 1) & 1) == 0) {
            u32 t0 = v4 | 2;
            At<u8>(m5, 0x48) = (u8)t0;
            u64 m10;
            if (((v4 >> 2) & 1) != 0) {
                m10 = (u64)self;
            } else {
                u64 m7;
                if ((t0 & 3) != 3) {
                    m7 = (u64)self;
                } else {
                    u64 v5 = At<u64>(m5, 0x28);
                    At<void*>(frame, 0x8) = self;
                    u64 l0 = v5;
                    for (;;) {
                        u64 v6 = At<u64>(l0, 0);
                        if (v6 == 0) {
                            break;
                        }
                        l0 = v6;
                    }
                    LockMutex((u8*)l0 + 0x78);
                    u64 v7 = At<u64>(l0, 0x30);
                    At<u64>(m5, 0x18) = v7;
                    At<u64>(m5, 0x20) = 0;
                    if (v7 != 0) {
                        At<u64>(v7, 0x20) = m5;
                    }
                    u8* v8 = At<u8*>(l0, 0x38);
                    u64 v9 = At<u64>(l0, 0x28);
                    At<void*>(l0, 0x38) = v8 + 0x1;
                    if (v9 == 0) {
                        At<u64>(l0, 0x28) = m5;
                    }
                    if (At<u64>(l0, 0x30) == v7) {
                        At<u64>(l0, 0x30) = m5;
                    }
                    u8* r5 = (u8*)RegistryOf(l0);
                    Register(At<u64>(r5, 0), (u8*)m5 + 0x38);
                    UnlockMutex((u8*)l0 + 0x78);
                    u32 v12 = At<u8>(m5, 0x48);
                    u64 v13 = At<u64>(frame, 0x8);
                    At<u8>(m5, 0x48) = (u8)(v12 | 4);
                    m7 = v13;
                }
                m10 = m7;
            }
            m13 = m10;
        } else {
            m13 = (u64)self;
        }
        f32 v14 = At<f32>(m13, 0x964);
        f32 v15 = At<f32>(m13, 0x968);
        u8* v16 = At<u8*>(m13, 0x980);
        At<u64>(v16, 0x64) = At<u64>(m13, 0x95C);
        At<f32>(v16, 0x6C) = v14;
        At<f32>(v16, 0x70) = v15;
        return;
    }
    if (v1 != 0) {
        u32 v18 = At<u8>(v1, 0x48);
        if (!(((v18 >> 1) & 1) == 0)) {
            At<u8>(v1, 0x48) = (u8)(v18 & 0xFFFFFFFDu);
        }
    }
}
