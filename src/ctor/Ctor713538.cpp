// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void SendBlend(u64, u64, void*, void*, u64) __asm__("Fn_71002DD480") NOCAPTURE;
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC") NOCAPTURE;
void CopyHandles(void*, void*) __asm__("Fn_71006A9408") NOCAPTURE;
u64 Fn_71007138D0(u64, u64, void*) __asm__("Fn_71007138D0");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj713538 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
};

u32 Init713538(Obj713538* self, u64 a1, u8* a2);

// 0x7100713538
u32 Init713538(Obj713538* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = (u64)(s32)At<u32>(a2, 0);
    At<u64>(loc8, 0x48) = 0;
    At<u64>(loc8, 0x50) = 0;
    Floats4f r0 = Fn_ReserveU32HeapArray(loc8 + 0x48, v0);
    if (At<u8>((u8*)self->mUnk30, 0x35) == 0) {
        self->mUnk88 = 0;
        CopyHandles(loc8 + 0x48, a2);
    } else {
        u32 v3 = At<u32>(a2, 0);
        if ((s32)v3 < (s32)2) {
            self->mUnk88 = 0;
            CopyHandles(loc8 + 0x48, a2);
        } else {
            u64 v4 = At<u64>(a2, 0x8);
            u64 t0 = (u64)&((f32*)(v4))[(u64)v3];
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = v4;
            for (;;) {
                u32 v5 = At<u32>(l4, 0);
                At<u32>(loc8, 0) = v5;
                u64 v6 = self->mUnk90;
                u64 v7 = (u64)(s32)self->mUnk88;
                if ((u32)v7 == 0) {
                    u8* t1 = (u8*)((u64)&((f32*)(v6))[v7]);
                    if (!((u8*)v6 != t1)) {
                        Fn_71003821FC(loc8 + 0x48, loc8);
                    }
                } else {
                    u64 l5 = v6;
                    u64 l6 = v7 << 2;
                    for (;;) {
                        u32 v8 = At<u32>(l5, 0);
                        if (v8 == v5) {
                            u64 t3 = (u64)&((f32*)(v6))[v7];
                            if (l5 != t3) {
                                break;
                            } else {
                                Fn_71003821FC(loc8 + 0x48, loc8);
                                break;
                            }
                        } else {
                            u64 t4 = l6 - 4;
                            if (l6 == 4) {
                                Fn_71003821FC(loc8 + 0x48, loc8);
                                break;
                            }
                            l5 = (u64)l5 + 0x4;
                            l6 = t4;
                        }
                    }
                }
                if ((u64)((u8*)l4 + 0x4) != t0) {
                    l4 = (u64)l4 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            if (At<u32>(loc8, 0x48) == 0) {
                self->mUnk88 = 0;
                CopyHandles(loc8 + 0x48, a2);
                u64 v10 = At<u64>(loc8, 0x50);
                u64 v11 = (u64)(s32)At<u32>(loc8, 0x48);
                u64 t5 = (u64)&((f32*)(v10))[v11];
                u64 r7 = Fn_71007138D0(v10, t5, (u8*)self + 0x98);
                u64 v12 = At<u64>(loc8, 0x50);
                u64 v13 = (u64)(s32)At<u32>(loc8, 0x48);
                u64 t6 = (u64)&((f32*)(v12))[v13];
                if (t6 != r7) {
                    u64 t8 = (s64)(r7 - v12) >> 2;
                    u64 m4;
                    if (t6 == (u64)((u8*)r7 + 0x4)) {
                        m4 = t8;
                    } else {
                        u64 l7 = (u64)r7 + 0x4;
                        u64 l8 = t8;
                        for (;;) {
                            u32 v14 = At<u32>(l7, 0);
                            u8* t9 = (u8*)((u64)&((f32*)(v12))[l8]);
                            At<u32>(t9, 0) = v14;
                            u64 v15 = At<u64>(loc8, 0x50);
                            u64 v16 = (u64)(s32)At<u32>(loc8, 0x48);
                            u64 t10 = (u64)&((f32*)(v15))[v16];
                            if ((u64)((u8*)l7 + 0x4) != t10) {
                                l7 = (u64)l7 + 0x4;
                                l8 = (u64)l8 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m4 = (u64)l8 + 0x1;
                    }
                    At<u32>(loc8, 0x48) = (u32)m4;
                }
            }
        }
    }
    u64 v17 = self->mUnk80;
    u64 m9;
    if (v17 == 0) {
        m9 = 0;
    } else {
        u64 v20 = At<u64>((u8*)self->mUnk20, 0x90);
        u32 r8 = ((u64 (*)(u64, u64, u64))VtableEntry(v17, 0x10))(v17, v20, (u64)At<u32>(loc8, 0x48));
        u64 t11 = (u64)(s32)(u32)r8;
        m9 = t11;
    }
    u8* t12 = (u8*)((u64)&((f32*)(At<u64>(loc8, 0x50)))[m9]);
    u32 v24 = At<u32>(t12, 0);
    u64 m16;
    u64 m13;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v24);
    if (!ent0) {
        m13 = 0;
    } else {
        u64 m11;
        m11 = (u64)ent0;
        m13 = m11;
    }
    m16 = m13;
    u64 r9 = CastEntity6B5E68(m16);
    u32 m27;
    if (r9 == 0) {
        m27 = 0;
    } else {
        u8* v28 = (u8*)self->mUnk20;
        u32 v29 = self->mUnk18;
        At<u64>(loc8, 0x38) = 0;
        At<u64>(loc8, 0x40) = 0;
        u64 v30 = At<u64>(v28, 0x38);
        At<u32>(loc8, 0) = v29;
        At<u8>(loc8, 0x34) = 1;
        Fn_memcpy(loc8 + 0x4, v30, 0x30);
        SendBlend(r9, a1, loc8, loc8 + 0x38, (u64)v29);
        u32 v31 = At<u32>(loc8, 0x38);
        u32 m24;
        if (v31 == 0) {
            u64 v32 = At<u64>(loc8, 0x40);
            Free(v32);
            m24 = 0;
        } else {
            if (At<u8>((u8*)self->mUnk30, 0x35) != 0) {
                Fn_71003821FC((u8*)self + 0x88, (u8*)r9 + 0x18);
                self->mUnk98 = At<u32>(r9, 0x18);
            }
            u64 v36 = At<u64>(loc8, 0x40);
            Free(v36);
            m24 = 1;
        }
        m27 = m24;
    }
    Free(At<u64>(loc8, 0x50));
    return m27;
}
