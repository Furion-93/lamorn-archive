// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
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

extern u8 G_7100CEB14C[] __asm__("g_7100CEB14C");
extern u8 G_7101A473C0[] __asm__("g_7101A473C0");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
Result Fn_LinkOwner884834_Append(u64, void*) __asm__("_ZN15LinkOwner8848346AppendEPK8LinkItem");

struct ObjCEADDC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

u64 InitCEADDC(ObjCEADDC* self, u8* a1);

// 0x7100CEADDC
u64 InitCEADDC(ObjCEADDC* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk38;
    u64 m4;
    if (v0 != 0) {
        self->mUnk38 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 r1 = ((u64 (*)(u64))v2)(v0);
        m4 = r1;
    } else {
        m4 = v0;
    }
    u64 v3 = self->mUnk10;
    u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
    u64 m8;
    if ((u32)v4 == 0) {
        m8 = m4;
    } else {
        u64 v5 = At<u64>((void*)v3, 0x38);
        u64 t0 = (u64)(v4 << 6);
        u32 v6 = At<u32>(G_7101A473C0, 0);
        u64 m6;
        u64 l0 = t0;
        u64 l1 = v5;
        for (;;) {
            u64 t2 = (u64)(l0 - 0x40ull);
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
            u32 v7 = At<u32>((void*)l1, 0x0);
            if (v7 == v6) {
                u64 t1 = (u64)(a1) + 0x6F0268ull;
                u64 v8 = At<u64>((void*)t1, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x20);
                if (v9 == 0) {
                    m6 = v9;
                    break;
                } else {
                    u64 r2 = Fn_FindEntity53E2F0(v9, a1);
                    if (r2 == 0) {
                        m6 = r2;
                        break;
                    } else {
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100CEB14C;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        new ((loc28 + 0x0)) Result(Fn_LinkOwner884834_Append(r2, (loc8 + 0x0)));
                        u64 v10 = At<u64>(loc28, 0x0);
                        At<u64>(loc28, 0x0) = 0x0;
                        u64 v11 = self->mUnk38;
                        if ((u8*)v11 == (u8*)v10) {
                            m6 = v11;
                            break;
                        } else {
                            self->mUnk38 = v10;
                            if (v11 == 0) {
                                m6 = v11;
                                break;
                            } else {
                                u64 v12 = At<u64>((void*)v11, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x8);
                                ((void (*)(u64))v13)(v11);
                                u64 v14 = At<u64>(loc28, 0x0);
                                if (v14 == 0) {
                                    m6 = v14;
                                    break;
                                } else {
                                    At<u64>(loc28, 0x0) = 0x0;
                                    u64 v15 = At<u64>((void*)v14, 0x0);
                                    u64 v16 = At<u64>((void*)v15, 0x8);
                                    u64 r5 = ((u64 (*)(u64))v16)(v14);
                                    m6 = r5;
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                if (l0 != 0x40ull) {
                    u64 nl0 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m6 = m4;
                    break;
                }
            }
        }
        m8 = m6;
    }
    return m8;
}
