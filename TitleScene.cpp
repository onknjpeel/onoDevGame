#include "TitleScene.h"

using namespace KamataEngine;
using namespace MathUtility;

TitleScene::~TitleScene() {}

void TitleScene::Initialize() {
	dxc_ = DirectXCommon::GetInstance();
	input_ = Input::GetInstance();
	audio_ = Audio::GetInstance();
}

void TitleScene::Update() {}

void TitleScene::Draw() {
	// 描画処理//
	// 背景
	Sprite::PreDraw();

	Sprite::PostDraw();

	// 3Dモデル
	Model::PreDraw();

	Model::PostDraw();

	// 前景
	Sprite::PreDraw();

	Sprite::PostDraw();
}