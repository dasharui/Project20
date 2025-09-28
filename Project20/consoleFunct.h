#pragma once

#include <windows.h>

// Позиціювання курсору в консолі
void SetCursorPosition(int x, int y);
// Показати/сховати курсор
void ShowConsoleCursor(bool showFlag);
// Задання кольорів тексту та фону
void SetColor(int text, int background);

// Кольори тексту та фону
enum Colors {
	BLACK = 0,
	DARK_BLUE = 1,
	DARK_GREEN = 2,
	DARK_CYAN = 3,
	DARK_RED = 4,
	DARK_MAGENTA = 5,
	DARK_YELLOW = 6,
	GREY = 7,
	DARK_GREY = 8,
	BLUE = 9,
	GREEN = 10,
	CYAN = 11,
	RED = 12,
	MAGENTA = 13,
	YELLOW = 14,
	WHITE = 15
};