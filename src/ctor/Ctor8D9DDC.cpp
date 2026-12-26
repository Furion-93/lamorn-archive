// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71008D9F48(void*, void*) __asm__("Fn_71008D9F48");
void Fn_71008D9F78(void*, void*) __asm__("Fn_71008D9F78");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1EOS_");

struct Obj8D9DDC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x68];
    u64 mUnk70;  // 0x70
};

u32 Init8D9DDC(Obj8D9DDC* self, u8* a1);

// 0x71008D9DDC
u32 Init8D9DDC(Obj8D9DDC* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a1, 0x68);
    void* m8;
    u32 m9;
    if (v0 != 0x5445434Du) {
        m8 = self;
        m9 = 1;
    } else {
        u64 v1 = At<u64>(a1, 0x198);
        new (loc8) Result(((Result (*)(u64, void*))VtableEntry(v1, 0x20))(v1, (u8*)a1 + 0x68));
        Fn_71008D9F48(loc8 + 0x10, loc8);
        At<u8>(loc8, 0x40) = 1;
        ConstructAssetRef(loc8 + 0x28, loc8 + 0x10);
        u64 v4 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        At<u64>(loc8, 0x38) = v4;
        Fn_71008D9F78((u8*)self + 0x60, loc8 + 0x28);
        if (At<u8>(loc8, 0x40) != 0) {
            Fn_7100019F00(loc8 + 0x28);
        }
        Fn_7100019F00(loc8 + 0x10);
        Fn_7100019F00(loc8);
        u64 r7 = ((u64 (*)(void*, u64))At<u64>(self->mUnk00, 0xC0))(self, self->mUnk70);
        m8 = self;
        m9 = (u32)r7;
    }
    u32 v9 = At<u32>(a1, 0xA0);
    u32 m18;
    if (v9 != 0x5445434Du) {
        m18 = m9;
    } else {
        u64 v10 = At<u64>(a1, 0x198);
        new (loc8) Result(((Result (*)(u64, void*))VtableEntry(v10, 0x20))(v10, (u8*)a1 + 0xA0));
        Fn_71008D9F48(loc8 + 0x10, loc8);
        At<u8>(loc8, 0x40) = 1;
        ConstructAssetRef(loc8 + 0x28, loc8 + 0x10);
        u64 v13 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0;
        At<u64>(loc8, 0x38) = v13;
        Fn_71008D9F78((u8*)m8 + 0x80, loc8 + 0x28);
        if (At<u8>(loc8, 0x40) != 0) {
            Fn_7100019F00(loc8 + 0x28);
        }
        Fn_7100019F00(loc8 + 0x10);
        Fn_7100019F00(loc8);
        u64 r15 = ((u64 (*)(void*, u64))VtableEntry(m8, 0xC0))(m8, At<u64>(m8, 0x90));
        m18 = m9 & (u32)r15;
    }
    return m18 & 1;
}
