// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100D185A4[] __asm__("g_7100D185A4");
extern ENGINE_API u8 G_7100D18744[] __asm__("g_7100D18744");
extern u8 G_7101335A40[] __asm__("g_7101335A40");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct ObjD183F8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitD183F8(ObjD183F8* self, u8* a1);

// 0x7100D183F8
u64 InitD183F8(ObjD183F8* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100D185A4;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(ListenForScript(r0, loc8));
        u64 v1 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v2 = self->mUnk38;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk38 = v1;  // cold
            if (v2 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                u64 v5 = At<u64>(loc8, 0x20);  // cold
                if (v5 != 0) {  // cold
                    At<u64>(loc8, 0x20) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
        At<u64>(loc8, 0x10) = 0;
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7101335A40;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0xADAF3949, loc8);
        At<u64>(loc8, 0x10) = 0;
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7101335A40;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0xA45D7CCA, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7101335A40;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x7FC491C, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7101335A40;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x6C1E99CF, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7101335A40;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0xF6610F22, loc8);
    }
    u64 r9 = Fn_710074EB60(self, (u8*)a1 + 0x38, 0xDB048E96);
    u64 m18;
    if (r9 == 0) {
        m18 = r9;
    } else {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100D18744;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x20) Result(Fn_7100619D7C(r9, loc8));
        u64 v8 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        u64 v9 = self->mUnk40;
        u64 m17;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnk40 = v8;  // cold
            u64 m16;  // cold
            if (v9 == 0) {  // cold
                m16 = v9;  // cold
            } else {
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                u64 v12 = At<u64>(loc8, 0x20);  // cold
                u64 m14;  // cold
                if (v12 == 0) {  // cold
                    m14 = v12;  // cold
                } else {
                    At<u64>(loc8, 0x20) = 0;  // cold
                    u64 r12 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                    m14 = r12;  // cold
                }
                m16 = m14;  // cold
            }
            m17 = m16;  // cold
        } else {
            m17 = v9;
        }
        m18 = m17;
    }
    return m18;
}
