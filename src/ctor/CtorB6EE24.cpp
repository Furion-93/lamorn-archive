// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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

void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_7100BDE64C(void*, void*) __asm__("Fn_7100BDE64C");
u64 Fn_7100F35F14(u64, void*, void*, u64) __asm__("Fn_7100F35F14");
void Fn_7100F35FDC(u64, void*, void*, u64) __asm__("Fn_7100F35FDC");

struct ObjB6EE24 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
    u8 mPad3E[0x1];
    u8 mUnk3F;  // 0x3F
};

void Fn_7100B6EE24(ObjB6EE24* self, u8* a1, u64 a2) __asm__("Fn_7100B6EE24");

// 0x7100B6EE24
void Fn_7100B6EE24(ObjB6EE24* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0xB4];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        Fn_7100BDE64C(self, a1);
        u32 v1 = self->mUnk38;
        if (!(v1 != 0x3u)) {
            u32 v2 = (u32)(s16)self->mUnk3C;
            if ((u32)(v2 + 0x1u) != 0) {
                goto tail0;
            }
            {
                u32 v3 = (u32)self->mUnk3F;
                if (v3 != 0) {
                    goto tail0;
                }
                goto tail1;
            }
            tail0:;
            {
                u64 v4 = self->mUnk10;
                At<void*>(locC, 0x84) = (u8*)a1 + 0x38;
                At<u64>(locC, 0x94) = 0x0;
                At<void*>(locC, 0x6C) = (u8*)a1 + 0x38;
                At<u32>(locC, 0x8C) = 0x8E6531C3;
                At<u32>(locC, 0x9C) = 0x56ADBAB3;
                At<void*>(locC, 0x74) = (u8*)v4 + 0x40;
                At<void*>(locC, 0x7C) = self;
                At<u64>(locC, 0xA4) = 0x0;
                new ((locC + 0x4)) Result(Fn_71007195F0((locC + 0x6C)));
                u64 v5 = At<u64>(locC, 0x4);
                u64 v6 = At<u64>(locC, 0xC);
                if (!(v5 == v6)) {
                    for (;;) {
                        u32 v7 = At<u32>(locC, 0x64);
                        EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v7, 0x56ADBAB3u);
                        if (ent0) {
                            u64 v8 = (u64)ent0;
                            u32 v13 = (u32)self->mUnk3F;
                            u64 m5;
                            if (v13 == 0) {
                                u32 v14 = (u32)self->mUnk3C;  // cold
                                m5 = (u64)v14;  // cold
                            } else {
                                u64 v15 = self->mUnk30;
                                u64 v16 = At<u64>((void*)v8, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x70);
                                u64 r3 = ((u64 (*)(u64, void*, void*, u64))v17)(v8, a1, (u8*)v15 + 0x8, 0x3);
                                m5 = r3;
                            }
                            u64 v18 = At<u64>((void*)v8, 0x0);
                            At<u16>(locC, 0x0) = (u16)(u32)m5;
                            u64 v19 = At<u64>((void*)v18, 0x88);
                            ((void (*)(u64, void*, void*, u64))v19)(v8, a1, (locC + 0x0), a2);
                        }
                        u64 v20 = At<u64>(locC, 0xC);
                        u64 v21 = At<u64>(locC, 0x14);
                        Fn_7100085A70(v21, (locC + 0x4), v20, (locC + 0x1C));
                        u64 v22 = At<u64>(locC, 0x4);
                        u64 v23 = At<u64>(locC, 0xC);
                        if (v22 != v23) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v24 = self->mUnk10;
                At<void*>(locC, 0x84) = (u8*)a1 + 0x38;
                At<u64>(locC, 0x94) = 0x0;
                At<void*>(locC, 0x6C) = (u8*)a1 + 0x38;
                At<u32>(locC, 0x8C) = 0x8E6531C3;
                At<u32>(locC, 0x9C) = 0xA6EED34F;
                At<u64>(locC, 0xA4) = 0x0;
                At<void*>(locC, 0x74) = (u8*)v24 + 0x40;
                At<void*>(locC, 0x7C) = self;
                new ((locC + 0x4)) Result(Fn_71007195F0((locC + 0x6C)));
                u64 v25 = At<u64>(locC, 0x4);
                u64 v26 = At<u64>(locC, 0xC);
                if (!(v25 == v26)) {
                    for (;;) {
                        u32 v27 = At<u32>(locC, 0x64);
                        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v27, 0xA6EED34Fu);
                        if (ent1) {
                            u64 v28 = (u64)ent1;
                            u32 v33 = At<u32>((void*)v28, 0x38);
                            if (!((u32)(v33 + 0x1u) == 0)) {
                                u32 v34 = (u32)self->mUnk3F;
                                u64 m62;
                                if (v34 == 0) {
                                    u32 v35 = (u32)self->mUnk3C;
                                    m62 = (u64)v35;
                                } else {
                                    u64 v36 = self->mUnk30;
                                    u64 r8 = Fn_7100F35F14(v28, a1, (u8*)v36 + 0x8, 0x3);
                                    m62 = r8;
                                }
                                At<u16>(locC, 0x0) = (u16)(u32)m62;
                                Fn_7100F35FDC(v28, a1, (locC + 0x0), a2);
                            }
                        }
                        u64 v37 = At<u64>(locC, 0xC);
                        u64 v38 = At<u64>(locC, 0x14);
                        Fn_7100085A70(v38, (locC + 0x4), v37, (locC + 0x1C));
                        u64 v39 = At<u64>(locC, 0x4);
                        u64 v40 = At<u64>(locC, 0xC);
                        if (v39 != v40) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            tail1:;
        }
    }
}
