// Changes that wait for a restart: the menu asks once when the player leaves the pages
#include <string>
#include <utility>
#include <vector>

#include "Font.h"
#include "Pages.h"
#include "Texts.h"
#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Quick.h"
#include "port/Settings.h"

namespace port::pcmenu {

static bool gAsks = false;
static bool Named(settings::Id id) {  // the mode by its own name, not as the switches behind it
    if (id == settings::FreeGame || id == settings::BossRush || id == settings::Randomizer) return false;
    return id == settings::PlayMode || (!settings::Follows(id) && settings::Of(id).kind != settings::Kind::Number);
}

std::vector<std::pair<int, int>> Waiting() {
    std::vector<std::pair<int, int>> out;
    for (int id = 0; id < settings::kIds; id++)
        if (settings::Pending((settings::Id)id) && Named((settings::Id)id)) out.emplace_back(id, settings::Position((settings::Id)id));
    return out;
}
std::string WaitingNames() {
    const auto all = Waiting();
    std::string out;
    for (size_t n = 0; n < all.size() && n < 2; n++) out += (n ? ", " : "") + message::InGameLanguage(settings::Of((settings::Id)all[n].first).key);
    return all.size() > 2 ? out + " +" + std::to_string(all.size() - 2) : out;
}

// ---- what the rows say of it, and of the pages they lead to
static std::u16string Counting(size_t n, Symbol sign) {  // "3" and a sign; nothing: empty
    if (!n) return u"";
    std::u16string o = Utf16(std::to_string(n));
    if (HasSymbols()) o += u' ', o += CodeOf(sign);
    return o;
}
std::u16string LeadsTo(int n) {
    std::u16string o(1, HasSymbols() ? CodeOf(kLeads) : u'>');
    if (const int changed = n < kBikeGo || n == kAllGo ? ChangedOn(n) : 0) o += u"  " + Counting((size_t)changed, kChanged);
    return o;
}
std::u16string BikeLeads(const std::string& key) {
    return key == ValueKey(Row::Action, kDesignRow) || key == ValueKey(Row::Action, kTitlesRow) ? LeadsTo(kBikeGo) + u"  " : u"";
}
std::u16string Waits() { return Counting(Waiting().size(), kNeedsStart); }
bool RestartTip(const std::string& key, std::u16string* out) {
    const bool title = key == TipKey("Restart", true);
    if (!title && key != TipKey("Restart", false)) return false;
    const Lang lang = GameLanguage();
    const std::string names = WaitingNames();
    std::string tip = Text(names.empty() ? "Restart_Tip" : "R_RestartWaits", lang);
    if (!names.empty()) tip.replace(tip.find('%'), 1, names);
    *out = Fitted(title ? tip : Wrap(tip, lang), lang);
    return true;
}

void AskRestart() {
    static std::vector<std::pair<int, int>> asked;  // once for each set of changes
    const auto now = Waiting();
    if (now == asked) return;
    asked = now;
    if (now.empty() || message::Choosing()) return;
    using message::InGameLanguage;
    std::vector<message::Fact> facts;
    for (const auto& [id, position] : now) {
        if (facts.size() == 4) break;
        const settings::Info& s = settings::Of((settings::Id)id);
        const char* name = s.names[(size_t)position];
        facts.push_back({InGameLanguage(s.key), *name == '=' ? std::string(name + 1) : InGameLanguage(name)});
    }
    message::Choose(InGameLanguage("R_RestartAsk"), {{InGameLanguage("R_RestartLater"), InGameLanguage("R_RestartLaterAbout")}, {InGameLanguage("Restart"), InGameLanguage("Restart_Tip")}},
                    {{quick::ButtonName(1), InGameLanguage("R_RestartLater")}, {quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}}, facts);
    gAsks = true;
}
bool RestartChosen() {
    if (!gAsks || message::Choosing()) return false;
    gAsks = false;
    return message::Answer() == 1;
}

}  // namespace port::pcmenu
