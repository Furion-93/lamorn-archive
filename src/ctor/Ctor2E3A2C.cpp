// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

u32 Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_710026DE94(void*, u64) __asm__("Fn_710026DE94");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u32 CountVisibleReceivers(void*, void*, u64) __asm__("Fn_71007D6F8C");
void ReserveU32HeapArray(void*, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj2E3A2C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Init2E3A2C(Obj2E3A2C* self, u8* a1, u64 a2, u8* a3);

// 0x71002E3A2C
void Init2E3A2C(Obj2E3A2C* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0xA8];
    u32 r0 = CountVisibleReceivers(self, (u8*)a1 + 0x38, 0x434F4D50);
    Fn_710026DE94(a3, (u64)(u32)r0);
    u8* v0 = (u8*)self->mUnk10;
    At<u32>(loc8, 0x88) = 0x434F4D50;
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    At<u64>(loc8, 0x90) = 0;
    At<u64>(loc8, 0xA0) = 0;
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = v0 + 0x40;
    At<u32>(loc8, 0x98) = 0x749749F1;
    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
    u64 v1 = At<u64>(loc8, 0);
    u64 v2 = At<u64>(loc8, 0x8);
    if (v1 != v2) {
        u32 t0 = (u32)(1 << ((u32)a2 & 31));  // warm 10
        u64 l0 = v2;  // warm 10
        for (;;) {  // warm 10
            u32 v3 = At<u32>(loc8, 0x60);
            u64 m79;
            u64 m67;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
            if (!ent0) {
                m67 = l0;
            } else {
                u64 m55;
                u64 m43;
                u8* v7 = At<u8*>((u8*)((u64)ent0), 0x20);
                u64 m31;
                if (v7 == 0) {
                    m31 = l0;
                } else {
                    u32 v8 = At<u16>(v7, 0x8C);
                    u64 m19;
                    if ((u32)(t0 & v8) == 0) {
                        m19 = l0;
                    } else {
                        u32 v9 = At<u32>(a3, 0);
                        u32 v10 = At<u32>(a3, 0x4);
                        u32 m9;
                        u32 m8;
                        if ((s32)v9 >= (s32)v10) {
                            u64 t7 = (u64)(s32)((v10 == 0) ? 4 : (v10 << 1));  // cold
                            ReserveU32HeapArray(a3, t7, l0);  // cold
                            u32 v11 = At<u32>(a3, 0);  // cold
                            u32 v12 = At<u32>(loc8, 0x60);  // cold
                            m9 = v11;  // cold
                            m8 = v12;  // cold
                        } else {
                            m9 = v9;
                            m8 = v3;
                        }
                        u8* v13 = At<u8*>(a3, 0x8);
                        At<u32>(a3, 0) = m9 + 1;
                        u8* t9 = (u8*)((u64)(v13) + ((u64)(s32)m9 << 2));
                        At<u32>(t9, 0) = m8;
                        m19 = At<u64>(loc8, 0x8);
                    }
                    m31 = m19;
                }
                m43 = m31;
                m55 = m43;
                m67 = m55;
            }
            m79 = m67;
            u32 r4 = Advance(At<u64>(loc8, 0x10), loc8, m79, loc8 + 0x18);
            u64 v17 = At<u64>(loc8, 0x8);
            if (At<u64>(loc8, 0) == v17) {
                break;
            }
            l0 = v17;
        }
    }
}
