// What a component keeps from another one that it is linked to: as long as it wants to follow it, it asks the first
// active one again every time. Names are guesses.
#include "game/EntityLookup.h"
#include "ui/LinkIterator.h"

static constexpr u32 kLinkSource = 0xBDEAA539;
static constexpr u32 kSourceClass = 0x9042A665;

struct SharedContent;

class ContentSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId();  // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual TSharedPtr<SharedContent> GetContent(EntityWorld* world);  // +0x68
};

struct ContentUser : CEntityComponent {
    u8 _28[0x38 - 0x28];
    TSharedPtr<SharedContent> mContent;  // 0x38
    u8 _48[4];
    bool mFollows;  // 0x4C
};
OFFSET_ASSERT(ContentUser, mFollows, 0x4C);

[[gnu::always_inline]] static inline ContentSource* FindSource(CEntityComponent* self, EntityWorld* world) {
    ActiveFilter filter;
    LinkQuery query(self, (StateContext*)world, kLinkSource, kSourceClass, filter);
    LinkValue* links = (LinkValue*)query.mLinks->mData;
    s32 count = query.mLinks->mCount;
    LinkCursor it(&query, links, links + count);
    if (count == 0)
        return nullptr;
    it.Next();
    if (it.IsAtEnd())
        return nullptr;
    return (ContentSource*)FindTypedEntityEven18(world, it.mTargets.mHandle, kSourceClass);
}

TSharedPtr<SharedContent> GetLinkedContent(ContentUser* self, EntityWorld* world)
    __asm__("_Z18LinkedShared740D64P11Owner740D64P11LinkWorldFL");  // 0x7100740D64

// 0x7100740D64
TSharedPtr<SharedContent> GetLinkedContent(ContentUser* self, EntityWorld* world) {
    if (self->mFollows) {
        if (ContentSource* source = FindSource(self, world))
            self->mContent.MoveFrom(source->GetContent(world));
    }
    return self->mContent;
}
