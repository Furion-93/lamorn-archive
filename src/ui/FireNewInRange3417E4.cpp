// build-flags: -fno-builtin-memcpy
// CTransformFollower (kTypeSplinePath): fires the connections for a certain distance once it is that far along, with
// the place it has there, looking ahead, as the sender's transform. It remembers which ones it has fired and forgets
// them when it is back before that distance. That the value is a distance is a guess, as are all other names.
#include "audio/AudioVec.h"
#include "game/ComponentState.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Transform.h"
#include "ui/FilteredConnections.h"
#include "ui/Message.h"
#include "util/HeapArray.h"
#include "util/KeyedSharedPtr.h"

struct Mover;
AudioVec3 GetPathPosition(Mover* self, f32 f0) __asm__("Fn_710009BEF8");
AudioVec3 GetPathDirection(Mover* self, f32 threshold) __asm__("fn_710020AA48");
void GrowFiredList(HeapArray<u16>* list) __asm__("Fn_7100FF0B40");
void PushFired(HeapArray<u16>* list, const void* id) __asm__("Fn_71000A0584");

struct TransformFollower : CEntityComponent {
    u8 _28[0xC0 - 0x28];
    u8 mMover[0x168 - 0xC0];  // 0xC0
    f32 mDistance;            // 0x168
    u8 _16C[0x200 - 0x16C];
    HeapArray<u16> mFired;    // 0x200
};

[[gnu::always_inline]] inline u16* FindFired(HeapArray<u16>* list, const u16* key) {
    u16* p = list->mData;
    u16* e = p + list->mCount;
    for (; p != e; ++p)
        if (*p == *key)
            return p;
    return e;
}

[[gnu::always_inline]] inline Matrix34 GetLookAt(Mover* mover, const AudioVec3* pos, f32 threshold) {
    AudioVec3 off = GetPathDirection(mover, threshold);
    AudioVec3 target = {off.x + pos->x, off.y + pos->y, off.z + pos->z};
    return LookAt(pos, &target, &kUnitY, 1.9073486e-06f);
}

void FireReached(TransformFollower* self, StateContext* ctx) __asm__("fn_71003417E4");

// 0x71003417E4
void FireReached(TransformFollower* self, StateContext* ctx) {
    if (!IsActiveState(self->mFlags))
        return;
    FilteredConnectionQuery query;
    query.mList = self->mDef->GetConnections();
    *(u64*)&query.mState = (u64)0x72268F18 << 32 | 0x5286030F;
    ConnectionList* connections = query.mList;
    Connection* first = connections->mData;
    Connection* last = first + connections->mCount;
    for (; first != last; ++first)
        if (first->state == query.mState)
            break;
    FilteredConnectionIter it = {&query, first};
    __asm__ volatile("" ::: "memory");
    Connection* end = connections->End();
    while (it.mConnection != end) {
        Connection* conn = it.mConnection;
        HeapArray<u16>* list = &self->mFired;
        const u16* key = &conn->id;
        u16* data = list->mData;
        u16* listEnd = data + list->mCount;
        u16* found = FindFired(list, key);
        const MessageValue* distance = (const MessageValue*)conn->filter;
        if (!(self->mDistance >= distance->f)) {
            if (found != listEnd) {
                s64 i = found - data;
                for (u16* p = found + 1; p != list->mData + list->mCount; ++p)
                    data[i++] = *p;
                list->mCount = i;
            }
        } else if (found == listEnd) {
            AudioVec3 pos =
                GetPathPosition((Mover*)self->mMover, distance->f);  // s0 still holds the threshold in the original
            Matrix34 m = GetLookAt((Mover*)self->mMover, &pos, distance->f);
            {
                ConnectionArgs args(&gEmptyKeyedObject);
                SenderInfo sender;
                sender.sender = self->mId;
                sender.valid = true;
                memcpy(sender.ref, &m, sizeof(sender.ref));
                FireConnection(self, ctx, conn, &args, &sender);
            }
            GrowFiredList(list);
            PushFired(list, key);
        }
        it.Next();
    }
}
