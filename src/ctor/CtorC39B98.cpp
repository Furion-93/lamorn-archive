// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FED6C8[] __asm__("g_7100FED6C8");
extern u8 Vtable_71017B7590[] __asm__("g_71017B7590");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00") NOCAPTURE;
void Fn_71006343A4(u64, u64, void*) __asm__("Fn_71006343A4") NOCAPTURE;
void Fn_7100BAD12C(u64, u64, u32) __asm__("Fn_7100BAD12C");
Result Fn_AddCallback03E028(void*, void*) __asm__("_Z17AddCallback03E028P12CallbackListRK14InlineCallback") NOCAPTURE;
void Fn_Player6342CC_SetAsset(u64, void*) __asm__("_ZN12Player6342CC8SetAssetERK14OptAsset6342CC") NOCAPTURE;

struct ObjC39B98 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
};

u64 InitC39B98(ObjC39B98* self, u8* a1);

// 0x7100C39B98
u64 InitC39B98(ObjC39B98* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 v2 = At<u8>((u8*)self->mUnk30, 0x18);
    u64 m52;
    if (t0 == 0xD8u) {
        void* m17;
        if (v2 != 0) {
            u64 v3 = self->mUnk58;
            void* m2;
            if (v3 != 0) {
                u8* t1 = (u8*)((u64)(a1) + 0x6F0260ull);
                Fn_7100BAD12C(At<u64>(t1, 0) + 0x1068ull, v3, 0);
                u32 v5 = self->mUnk18;
                u8* t3 = (u8*)((u64)((u8*)v3) + 0x23628ull);
                At<u32>(t3, 0) = v5;
                m2 = a1;
            } else {
                m2 = a1;
            }
            m17 = m2;
        } else {
            u32 v6 = self->mUnk50;
            void* m12;
            if (v6 == 0) {
                m12 = a1;
            } else {
                u64 v7 = self->mUnk48;
                void* m7;
                if (v7 == 0) {
                    m7 = a1;
                } else {
                    Fn_Player6342CC_SetAsset(At<u64>((u8*)self->mUnk20, 0x90), (u8*)self + 0x38);
                    u8* t4 = (u8*)((u64)(a1) + 0x6F0260ull);
                    Fn_7100BAD12C(At<u64>(t4, 0) + 0x1068ull, v7, 0);
                    u32 v11 = self->mUnk18;
                    u8* t6 = (u8*)((u64)((u8*)v7) + 0x23628ull);
                    At<u32>(t6, 0) = v11;
                    m7 = a1;
                }
                m12 = m7;
            }
            m17 = m12;
        }
        u8* v12 = At<u8*>(m17, 0x30);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100FED6C8;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_AddCallback03E028(v12 + 0x18, frame));
        u64 v13 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v14 = self->mUnk68;
        u64 m24;
        if ((u8*)v14 == (u8*)v13) {
            m24 = v14;
        } else {
            self->mUnk68 = v13;
            u64 m22;
            if (v14 == 0) {
                m22 = v14;
            } else {
                ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
                u64 v17 = At<u64>(frame, 0x38);
                u64 m20;
                if (v17 == 0) {
                    m20 = v17;
                } else {
                    At<u64>(frame, 0x38) = 0;
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);
                    m20 = r5;
                }
                m22 = m20;
            }
            m24 = m22;
        }
        m52 = m24;
    } else {
        if (v2 != 0) {
            u8* v20 = (u8*)self->mUnk58;
            u32 m29;
            if (v20 == 0) {
                m29 = v2;
            } else {
                u8* t7 = (u8*)((u64)(a1) + 0x6F0260ull);
                u64 v21 = At<u64>(t7, 0);
                u8* t8 = (u8*)((u64)(v20) + 0x23624ull);
                u32 v22 = At<u32>(t8, 0);
                At<void*>(frame, 0) = Vtable_71017B7590;
                At<void*>(frame, 0x8) = a1;
                At<u64>(frame, 0x10) = v21 + 0x1080ull;
                Fn_71006343A4(v21 + 0x1068ull, (u64)v22, frame);
                m29 = At<u8>((u8*)self->mUnk30, 0x18);
            }
            if (m29 == 0) {
                u8* v25 = (u8*)self->mUnk20;
                At<u8>(frame, 0x18) = 0;
                Fn_Player6342CC_SetAsset(At<u64>(v25, 0x90), frame);
                if (At<u8>(frame, 0x18) != 0) {
                    Fn_7100019F00(frame);
                }
            }
        } else {
            if (self->mUnk50 == 0) {
                u8* v29 = (u8*)self->mUnk20;
                At<u8>(frame, 0x18) = 0;
                Fn_Player6342CC_SetAsset(At<u64>(v29, 0x90), frame);
                if (At<u8>(frame, 0x18) != 0) {
                    Fn_7100019F00(frame);
                }
            } else {
                u8* v32 = (u8*)self->mUnk48;
                u32 m39;
                if (v32 == 0) {
                    m39 = v2;
                } else {
                    u8* t11 = (u8*)((u64)(a1) + 0x6F0260ull);
                    u64 v33 = At<u64>(t11, 0);
                    u8* t12 = (u8*)((u64)(v32) + 0x23624ull);
                    u32 v34 = At<u32>(t12, 0);
                    At<void*>(frame, 0) = Vtable_71017B7590;
                    At<void*>(frame, 0x8) = a1;
                    At<u64>(frame, 0x10) = v33 + 0x1080ull;
                    Fn_71006343A4(v33 + 0x1068ull, (u64)v34, frame);
                    m39 = At<u8>((u8*)self->mUnk30, 0x18);
                }
                if (m39 == 0) {
                    u8* v37 = (u8*)self->mUnk20;
                    At<u8>(frame, 0x18) = 0;
                    Fn_Player6342CC_SetAsset(At<u64>(v37, 0x90), frame);
                    if (At<u8>(frame, 0x18) != 0) {
                        Fn_7100019F00(frame);
                    }
                }
            }
        }
        u64 v40 = self->mUnk68;
        u64 m50;
        if (v40 != 0) {
            self->mUnk68 = 0;
            u64 r14 = ((u64 (*)(u64))VtableEntry(v40, 0x8))(v40);
            m50 = r14;
        } else {
            m50 = v40;
        }
        m52 = m50;
    }
    return m52;
}
