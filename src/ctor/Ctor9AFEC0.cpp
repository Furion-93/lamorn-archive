// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj9AFEC0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x127];
    u8 mUnk1DF;  // 0x1DF
};

void Fn_71009AFEC0(Obj9AFEC0* self, u8* a1) __asm__("Fn_71009AFEC0");

// 0x71009AFEC0
void Fn_71009AFEC0(Obj9AFEC0* self, u8* a1) {
    if (self->mUnk1DF)
        return;
    self->mUnk1DF = 1;
    if (self->mUnk90 != 0) {
        struct Node {
            u8 mData[0xC];
        };
        struct Ring {
            s64 mCapacity;
            Node* mBegin;
            Node* mFirst;
            Node* mLast;
        };
        Ring* ring = (Ring*)&self->mUnk98;
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        Node* node = ring->mFirst;
        if (node) {
            do {
                EntityBase* e = FindTypedEntityOnceIn(table, *(u32*)node, 0xAA8E6057);
                if (e) {
                    f32 speed = At<f32>(self->mUnk30, 0x70);
                    At<u8>(e, 0x94) = 1;
                    At<f32>(e, 0x90) = 0.0f - speed >= 0.0f ? 0.0f : speed;
                }
                ++node;
                if (node == ring->mBegin + ring->mCapacity)
                    node = ring->mBegin;
            } while (node != ring->mLast && node);
        }
    }
    u32* it = (u32*)self->mUnk88;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    for (u32* end = it + (s32)self->mUnk80; it != end; ++it) {
        EntityBase* e = FindTypedEntityOnceIn(table, *it, 0xAA8E6057);
        if (e) {
            f32 speed = At<f32>(self->mUnk30, 0x70);
            At<u8>(e, 0x94) = 1;
            At<f32>(e, 0x90) = 0.0f - speed >= 0.0f ? 0.0f : speed;
        }
    }
    CEntityComponent_SendState(self, 0x3C70E355, a1);
}
