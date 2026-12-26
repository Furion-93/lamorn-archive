// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 SetPart(u64, void*, void*, u64) __asm__("Fn_71003B45F4");
Result Fn_71003B68B0(void*, u64, u64, u64, u64, void*, u64) __asm__("Fn_71003B68B0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3B3ED0;

void Init3B3ED0(Obj3B3ED0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7);

// 0x71003B3ED0
void Init3B3ED0(Obj3B3ED0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7) {
    alignas(16) u8 loc40[0x30];
    alignas(16) u8 loc0[0x40];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;  // warm 300
        if (v0 == (v0 + (v1 << 2))) {  // warm 300
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;  // warm 300
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x664F43DFu) {
                if (l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)self, At<u32>(m9, 0), 0x664F43DFu);
    if (ent0) {
        u64 v6 = (u64)ent0;
        u32 v11 = At<u8>(a7, 0x38);
        At<u8>(loc0, 0x38) = (u8)v11;
        if (v11 != 0) {
            RawMemcpy(loc0, a7, 0x24);
            u32 v12 = At<u8>(a7, 0x30);
            At<u8>(loc0, 0x30) = (u8)v12;
            if (v12 != 0) {
                At<u64>(loc0, 0x24) = At<u64>(a7, 0x24);
                At<u32>(loc0, 0x2C) = At<u32>(a7, 0x2C);
            }
        }
        new (loc40) Result(Fn_71003B68B0(a1, a2, a3, a4, a5, loc0, a6));
        SetPart(v6, self, loc40, 2);
    }
}
