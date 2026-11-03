// This file is part of Desktop App Toolkit,
// a set of libraries for developing nice desktop applications.
//
// For license and copyright information please follow this link:
// https://github.com/desktop-app/legal/blob/master/LEGAL
//
#pragma once

#include <optional>

namespace style {

struct UiPolicy final {
	int roundButtonRadius = 0;
	int densityPercent = 100;
	bool roundButtonCapsule = false;
	bool sideBarCapsule = false;
};

struct FontPolicy final {
	std::optional<int> normalWeight;
	bool exactSize = false;
	bool avoidSyntheticBold = false;
};

void SetUiPolicy(UiPolicy policy);
[[nodiscard]] const UiPolicy &CurrentUiPolicy();
[[nodiscard]] int AdjustUiDensity(int value);
[[nodiscard]] int RoundButtonRadius(int styledRadius, int height);

void SetFontPolicy(FontPolicy policy);
[[nodiscard]] const FontPolicy &CurrentFontPolicy();

} // namespace style
