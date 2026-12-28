// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 SelectedComponent810680(void*, u64, void*)
    __asm__("_Z23SelectedComponent810680P18PairSelector810680P11EntityWorldPK16HandlePair810680");

struct ObjA72194;

Floats3f GetA72194(ObjA72194* self, u64 a1, u8* a2);

struct PlaceA72194 {
    void* x;
    void* y;
    void* z;
};

[[gnu::always_inline]] static inline PlaceA72194 PlaceAt(void* at) {
    return {at, (u8*)at + 4, (u8*)at + 8};
}

// 0x7100A72194
Floats3f GetA72194(ObjA72194* self, u64 a1, u8* a2) {
    u8* component = (u8*)SelectedComponent810680(self, a1, a2);
    PlaceA72194 place = PlaceAt(G_71013BFA7C);
    u32 handle;
    EntityBase* e;
    if (component && (At<u8>(component, 0x1C) & 0xF8) == 0xD8 && (handle = At<u32>(a2, 8)) != 0xFFFFFFFF &&
        (e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle && (e->mFlags & 6) == 2) {
        if (u64 node = At<u64>(e, 0x20)) {
            place = PlaceAt(At<u8*>(node, 0x38) + 0x3C);
        } else {
            place = PlaceAt(G_71013BFA7C);  // cold
        }
    }
    f32 z = At<f32>(place.z, 0);
    f32 y = At<f32>(place.y, 0);
    return {At<f32>(place.x, 0), y, z};
}
