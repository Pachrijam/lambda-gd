#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, Menulayer) {
public:
	void onMoreGames(CCObject*, sender) {
		FLAlertLayer::create("hello!", "hellow, world!", "Ok")->show();
	}
};