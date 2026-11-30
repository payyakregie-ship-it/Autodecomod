
#auto sprite = CCSprite::createWithSpriteFrameName(
    "GJ_optionsBtn_001.png"
);

auto button = CCMenuItemSpriteExtra::create(
    sprite,
    this,
    menu_selector(AutoDecoEditor::onScan)
);
