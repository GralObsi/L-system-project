#include "textbox.h"
#include "raygui.h"

TextBox::TextBox(Vector2 newPos, Vector2 newSize, const char* newHeader, int newTextSize):
	position(newPos), size(newSize), header(newHeader), textSize(newTextSize+1)
{}

void TextBox::draw() {
	if(floatPoint > -1) {
		int remain = COUNT;
		for(int i = 0; i < COUNT; i++) {
			if(text[i] == '\0') break;
			if(text[i] == '.') {
				if(floatPoint == 0) text[i] = '\0';
				remain = floatPoint;
			}
			if((remain--) < 0) text[i] = '\0';
		}
	}
	if(GuiTextBox(
		(Rectangle) {position.x, position.y, size.x, size.y}, text, 17, active
	)) active = !active;
	DrawText(
		header, position.x + size.x + 4, position.y + (int)((size.y - 15) / 2.0f), 15, GREEN
	);
}

std::string TextBox::getString() {
	return std::string{text};
}

void TextBox::setString(std::string str, int afterPoint) {
	const char* conChar = str.c_str();
	conChar = TextFormat(conChar, "%.0");
	floatPoint = afterPoint;
	for(int i = 0; i < COUNT; i++) {
		if(text[i] == '\0') break;
		text[i] = '\0';
	}
	int remain = -1;
	for(unsigned int i = 0; i < sizeof(conChar) / sizeof(char); i++) {
		if(i == COUNT || (remain--) == 0) break;
		if(str[i] == '.') {
			if(afterPoint == 0) break;
			remain = afterPoint;
		}
		text[i] = str[i];
	}
}

void TextBox::setPosition(Vector2 newPosition) {
	position = newPosition;
}

Vector2 TextBox::getPosition() {
	return position;
}

void TextBox::setSize(Vector2 newSize) {
	size = newSize;
}

Vector2 TextBox::getSize() {
	return size;
}
