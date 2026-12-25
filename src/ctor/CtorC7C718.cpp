// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101874E00 __asm__("g_7101874E00");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");

struct ObjC7C718 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

u64 InitC7C718(ObjC7C718* self, u64 a1, u8* a2);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x7100C7C718
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u64 InitC7C718(ObjC7C718* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 m187;
    if (v1 == 0) {
        u64 v2 = At<u64>((void*)v0, 0x10);
        u64 m125;
        if (v2 == 0) {
            m125 = (u64)(u64)self;
        } else {
            u64 v3 = At<u64>((void*)v0, 0x10);
            u64 m12;
            if (v3 != 0) {
                u64 v4 = G_7101874E00;
                u64 v5 = At<u64>(a2, 0x20);
                At<u32>(frame, 0x20) = 0x44434C4E;
                u64 v6 = At<u64>((void*)v0, 0x8);
                u64 v7 = At<u64>((void*)v0, 0x10);
                u64 v8 = At<u64>((void*)v5, 0x90);
                At<u64>(frame, 0x2C) = v7;
                At<u64>(frame, 0x24) = v6;
                u64 v9 = At<u64>((void*)v8, 0x10);
                u64 v10 = At<u64>((void*)v8, 0x18);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x34) = v9;
                At<u64>(frame, 0x3C) = v10;
                u64 v11 = At<u64>((void*)v4, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x20);
                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v12)(v4, (frame + 0x20)));
                At<u8>(frame, 0x18) = 0x1;
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
                u64 r2 = Fn_AssetRef_Get((frame + 0x0));
                u64 v13 = At<u64>((void*)r2, 0x8);
                At<u64>(frame, 0x10) = v13;
                Fn_7100019F00((frame + 0x50));
                m12 = v13;
            } else {
                At<u8>(frame, 0x18) = 0x0;
                m12 = 0x0;
            }
            u64 m87;
            if ((u64)(u64)((u8*)self + 0x18) == (u64)(u64)((frame + 0x0))) {
                m87 = (u64)(u64)(u8*)self + 0x18;
            } else {
                u32 v14 = (u32)At<u8>(frame, 0x18);
                u32 v15 = (u32)self->mUnk30;
                u64 m67;
                if (v14 == 0) {
                    u64 m28;
                    if (v15 == 0) {
                        m28 = (u64)(u64)(u8*)self + 0x18;
                    } else {
                        u64 r4 = Fn_7100019F00((u8*)self + 0x18);
                        m28 = r4;
                    }
                    self->mUnk30 = 0x0;
                    m67 = m28;
                } else {
                    u64 m51;
                    u64 m47;
                    if (v15 != 0) {
                        u64 r5 = Fn_AssetRef_aSERKS_((u8*)self + 0x18, (frame + 0x0));
                        u64 v16 = At<u64>(frame, 0x10);
                        m51 = v16;
                        m47 = r5;
                    } else {
                        u64 v17 = At<u64>(frame, 0x0);
                        At<u64>(frame, 0x0) = 0x0;
                        self->mUnk18 = v17;
                        u32 v18 = (u32)At<u8>(frame, 0x8);
                        At<u8>(frame, 0x8) = 0x0;
                        self->mUnk20 = (u8)v18;
                        self->mUnk30 = 0x1;
                        m51 = m12;
                        m47 = (u64)(u64)(u8*)self + 0x18;
                    }
                    At<u64>(frame, 0x10) = 0x0;
                    self->mUnk28 = m51;
                    m67 = m47;
                }
                m87 = m67;
            }
            u32 v19 = (u32)At<u8>(frame, 0x18);
            u64 m106;
            if (v19 == 0) {
                m106 = m87;
            } else {
                u64 r6 = Fn_7100019F00((frame + 0x0));
                m106 = r6;
            }
            m125 = m106;
        }
        m187 = m125;
    } else {
        u64 v20 = G_7101874E00;
        u64 v21 = At<u64>(a2, 0x20);
        At<u32>(frame, 0x20) = 0x44434C4E;
        u64 v22 = At<u64>((void*)v0, 0x8);
        u64 v23 = At<u64>((void*)v0, 0x10);
        u64 v24 = At<u64>((void*)v21, 0x90);
        At<u64>(frame, 0x2C) = v23;
        At<u64>(frame, 0x24) = v22;
        u64 v25 = At<u64>((void*)v24, 0x10);
        u64 v26 = At<u64>((void*)v24, 0x18);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x34) = v25;
        At<u64>(frame, 0x3C) = v26;
        u64 v27 = At<u64>((void*)v20, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x20);
        new ((frame + 0x50)) Result(((Result (*)(u64, void*))v28)(v20, (frame + 0x20)));
        At<u8>(frame, 0x18) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
        u64 r9 = Fn_AssetRef_Get((frame + 0x0));
        u64 v29 = At<u64>((void*)r9, 0x8);
        At<u64>(frame, 0x10) = v29;
        Fn_7100019F00((frame + 0x50));
        u64 m167;
        if ((u64)(u64)((u8*)self + 0x18) == (u64)(u64)((frame + 0x0))) {
            m167 = (u64)(u64)(u8*)self + 0x18;
        } else {
            u32 v30 = (u32)At<u8>(frame, 0x18);
            u32 v31 = (u32)self->mUnk30;
            u64 m158;
            if (v30 == 0) {
                u64 m141;
                if (v31 == 0) {
                    m141 = (u64)(u64)(u8*)self + 0x18;
                } else {
                    u64 r11 = Fn_7100019F00((u8*)self + 0x18);
                    m141 = r11;
                }
                self->mUnk30 = 0x0;
                m158 = m141;
            } else {
                u64 m151;
                u64 m149;
                if (v31 != 0) {
                    u64 r12 = Fn_AssetRef_aSERKS_((u8*)self + 0x18, (frame + 0x0));
                    u64 v32 = At<u64>(frame, 0x10);
                    m151 = v32;
                    m149 = r12;
                } else {
                    u64 v33 = At<u64>(frame, 0x0);
                    At<u64>(frame, 0x0) = 0x0;
                    self->mUnk18 = v33;
                    u32 v34 = (u32)At<u8>(frame, 0x8);
                    At<u8>(frame, 0x8) = 0x0;
                    self->mUnk20 = (u8)v34;
                    self->mUnk30 = 0x1;
                    m151 = v29;
                    m149 = (u64)(u64)(u8*)self + 0x18;
                }
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk28 = m151;
                m158 = m149;
            }
            m167 = m158;
        }
        u32 v35 = (u32)At<u8>(frame, 0x18);
        u64 m175;
        if (v35 == 0) {
            m175 = m167;
        } else {
            u64 r13 = Fn_7100019F00((frame + 0x0));
            m175 = r13;
        }
        m187 = m175;
    }
    return m187;
}
