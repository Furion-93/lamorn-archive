// Questions passed on to the live object behind a handle: "it is there and says yes". Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "world/ObjectTable.h"

using Thing = WorldObject;
using World = ObjectTable;
u32 Find2B98AC(Thing*, u32, void*) __asm__("_ZN11Table2B98AC4FindEjP11Entry2B98AC");
struct ObjBC {
    u8 unk00[0x18];
    u32 m18;
    u8 unk1C[0x14];
    u8* m30;
    u8 unk38[0x84];
    u32 mTarget;  // 0xBC
    u8 unkC0[0x148];
    f32 m208;
    bool m20C;
};
struct ObjMapped {
    u8 unk00[0x5E0];
    u32 m5E0, m5E4;
};
struct Mapped : Thing {
    u8 unk1D[0x33];
    void* m50;
};
struct KeyList {
    s32 mCount;
    u32 mKeys[1];
};
struct ObjFCE1C {
    u8 unk00[0x20];
    u64 m20;
    u8 unk28[0x10C];
    u32 mTarget;  // 0x134
};
u32 Test5BD358(const void*, void*, void*) __asm__("_Z20TestMappedSlot5BD358PK16StateOwner5BD358PK15EnumMapTable400PKP16TypedValue5BD358");
u32 Test6C6560(const void*, void*, void*) __asm__("Fn_71006C6560");
u32 Get290FFC(Thing*, const World*, u64) __asm__("Fn_7100290FFC");
u32 Do30A084(Thing*, const World*, void*, KeyList*, f32) __asm__("Fn_710030A084");
u32 Do4F0108(Thing*, const World*, void*, void*, u32, void*, f32) __asm__("Fn_71004F0108");
u32 Look2B97FC(const ObjBC* self, const World* w, void* out) __asm__("Fn_71002B97FC");

// 0x71002B97FC
[[gnu::cold]] u32 Look2B97FC(const ObjBC* self, const World* w, void* out) {
    u32 handle = self->mTarget;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x5BA03233) {
            result = Find2B98AC(t, self->m18, out);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 Look5BD2A8(const ObjMapped* self, const World* w, void* out) __asm__("Fn_71005BD2A8");

// 0x71005BD2A8
[[gnu::cold]] u32 Look5BD2A8(const ObjMapped* self, const World* w, void* out) {
    u32 handle = self->m5E0;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x16169AEA) {
            result = Test5BD358(self, ((Mapped*)t)->m50, out);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 Look6C64B0(const ObjMapped* self, const World* w, void* out) __asm__("Fn_71006C64B0");

// 0x71006C64B0
[[gnu::cold]] u32 Look6C64B0(const ObjMapped* self, const World* w, void* out) {
    u32 handle = self->m5E4;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x16169AEA) {
            result = Test6C6560(self, ((Mapped*)t)->m50, out);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 LookCDD4D0(const ObjMapped* self, const World* w, void* out) __asm__("Fn_7100CDD4D0");

// 0x7100CDD4D0
[[gnu::cold]] u32 LookCDD4D0(const ObjMapped* self, const World* w, void* out) {
    u32 handle = self->m5E4;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x16169AEA) {
            result = Test5BD358(self, ((Mapped*)t)->m50, out);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 LookFCE1C(const ObjFCE1C* self, const World* w) __asm__("Fn_7100BFCE1C");

// 0x7100BFCE1C
[[gnu::cold]] u32 LookFCE1C(const ObjFCE1C* self, const World* w) {
    u32 handle = self->mTarget;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x931B692F) {
            result = Get290FFC(t, w, self->m20);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 Look309F94(const ObjBC* self, const World* w, void* a, f32 x, KeyList* keys) __asm__("Fn_7100309F94");

// 0x7100309F94
[[gnu::cold]] u32 Look309F94(const ObjBC* self, const World* w, void* a, f32 x, KeyList* keys) {
    u32 handle = self->mTarget;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x5BA03233) {
            u32* place = &keys->mKeys[keys->mCount];
            *place = self->m18;
            ++keys->mCount;
            result = Do30A084(t, w, a, keys, x);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 Look83DEB0(const ObjBC* self, const World* w, void* a, KeyList* keys) __asm__("Fn_710083DEB0");

// 0x710083DEB0
[[gnu::cold]] u32 Look83DEB0(const ObjBC* self, const World* w, void* a, KeyList* keys) {
    u32 handle = self->mTarget;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x5BA03233) {
            u32* place = &keys->mKeys[keys->mCount];
            *place = self->m18;
            ++keys->mCount;
            const f32* own = &self->m208;
            const f32* common = (const f32*)(self->m30 + 0x54);
            result = Do30A084(t, w, a, keys, *(self->m20C ? own : common));
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 Look4F0028(const ObjBC* self, const World* w, void* a, f32 x, void* b, void* c) __asm__("Fn_71004F0028");

// 0x71004F0028
[[gnu::cold]] u32 Look4F0028(const ObjBC* self, const World* w, void* a, f32 x, void* b, void* c) {
    u32 handle = self->mTarget;
    u32 isThere;
    u32 result;
    if (handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x5BA03233) {
            result = Do4F0108(t, w, a, b, self->m18, c, x);
            isThere = 1;
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}

u32 IsFlagged082D3C(const void*, const u32*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
struct Flagged : Thing {
    u8 unk1D[0x13];
    u8* m30;
};
u32 Look9EA320(const World* w, u64, u64 handle) __asm__("Fn_71009EA320");

// 0x71009EA320
[[gnu::cold]] u32 Look9EA320(const World* w, u64, u64 handle) {
    u32 isThere;
    u32 result;
    if ((u32)handle == kNullHandle) {
        isThere = Opaque(0u);  // count 500
    } else {
        Flagged* t = (Flagged*)w->mSlots[handle & 0x1FFFF].mObject;
        if (t && t->mId == (u32)handle && IsAlive(t) && t->GetTypeHash() == 0xC0AF4F1D) {
            const u8* keys = t->m30;
            if (IsFlagged082D3C(t, (const u32*)(keys + 0xA4)) & 1) {
                result = Opaque(1u);  // count 300
                isThere = 1;  // count 300
            } else {
                result = IsFlagged082D3C(t, (const u32*)(keys + 0x90));
                isThere = 1;
            }
        } else {
            isThere = Opaque(0u);  // count 200
        }
    }
    return isThere & result;
}
