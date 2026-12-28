// The machine of the pause menu knows ways only between pages that can be neighbours in the bar. "Overview" stands between others, and the menu
// opens where it was left, so every page needs a way to every other. An added way is made as the game's own are, and as the game's patch adds some:
// a condition (OnAction, the page's message) -> close this page (DoEvent) -> what opens the other one, which is there already.
//
// FSMC: 32 bytes of form, 24 of chunk, eight numbers (states, conditions, actions, 0, starts, 0, 0, variables), the types with how many nodes each
// has, then the nodes in this order: name, GUID, the links to what follows ({0, 0, u16 place, u8 0, u8 kind}), type, properties, and an end that is
// 20 bytes long for a state, 5 for a condition, 0 for the others.
#include "PagePaths.h"

#include <map>
#include <string>

namespace port::pcmenu {
namespace {

constexpr uint32_t kOnAction = 0x06754815, kDoEvent = 0x5AA162C2, kMessage = 0x234988CF;
enum { kState = 1, kCondition = 2, kAction = 3 };
constexpr size_t kLink = 12;

struct Node {
    Bytes head, links, rest;  // name and GUID; without their number; from the type on
    uint32_t type = 0, message = 0;
    std::string name;
    int Links() const { return (int)(links.size() / kLink); }
    int To(int n) const { return Get<uint16_t>(links, (size_t)n * kLink + 8); }
    int Kind(int n) const { return (uint8_t)links[(size_t)n * kLink + 11]; }
};

Bytes LinkTo(int kind, int place) {
    Bytes b(kLink, '\0');
    Set(b, 8, (uint16_t)place);
    b[11] = (char)kind;
    return b;
}
// a node like another one: its own GUID, one link
Node Like(const Node& n, int kind, int to, int number) {
    Node out = n;
    Set(out.head, out.head.size() - 4, 0x50540100u + (uint32_t)number);
    out.links = LinkTo(kind, to);
    return out;
}
Bytes Whole(const Node& n) {
    Bytes count(4, '\0');
    Set(count, 0, (uint32_t)n.Links());
    return n.head + count + n.links + n.rest;
}

}  // namespace

Bytes AddPagePaths(const Bytes& d, int* added) {
    Require(!d.compare(0, 4, "RFRM") && !d.compare(20, 4, "FSMC") && !d.compare(32, 4, "FSMC") && Get<uint64_t>(d, 4) == d.size() - 32, "no state machine");
    size_t p = 56;
    auto number = [&] { return p += 4, Get<uint32_t>(d, p - 4); };
    auto take = [&](size_t n) {
        Require(n <= d.size() && p <= d.size() - n, "state machine");
        return p += n, d.substr(p - n, n);
    };
    const size_t counts = p;
    uint32_t sizes[8];
    for (uint32_t& n : sizes) n = number();
    Require(sizes[0] < 1000 && sizes[1] < 1000 && sizes[2] < 1000 && sizes[4] == 1, "state machine");
    std::map<uint32_t, size_t> types;  // where the number of its nodes stands
    for (uint32_t i = 0, n = number(); i < n; i++) {
        const uint32_t type = number();
        types[type] = p;
        number();
    }
    const size_t first = p;
    std::vector<Node> nodes[3];
    for (int kind = 0; kind < 3; kind++)
        for (uint32_t i = 0; i < sizes[kind]; i++) {
            Node n;
            const size_t from = p;
            n.name = take(number());
            take(16);
            n.head = d.substr(from, p - from);
            const uint32_t links = number();
            Require(links < 100, "state machine");
            n.links = take(links * kLink);
            const size_t rest = p;
            n.type = number();
            const uint32_t properties = (uint8_t)take(2)[0];
            for (uint32_t k = 0; k < properties; k++) {
                const uint32_t name = number();
                const size_t size = Get<uint16_t>(d, p);
                p += 2;
                if (name == kMessage && size == 4) n.message = Get<uint32_t>(d, p);
                take(size);
            }
            take(kind == 0 ? 20 : kind == 1 ? 5 : 0);
            n.rest = d.substr(rest, p - rest);
            nodes[kind].push_back(std::move(n));
        }
    const Bytes end = d.substr(p);
    auto& states = nodes[0];
    auto& conditions = nodes[1];
    auto& actions = nodes[2];

    // the six pages: how each closes, what opens it, and by which message
    constexpr const char* kPages[] = {"MapFSM", "InventoryFSM", "ItemsFSM", "LogbookFSM", "OptionsFSM", "amiiboFSM"};
    constexpr int kCount = 6;
    int at[kCount], closes[kCount], opens[kCount], condition[kCount];
    bool there[kCount][kCount] = {};
    for (int i = 0; i < kCount; i++) {
        at[i] = closes[i] = opens[i] = condition[i] = -1;
        for (size_t s = 0; s < states.size(); s++)
            if (states[s].name == kPages[i]) at[i] = (int)s;
        Require(at[i] >= 0, "a page of the menu's state machine");
    }
    for (int from = 0; from < kCount; from++) {
        const Node& s = states[(size_t)at[from]];
        for (int l = 0; l < s.Links(); l++) {
            Require(s.Kind(l) == kCondition && (size_t)s.To(l) < conditions.size(), "a way of the menu's state machine");
            const Node& c = conditions[(size_t)s.To(l)];
            if (c.type != kOnAction || c.Links() != 1 || c.Kind(0) != kAction) continue;
            // close, remember the page, open, the state
            int chain[4], n = 0, kind = c.Kind(0), to = c.To(0);
            while (kind == kAction && n < 4 && (size_t)to < actions.size() && actions[(size_t)to].Links() == 1) {
                const Node& a = actions[(size_t)to];
                chain[n++] = to;
                kind = a.Kind(0), to = a.To(0);
            }
            if (kind != kState || n != 3 || actions[(size_t)chain[0]].type != kDoEvent) continue;
            for (int page = 0; page < kCount; page++)
                if (at[page] == to) there[from][page] = true, closes[from] = chain[0], opens[page] = chain[1], condition[page] = s.To(l);
        }
    }
    for (int i = 0; i < kCount; i++) Require(closes[i] >= 0 && opens[i] >= 0, "a way of the menu's state machine");
    int made = 0;
    for (int from = 0; from < kCount; from++)
        for (int to = 0; to < kCount; to++) {
            if (from == to || there[from][to]) continue;
            const Node close = Like(actions[(size_t)closes[from]], kAction, opens[to], 2 * made);
            const Node when = Like(conditions[(size_t)condition[to]], kAction, (int)actions.size(), 2 * made + 1);
            states[(size_t)at[from]].links += LinkTo(kCondition, (int)conditions.size());
            conditions.push_back(when);
            actions.push_back(close);
            made++;
        }

    Bytes out = d.substr(0, first);
    for (int kind = 0; kind < 3; kind++) {
        Set(out, counts + 4 * (size_t)kind, (uint32_t)nodes[kind].size());
        for (const Node& n : nodes[kind]) out += Whole(n);
    }
    for (uint32_t type : {kOnAction, kDoEvent}) {
        Require(types.count(type) != 0, "state machine");
        Set(out, types[type], Get<uint32_t>(out, types[type]) + (uint32_t)made);
    }
    out += end;
    Set(out, 4, (uint64_t)(out.size() - 32));
    Set(out, 36, Get<uint64_t>(d, 36) + (out.size() - d.size()));
    if (added) *added = made;
    return out;
}

}  // namespace port::pcmenu
