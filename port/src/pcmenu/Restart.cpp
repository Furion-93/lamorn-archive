// Changes that wait for a restart: the menu asks once when the player leaves the pages
#include <string>
#include <utility>
#include <vector>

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

void AskRestart() {
    static std::vector<std::pair<int, int>> asked;  // once for each set of changes
    std::vector<std::pair<int, int>> now;
    for (int id = 0; id < settings::kIds; id++)
        if (settings::Pending((settings::Id)id) && Named((settings::Id)id)) now.emplace_back(id, settings::Position((settings::Id)id));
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
