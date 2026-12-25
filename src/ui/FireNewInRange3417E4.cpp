// build-flags: -fno-builtin-memcpy
// For each connection of state 0x5286030F (search key 0x72268F18) of an enabled and active component:
// while the component's range value is below the connection object's threshold, the connection's id
// is dropped from the component's list of fired ids; otherwise, if the id is not in the list yet, the
// connection fires with a look-at transform of the component's position and offset, and the id goes
// into the list. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "ui/Component.h"
#include "util/KeyedSharedPtr.h"

struct Query3417E4 {
    u8* mDefTable;  // 0x00, the definition from its +0x20 on
    u64 mIdKey;     // 0x08, the state in the low half, the search key in the high half
};
struct Iter3417E4 {
    Query3417E4* mQuery;  // 0x00
    Connection* mCur;     // 0x08
};
struct FilteredIterator {
    void Next();  // 0x710043EC24
};

struct TypedObj3417E4 {
    void* vtable;
    f32 mThreshold;  // 0x08
};

// PolicyVector<u16, HeapInlinePolicy>
struct IdList3417E4 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u16* mData;     // 0x08
};

struct Mover3417E4;
AudioVec3 GetPosition3417E4(Mover3417E4* self, f32 f0) __asm__("Fn_710009BEF8");
AudioVec3 GetOffset3417E4(Mover3417E4* self, f32 threshold) __asm__("fn_710020AA48");
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC
void GrowIdList3417E4(IdList3417E4* list) __asm__("Fn_7100FF0B40");
void PushId3417E4(IdList3417E4* list, const void* id) __asm__("Fn_71000A0584");
extern const AudioVec3 kUnitY3417E4 __asm__("g_71013BFA88");  // {0, 1, 0}

struct Component3417E4 : CEntityComponent {
    u8 _28[0xC0 - 0x28];
    Mover3417E4* MoverPart() { return (Mover3417E4*)((u8*)this + 0xC0); }
    u8 _C0[0x168 - 0xC0];
    f32 mRange;  // 0x168
    u8 _16C[0x200 - 0x16C];
    IdList3417E4 mFired;  // 0x200
};

[[gnu::always_inline]] inline u16* FindId3417E4(IdList3417E4* list, const u16* key) {
    u16* p = list->mData;
    u16* e = p + list->mCount;
    for (; p != e; ++p)
        if (*p == *key)
            return p;
    return e;
}

[[gnu::always_inline]] inline Matrix34 AimMatrix3417E4(Mover3417E4* mover, const AudioVec3* pos, f32 threshold) {
    AudioVec3 off = GetOffset3417E4(mover, threshold);
    AudioVec3 target = {off.x + pos->x, off.y + pos->y, off.z + pos->z};
    return LookAt12CDEC(pos, &target, &kUnitY3417E4, 1.9073486e-06f);
}

void FireNewInRange3417E4(Component3417E4* self, StateContext* ctx) __asm__("fn_71003417E4");

// 0x71003417E4
void FireNewInRange3417E4(Component3417E4* self, StateContext* ctx) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    Query3417E4 q = {(u8*)self->mDef + 0x20, (u64)0x72268F18 << 32 | 0x5286030F};
    ComponentDef* def = (ComponentDef*)(q.mDefTable - 0x20);
    Connection* it0 = def->connections;
    Connection* end0 = it0 + def->numConnections;
    for (; it0 != end0; ++it0)
        if (it0->state == (u32)q.mIdKey)
            break;
    Iter3417E4 it = {&q, it0};
    __asm__ volatile("" ::: "memory");
    Connection* end = def->connections + def->numConnections;
    while (it.mCur != end) {
        Connection* conn = it.mCur;
        IdList3417E4* list = &self->mFired;
        const u16* key = (const u16*)((u8*)conn + 0x1C);
        u16* data = list->mData;
        u16* listEnd = data + list->mCount;
        u16* found = FindId3417E4(list, key);
        TypedObj3417E4* obj = *(TypedObj3417E4**)((u8*)conn + 0x20);
        if (!(self->mRange >= obj->mThreshold)) {
            if (found != listEnd) {
                s64 i = found - data;
                for (u16* p = found + 1; p != list->mData + list->mCount; ++p)
                    data[i++] = *p;
                list->mCount = i;
            }
        } else if (found == listEnd) {
            AudioVec3 pos = GetPosition3417E4(self->MoverPart(), obj->mThreshold);  // s0 still holds the threshold in the original
            Matrix34 m = AimMatrix3417E4(self->MoverPart(), &pos, obj->mThreshold);
            {
                ConnectionArgs args(&gEmptyKeyedObject);
                SenderInfo sender;
                sender.sender = self->mId;
                sender.valid = true;
                memcpy(sender.ref, &m, sizeof(sender.ref));
                FireConnection(self, ctx, conn, &args, &sender);
            }
            GrowIdList3417E4(list);
            PushId3417E4(list, key);
        }
        ((FilteredIterator*)&it)->Next();
    }
}
