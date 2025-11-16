#pragma once
#include "Player.h"
#include "Screen.h"
#include "Point.h"
#include "Color.h"


class game {
private:
	bool game_is_running = true;
	bool pause = false;
	bool colors = true; // will be toggled in menu


	Screen screens[8]; // total number of screens
	int current_screen = 0;

	// players
	Player player1;
	Player player2;
	
	// colors
	Color player1_color = Color::Green;
	Color player2_color = Color::blue;

	int current_game_cycle = 0;

public:
	void run_game(); // entry point
	void main_menu();
	void start_new_game(); // starts a new game;
	void show_instructions(); // show instructions screen

	void game_loop(Screen& screen,Player players[]); // main game loop
	void update(); // update game state
	void handle_input(char input); // handle user input

	void draw(); // draw the game state
	void pause_screen(); // draw pause screen
	bool handle_pause();

	void set_text_color(Color color);

};