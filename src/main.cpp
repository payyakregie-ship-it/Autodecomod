
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(AutoDecoEditor, EditorUI) {

    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer))
            return false;

        auto sprite = CCSprite::createWithSpriteFrameName(
            "GJ_optionsBtn_001.png"
        );

        if (!sprite) {
            log::error("AUTO DECO: Button sprite not found");
            return true;
        }

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(AutoDecoEditor::onScan)
        );

        auto menu = CCMenu::create();
        menu->setPosition({0, 0});

        button->setPosition({
            CCDirector::sharedDirector()->getWinSize().width - 45,
            CCDirector::sharedDirector()->getWinSize().height / 2
        });

        button->setScale(0.65f);

        menu->addChild(button);
        this->addChild(menu, 100);

        return true;
    }

    void onScan(CCObject*) {
        FLAlertLayer::create(
            "AUTO DECO",
            "AUTO DECO button is working!\nDecoration scanning is not implemented yet.",
            "OK"
        )->show();
    }
};
