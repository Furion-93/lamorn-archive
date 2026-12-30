// Moves a link cursor on to the next component that a query asks for, see ui/LinkIterator.h: links of its kind, only
// components within reach that the filter accepts. The cursor then has the entity of that component, or the one that it
// stands in for. Callers: Fn_7100062100 and 18 more. Names are guesses.
#include "ui/LinkIterator.h"
#include "world/StandIn.h"

using Targets = LinkCursor::Targets;

// The next component from the cursor on; it is left in mTargets. False at the end of the links.
[[gnu::always_inline]] static inline bool NextAccepted(const LinkKindQuery* query, LinkCursor* cursor, LinkValue* end,
                                                       Targets* targets) {
    for (; cursor->mLink != end; ++cursor->mLink) {
        const ComponentLink* link = (const ComponentLink*)cursor->mLink;
        if (link->mKind != query->mKind)
            continue;
        if (!targets->mHasRange) {
            u32 target = link->mTarget;
            ComponentTable::Range range = ((ComponentTable*)query->mObjects2)->FindRange(*link);
            targets->mTarget = target;
            targets->mHasRange = true;
            targets->mNext = range.mFirst;
            targets->mEnd = range.mEnd;
        }
        for (;;) {
            u32 handle;
            if (targets->mNext != targets->mEnd) {
                handle = targets->mNext->mHandle;
                targets->mNext = targets->mNext->mNext;
            } else if (targets->mTarget != kNoTarget) {
                handle = targets->mTarget;
                targets->mTarget = kNoTarget;
            } else {
                break;
            }
            targets->mHandle = handle;
            ComponentTable* table = (ComponentTable*)query->mObjects2;
            if (!table->IsInReach(query->mSelf->mEntity, handle))
                continue;
            if (!query->mFilter || ((LinkFilter*)query->mFilter)->Accepts(table, handle))
                return true;
        }
        targets->mHasRange = false;
    }
    return false;
}

// 0x710006221C
void FindLink(const LinkKindQuery* query, LinkCursor* cursor, LinkValue* end, Targets* targets) {
    while (NextAccepted(query, cursor, end, targets)) {
        if (Entity* entity = FindEntityBehind(targets->mHandle, (EntityWorld*)query->mObjects)) {
            targets->mHandle = entity->mHandle;
            return;
        }
    }
}
