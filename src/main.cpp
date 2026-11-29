
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(AutoDecoEditor, EditorUI) {

    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer))
            return false;

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto menu = CCMenu::create();
        menu->setPosition({0, 0});

        auto label = CCLabelBMFont::create(
            "SCAN DECO",
            "bigFont.fnt"
        );

        auto button = CCMenuItemSpriteExtra::create(
            label,
            this,
            menu_selector(AutoDecoEditor::onScan)
        );

        button->setScale(0.55f);
        button->setPosition({
            winSize.width - 45,
            winSize.height / 2
        });

        menu->addChild(button);
        this->addChild(menu, 100);

        return true;
    }

    void onScan(CCObject*) {
        FLAlertLayer::create(
            "AUTO DECO",
            "SCAN DECO button is working!\nDecoration scanning is coming soon.",
            "OK"
        )->show();
    }
};
