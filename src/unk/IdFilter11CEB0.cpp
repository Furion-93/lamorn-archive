// Marks which of a list of ids are present in an owner's id set; the set is rebuilt first when the
// object's state says it is stale. Names are guesses.
#include "types.h"

struct IdSetNode {
    u8 unk00[0x10];
    IdSetNode* mNext;  // 0x10
    u32 mType;         // 0x18
};

struct IdSetHandler {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void Collect(IdSetNode* node, s32** ids);  // 0x18, appends the playing ids
};

struct IdSetOwner {
    IdSetNode* mNodes;  // 0x00
    u8 unk08[0x60];
    s32* mIds;  // 0x68, element count at [-2]
};

struct IdSetObject {
    u8 unk00[0x16];
    u16 mStateOffset;  // 0x16, offset of the state words
};

extern IdSetHandler* gIdSetHandlers[16];  // 0x7101826E28

s32 FilterIds(IdSetOwner* self, IdSetObject* obj, s32 n, const s32* ids, u8* flags);  // 0x710011CEB0

// M: block layout (the rebuild block sits after the ret in the original), unswitched loop peeled
// 0x710011CEB0
s32 FilterIds(IdSetOwner* self, IdSetObject* obj, s32 n, const s32* ids, u8* flags) {
    u32* state = (u32*)((u8*)obj + obj->mStateOffset);
    if (state[1] & 0x10) {
        state[1] &= ~0x10u;
        // the first Collect allocates the set of an owner that has none yet
        if (self->mIds)
            self->mIds[-2] = 0;
        for (IdSetNode* node = self->mNodes; node; node = node->mNext)
            gIdSetHandlers[node->mType & 0xF]->Collect(node, &self->mIds);
    }
    s32* set = self->mIds;
    if (!set || n < 1) return 0;
    s32 count = set[-2];
    s32 result = 0;
    for (s32 i = 0; i < n; i++) {
        s32 id = ids[i];
        if (id == -1) {
            result++;
            continue;
        }
        if (!flags[i]) continue;
        flags[i] = 0;
        for (s32 j = 0; j < count; j++) {
            if (set[j] == id) {
                flags[i] = 1;
                result++;
                break;
            }
        }
    }
    return result;
}
