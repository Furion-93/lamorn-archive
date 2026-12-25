// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only the stack address passed in x1 to Fn_710083F1D8 differs.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101A8F044[] __asm__("g_7101A8F044") __attribute__((aligned(4)));
void Fn_710083F1D8(u64, void*) __asm__("Fn_710083F1D8");
u32 Fn_7100AB509C() __asm__("Fn_7100AB509C");
Result Fn_7100ECB330(u64, u64, u64, void*, void*, u64) __asm__("Fn_7100ECB330");
void Fn_710130D56C(void*, void*, u32) __asm__("Fn_710130D56C");
u64 Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj130C320 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4D0];
    u32 mUnk4F8;  // 0x4F8
    u8 mPad4FC[0x4];
    u64 mUnk500;  // 0x500
    u32 mUnk508;  // 0x508
};

void Fn_710130C320(Obj130C320* self, u8* a1, f32 f0) __asm__("Fn_710130C320");

// 0x710130C320
void Fn_710130C320(Obj130C320* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk4F8;
    void* m60;
    u64 m61;
    if (v0 == 0) {
        m60 = a1;
        m61 = 0x0;
    } else {
        u64 v1 = self->mUnk500;
        u64 v2 = At<u64>(G_7101822E08, 0);
        u64 m54;
        u64 l2 = v1;
        u64 l3 = 0x0;
        u64 l4 = v1;
        u64 l5 = v1;
        u64 l6 = (u64)v0;
        for (;;) {
            u32 v3 = At<u32>((void*)l4, 0x0);
            u32 v4 = self->mUnk508;
            u64 m42;
            u64 m48;
            u64 m46;
            u64 m45;
            u64 m47;
            if (v3 != v4) {
                m42 = l2;  // warm 10
                m48 = l6;  // warm 10
                m46 = (u64)((u64)l4 + 0x8);  // warm 10
                m45 = l3;  // warm 10
                m47 = l5;  // warm 10
            } else {
                u64 m32;
                u64 m33;
                u64 m31;
                u64 m27;
                u64 m28;
                u64 m26;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
                if (!ent0) {
                    m27 = l5;
                    m28 = l6;
                    m26 = l3;
                } else {
                    u64 m22;
                    u64 m23;
                    u64 m21;
                    u64 m17;
                    u64 m18;
                    u64 m16;
                    u64 v5 = (u64)ent0;
                    u64 v8 = At<u64>((void*)v5, 0x20);
                    u64 m12;
                    u64 m13;
                    u64 m11;
                    if (v8 == 0) {
                        m12 = l5;
                        m13 = l6;
                        m11 = l3;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t4 = (u32)(v9 & 0xF8u);
                        u64 m7;
                        u64 m8;
                        u64 m6;
                        if (t4 != 0xD8u) {
                            m7 = l5;
                            m8 = l6;
                            m6 = l3;
                        } else {
                            u32 v10 = self->mUnk18;
                            u64 v11 = At<u64>((void*)v8, 0x38);
                            At<u8>(frame, 0x9C) = 0x1;
                            At<u32>(frame, 0x68) = v10;
                            Fn_memcpy((frame + 0x6C), v11, 0x30);
                            u32 r1 = Fn_7100AB509C();
                            u64 v12 = self->mUnk20;
                            u32 v13 = At<u32>((void*)l4, 0x4);
                            u32 v14 = At<u32>((void*)v12, 0x18);
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v2;
                            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v15 = At<u32>(G_7101A8F044, 0);
                            new ((frame + 0x10)) Result(Fn_7100ECB330((u64)(u32)r1, (u64)v14, (u64)v13, (frame + 0x68), (frame + 0x0), (u64)v15));
                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                            u64 v20 = self->mUnk20;
                            u64 v21 = At<u64>((void*)v20, 0x90);
                            Fn_710083F1D8(v21, (frame + 0x10));
                            u32 t13 = (u32)((u32)l3 + 0x1u);
                            Fn_ReleaseRef5718E0((frame + 0x10));
                            u64 v22 = self->mUnk500;
                            u32 v23 = self->mUnk4F8;
                            m7 = v22;
                            m8 = (u64)v23;
                            m6 = (u64)t13;
                        }
                        m12 = m7;
                        m13 = m8;
                        m11 = m6;
                    }
                    m17 = m12;
                    m18 = m13;
                    m16 = m11;
                    m22 = m17;
                    m23 = m18;
                    m21 = m16;
                    m27 = m22;
                    m28 = m23;
                    m26 = m21;
                }
                m32 = m27;
                m33 = m28;
                m31 = m26;
                u64 t14 = (u64)(m32 + ((u64)(s32)(u32)m33 << 3));
                u64 t15 = (u64)(l4 - m32);
                u64 t16 = (u64)((s64)t15 >> 3);
                u64 m37;
                u64 m36;
                if (t14 != (u64)((u64)l4 + 0x8)) {
                    u64 m34;
                    u64 l7 = t16;
                    u64 l8 = (u64)((u64)l4 + 0x8);
                    for (;;) {
                        u64 v24 = At<u64>((void*)l8, 0x0);  // warm 300
                        u64 t17 = (u64)((u8*)m32) + (l7 << 3);  // warm 300
                        At<u64>((void*)t17, 0x0) = v24;  // warm 300
                        u64 v25 = self->mUnk500;  // warm 300
                        u64 v26 = (u64)(s32)self->mUnk4F8;  // warm 300
                        u64 t18 = (u64)(v25 + (v26 << 3));  // warm 300
                        if ((u64)((u64)l8 + 0x8) == t18) {  // warm 300
                            m34 = v25;  // warm 300
                            break;  // warm 300
                        } else {
                            u64 nl7 = (u64)((u64)l7 + 0x1);  // warm 300
                            u64 nl8 = (u64)((u64)l8 + 0x8);  // warm 300
                            l7 = nl7;  // warm 300
                            l8 = nl8;  // warm 300
                            continue;  // warm 300
                        }
                    }
                    m37 = (u64)((u64)l7 + 0x1);
                    m36 = m34;
                } else {
                    m37 = t16;
                    m36 = m32;
                }
                self->mUnk4F8 = (u32)m37;
                m42 = m36;
                m48 = (u64)(u32)m37;
                m46 = l4;
                m45 = m31;
                m47 = m36;
            }
            u64 t19 = (u64)(m42 + ((u64)(s32)(u32)m48 << 3));
            if (m46 != t19) {
                u64 nl2 = m42;
                u64 nl3 = m45;
                u64 nl4 = m46;
                u64 nl5 = m47;
                u64 nl6 = m48;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m54 = m45;  // warm 300
                break;  // warm 300
            }
        }
        m60 = a1;
        m61 = m54;
    }
    Fn_710130D56C(self, m60, (u64)(u32)m61);
    self->mUnk508 = 0xFFFFFFFF;
}
