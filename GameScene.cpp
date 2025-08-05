#include "GameScene.h"

using namespace KamataEngine;
using namespace MathUtility;

GameScene::~GameScene() {}

void GameScene::Initialize() {
	dxc_ = DirectXCommon::GetInstance();
	input_ = Input::GetInstance();
	audio_ = Audio::GetInstance();
}

void GameScene::Update() {}

void GameScene::Draw() {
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