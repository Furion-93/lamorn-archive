// Making the sets of damage responses and the damage filters from the properties: see include/game/DamageComponent.h.
#include "util/InlineFree.h"

#include "game/DamageConnections.h"

// 0x710034B5A4
DamageFilter1::DamageFilter1(const Source& source)
    : mValues{source.mValues[0].Make(), source.mValues[1].Make(), source.mValues[2].Make(), source.mValues[3].Make(),  // hot 3000
              source.mValues[4].Make()} {}

// 0x710034B96C
DamageResponseList::DamageResponseList(DamageResponseList&& other)
    : SmallArray<DamageResponse, 5>(static_cast<SmallArray<DamageResponse, 5>&&>(other)) {}

template void SmallArray<DamageResponse, 5>::MoveToHeapFor(size_t count);  // 0x710034B68C
template void HeapItems<DamageResponseList>::Reserve(size_t capacity);     // 0x710034C830

// 0x710034B040
void DamageResponses::AddSet(CDamageComponent* component, const DamageResponseList::Source& source) {
    DamageResponseList responses;
    responses.Reserve(source.mCount);
#pragma nounroll
    for (const DamageResponse::Source *it = source.mSources, *end = it + source.mCount; it != end; ++it)
        responses.Add(DamageResponse(*it));
    mSets.Add(static_cast<DamageResponseList&&>(responses));
}

// 0x710034AF44
void DamageResponses::Build(CDamageComponent* component) {
    mSets.Reserve((s64)mProps->mNumSets + 1);
    AddSet(component, mProps->mResponses);
#pragma nounroll
    for (const DamageResponseSet *set = mProps->mSets, *end = set + mProps->mNumSets; set != end; ++set)
        AddSet(component, set->mResponses);
}

// 0x71005334C0
void OptionalDamageResponses::Fill(DamageResponses&& responses) {
    mValid = true;
    new (&mValue) DamageResponses(static_cast<DamageResponses&&>(responses));
}

// 0x710034BBA4
DamageFilters::DamageFilters(CDamageComponent* component, const u32* state) {
    DamageConnections connections = {GetConnections(component), *state};
    u32 count = 0;
#pragma nounroll
    for (Connection *it = connections.First(), *end = connections.mList->End(); it != end; it = connections.Next(it))
        count++;
    m1.Reserve(count);
    m2.Reserve(count);
    m3.Reserve(count);
#pragma nounroll
    for (Connection *it = connections.First(), *end = connections.mList->End(); it != end; it = connections.Next(it)) {
        const DamageFilterProps* filter = (const DamageFilterProps*)it->filter;
        m1.Add(DamageFilter1(filter->m1));
        m2.Add(DamageFilter2(filter->m2));
        m3.Add(DamageFilter3(filter->m3));
    }
}
