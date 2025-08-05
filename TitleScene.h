#pragma once
#include "KamataEngine.h"
#include "Cursor.h"

using namespace KamataEngine;

class TitleScene {
public:
	~TitleScene();

	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();

	//シーン終了フラグ
	bool IsFinished() { return isFinished_; }

private:
	DirectXCommon* dxc_ = nullptr;
	Input* input_ = nullptr;
	Audio* audio_ = nullptr;

	bool isFinished_ = false;

	Cursor cursor;
};
