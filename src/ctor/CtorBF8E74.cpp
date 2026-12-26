// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_7100689750(void*, u32, void*, u32) __asm__("Fn_7100689750");
void Fn_710068978C(void*, void*) __asm__("Fn_710068978C");
u64 Fn_71006897D0(void*) __asm__("Fn_71006897D0");
void Fn_7100689C00(void*, u32) __asm__("Fn_7100689C00");
u64 FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
void TwoRefs689B78_Release(void*) __asm__("_ZN13TwoRefs689B787ReleaseEv");

struct ObjBF8E74 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitBF8E74(ObjBF8E74* self, u8* a1);

// 0x7100BF8E74
u64 InitBF8E74(ObjBF8E74* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 r0 = GuidRefOwner_ResolveHandles(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = (u32)At<u8>(v0, 0xBC);
    u64 m19;
    if (v1 != 0) {
        u32 v2 = At<u32>(v0, 0xA4);
        At<u8>(frame, 0x98) = 0;
        u32 m11;
        if (v2 != 2) {
            At<u8>(frame, 0x30) = 0;
            m11 = v2;
        } else {
            Fn_7100689C00((frame + 0x38), (u64)v2);
            Fn_710068978C((frame + 0x68), (frame + 0x38));
            TwoRefs689B78_Release((frame + 0x38));
            u8* r4 = (u8*)FindEntity1B7B20(self->mUnk20, a1);
            if (r4 != 0) {
                At<u32>(frame, 0x68) = At<u32>(r4, 0x140);
            }
            u8* v5 = (u8*)self->mUnk30;
            u64 v6 = At<u64>(a1, 0x6F0288);
            new ((frame + 0x38)) Result(FetchKeyRefs(v6, At<u64>(a1, 0x6F0290), v5 + 0x18, self));
            MoveKeyedRefPair6899F4((frame + 0x70), (frame + 0x38));
            TwoRefs5AD400_Release((frame + 0x38));
            u8* v8 = (u8*)self->mUnk30;
            u32 v9 = (u32)At<u8>(frame, 0x98);
            At<u8>(frame, 0x30) = (u8)v9;
            u32 v10 = At<u32>(v8, 0xA4);
            if (v9 != 0) {
                At<u32>(frame, 0) = At<u32>(frame, 0x68);
                u64 v12 = At<u64>(frame, 0x70);
                u64 v13 = At<u64>(frame, 0x78);
                At<u64>(frame, 0x8) = v12;
                At<u64>(frame, 0x10) = v13;
                ADD_REF_COUNT(v13);
                u64 v14 = At<u64>(frame, 0x80);
                u64 v15 = At<u64>(frame, 0x88);
                At<u64>(frame, 0x18) = v14;
                At<u64>(frame, 0x20) = v15;
                ADD_REF_COUNT(v15);
                At<u8>(frame, 0x28) = At<u8>(frame, 0x90);
            }
            m11 = v10;
        }
        Fn_7100689750((u8*)self + 0x58, (u64)m11, (frame + 0), 0xFFFFFFFF);
        Fn_71006897D0((frame + 0));
        u64 r10 = Fn_71006897D0((frame + 0x68));
        m19 = r10;
    } else {
        m19 = r0;
    }
    return m19;
}
