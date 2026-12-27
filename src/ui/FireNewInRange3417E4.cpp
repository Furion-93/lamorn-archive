// build-flags: -fno-builtin-memcpy
// CTransformFollower (0xF0240D23): fires the connections for a certain distance once it is that far along, with the
// place it has there, looking ahead, as the sender's transform. It remembers which ones it has fired and forgets them
// when it is back before that distance. That the value is a distance is a guess, as are all other names.
#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "ui/FilteredConnections.h"
#include "ui/Message.h"
#include "util/KeyedSharedPtr.h"

// PolicyVector<u16, HeapInlinePolicy>
struct FiredList {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u16* mData;     // 0x08
};

struct Mover;
AudioVec3 GetPosition(Mover* self, f32 f0) __asm__("Fn_710009BEF8");
AudioVec3 GetOffset(Mover* self, f32 threshold) __asm__("fn_710020AA48");
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC
void GrowFiredList(FiredList* list) __asm__("Fn_7100FF0B40");
void PushFired(FiredList* list, const void* id) __asm__("Fn_71000A0584");
extern const AudioVec3 kUnitY __asm__("g_71013BFA88");  // {0, 1, 0}

struct TransformFollower : CEntityComponent {
    u8 _28[0xC0 - 0x28];
    Mover* MoverPart() { return (Mover*)((u8*)this + 0xC0); }
    u8 _C0[0x168 - 0xC0];
    f32 mDistance;  // 0x168
    u8 _16C[0x200 - 0x16C];
    FiredList mFired;  // 0x200
};

[[gnu::always_inline]] inline u16* FindFired(FiredList* list, const u16* key) {
    u16* p = list->mData;
    u16* e = p + list->mCount;
    for (; p != e; ++p)
        if (*p == *key)
            return p;
    return e;
}

[[gnu::always_inline]] inline Matrix34 GetLookAt(Mover* mover, const AudioVec3* pos, f32 threshold) {
    AudioVec3 off = GetOffset(mover, threshold);
    AudioVec3 target = {off.x + pos->x, off.y + pos->y, off.z + pos->z};
    return LookAt12CDEC(pos, &target, &kUnitY, 1.9073486e-06f);
}

void FireReached(TransformFollower* self, StateContext* ctx) __asm__("fn_71003417E4");

// 0x71003417E4
void FireReached(TransformFollower* self, StateContext* ctx) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    FilteredConnectionQuery query;
    query.mList = (ConnectionList*)((u8*)self->mDef + 0x20);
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
        FiredList* list = &self->mFired;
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
                GetPosition(self->MoverPart(), distance->f);  // s0 still holds the threshold in the original
            Matrix34 m = GetLookAt(self->MoverPart(), &pos, distance->f);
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
