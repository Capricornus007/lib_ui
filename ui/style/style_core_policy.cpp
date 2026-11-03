// This file is part of Desktop App Toolkit,
// a set of libraries for developing nice desktop applications.
//
// For license and copyright information please follow this link:
// https://github.com/desktop-app/legal/blob/master/LEGAL
//
#include "ui/style/style_core_policy.h"

#include <algorithm>

namespace style {
namespace {

UiPolicy UiPolicyValue;
FontPolicy FontPolicyValue;

} // namespace

void SetUiPolicy(UiPolicy policy) {
	policy.densityPercent = std::clamp(policy.densityPercent, 80, 120);
	policy.roundButtonRadius = std::max(policy.roundButtonRadius, 0);
	UiPolicyValue = policy;
}

const UiPolicy &CurrentUiPolicy() {
	return UiPolicyValue;
}

int AdjustUiDensity(int value) {
	return (value * UiPolicyValue.densityPercent + 50) / 100;
}

int RoundButtonRadius(int styledRadius, int height) {
	const auto limit = std::max(height / 2, 0);
	if (UiPolicyValue.roundButtonCapsule) {
		return limit;
	}
	const auto requested = UiPolicyValue.roundButtonRadius
		? UiPolicyValue.roundButtonRadius
		: styledRadius;
	return std::min(requested, limit);
}

void SetFontPolicy(FontPolicy policy) {
	FontPolicyValue = policy;
}

const FontPolicy &CurrentFontPolicy() {
	return FontPolicyValue;
}

} // namespace style
