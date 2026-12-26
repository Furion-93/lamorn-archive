// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100B50600(void*, u64) __asm__("Fn_7100B50600");
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct ObjB504EC {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 InitB504EC(ObjB504EC* self, f32 f0);

// 0x7100B504EC
u32 InitB504EC(ObjB504EC* self, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)self->mUnk08;
    u32 m11;
    if ((u32)v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk18;
        u32 m3;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk20;
            u32 m0;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = v2;
            u64 l3 = v1 << 4;
            for (;;) {
                u8* t1 = (u8*)__atomic_load_n(&At<u64>(At<u8*>(l2, 0), 0x38), __ATOMIC_ACQUIRE);
                if (t1 == 0) {
                    m0 = 0;
                    break;
                } else {
                    if (At<u64>(t1, 0) == 0) {
                        m0 = 0;
                        break;
                    } else {
                        Fn_7100B50600(loc8, l2);
                        u64 v6 = At<u64>(At<u8*>(loc8, 0x10), 0x50);
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        f32 r2 = Fn_7100019F00(loc8);
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m0 = 0;
                            break;
                        } else {
                            u64 t2 = l3 - 0x10ull;
                            if (l3 == 0x10ull) {
                                m0 = 1;
                                break;
                            } else {
                                l0 = r2;
                                l1 = 1;
                                l2 = (u64)l2 + 0x10;
                                l3 = t2;
                                continue;
                            }
                        }
                    }
                }
            }
            m3 = m0;
        } else {
            m3 = 1;
        }
        m11 = m3;
    } else {
        u64 v9 = self->mUnk10;
        u32 m8;
        f32 l4 = f0;
        u64 l5 = (u64)self;
        u64 l6 = v9;
        u64 l7 = v0 << 4;
        for (;;) {
            u8* t4 = (u8*)__atomic_load_n(&At<u64>(At<u8*>(l6, 0), 0x38), __ATOMIC_ACQUIRE);
            if (t4 == 0) {
                m8 = 0;
                break;
            } else {
                if (At<u64>(t4, 0) == 0) {
                    m8 = 0;
                    break;
                } else {
                    ConstructAssetRef(loc8, l6);
                    u8* r4 = (u8*)AssetRef_Get(loc8);
                    u64 v12 = At<u64>(r4, 0x8);
                    At<u64>(loc8, 0x10) = v12;
                    u64 v13 = At<u64>(v12, 0x50);
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v13, 0x10))(v13);
                    f32 r6 = Fn_7100019F00(loc8);
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m8 = 0;
                        break;
                    } else {
                        u64 t5 = l7 - 0x10ull;
                        if (l7 != 0x10ull) {
                            l4 = r6;
                            l5 = 0;
                            l6 = (u64)l6 + 0x10;
                            l7 = t5;
                            continue;
                        } else {
                            u64 v16 = (u64)(s32)self->mUnk18;
                            if ((u32)v16 != 0) {
                                u64 v17 = self->mUnk20;
                                u32 m5;
                                u64 l8 = v17;
                                u64 l9 = v16 << 4;
                                for (;;) {
                                    u8* v18 = At<u8*>(l8, 0);
                                    u8* t7 = (u8*)__atomic_load_n(&At<u64>(v18, 0x38), __ATOMIC_ACQUIRE);
                                    if (t7 == 0) {
                                        m5 = 0;
                                        break;
                                    } else {
                                        if (At<u64>(t7, 0) == 0) {
                                            m5 = 0;
                                            break;
                                        } else {
                                            Fn_7100B50600(loc8, l8);
                                            u64 v21 = At<u64>(At<u8*>(loc8, 0x10), 0x50);
                                            u64 r8 = ((u64 (*)(u64))VtableEntry(v21, 0x10))(v21);
                                            Fn_7100019F00(loc8);
                                            if ((((u32)r8 >> 0) & 1) == 0) {
                                                m5 = 0;
                                                break;
                                            } else {
                                                u64 t8 = l9 - 0x10ull;
                                                if (l9 == 0x10ull) {
                                                    m5 = 1;
                                                    break;
                                                } else {
                                                    l8 = (u64)l8 + 0x10;
                                                    l9 = t8;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                m8 = m5;
                                break;
                            } else {
                                m8 = 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m11 = m8;
    }
    return m11;
}
