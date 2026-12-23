
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(HackerMenu, MenuLayer) {
    void onMoreGames(CCObject* sender) {
        FLAlertLayer::create(
            "GD Hacker Menu",
            "Welcome to GD Hacker Menu!\n\n"
            "Version: 1.0\n"
            "Status: Successfully loaded!",
            "CLOSE"
        )->show();
    }
};
