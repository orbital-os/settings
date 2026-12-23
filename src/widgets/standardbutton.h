// SPDX-FileCopyrightText: 2026 Reion Wong <reionwong@gmail.com>
// SPDX-License-Identifier: BSD-3-Clause

#pragma once

#include <functional>
#include <optional>
#include <string>

#include "ui/view.h"

namespace orbital::ui {
class Label;
}

namespace settings {

// A full-width button standing alone between cards: a flat plate that only
// darkens while pressed.
class StandardButton : public orbital::ui::View
{
public:
    explicit StandardButton(std::string text = {});

    void setText(std::string text);
    // Unset: #363636 in dark mode, white otherwise.
    void setBackgroundColor(std::optional<orbital::ui::Color> color);

    orbital::ui::SizeF sizeHint() const override;
    bool acceptsPointer() const override { return true; }
    bool acceptsFocus() const override { return true; }

    std::function<void()> onClicked;

protected:
    void layout() override;
    void paint(orbital::ui::Painter& painter) override;
    void pointerPress(const orbital::ui::PointerEvent& event) override;
    void pointerRelease(const orbital::ui::PointerEvent& event) override;
    bool keyPress(const orbital::ui::KeyEvent& event) override;

private:
    orbital::ui::Color backgroundColor() const;

    orbital::ui::Label* m_label;
    std::optional<orbital::ui::Color> m_background;
    bool m_pressed = false;
};

} // namespace settings
