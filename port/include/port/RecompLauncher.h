#pragma once
// Tells RecompLauncher (https://recomplauncher.com) which achievements were reached. It names a pipe (Windows) or a socket in RL_SESSION
// when it starts a game; without it nothing here does anything. One JSON object per line, format 1:
// https://github.com/elripalda/RecompAchievements/blob/main/docs/SPEC.md. This is a client of our own, their library is not used.
// A thread of its own does the work: the game never waits, and what the launcher has not got yet goes out once it can be reached.
#include <memory>
#include <string>

namespace port::recomplauncher {

class Link {
public:
    explicit Link(const std::string& address);  // empty: does nothing
    ~Link();                                    // gives what still waits a quarter of a second
    void Event(const std::string& name, bool earlier);  // earlier: the save had it already, so it is not one for their ranking
    void SaveLoaded();
    void Casual(const std::string& reason);     // nothing of this session is one for their ranking
    // It shows a message of its own. It says so to every game, also to one it has no list of achievements for; so only with a list, too
    bool ShowsAchievements() const;

private:
    struct Impl;
    std::unique_ptr<Impl> mImpl;
};
Link& TheLink();  // to the launcher that started this game

}  // namespace port::recomplauncher
