/* 
 * Minesweeper.h
 * Author: Tadhg Murray
 * 3/15/2026
 * 
 * Minesweeper
 *
 * This file is the main file for the program.
 */

#ifndef __MINESWEEPER_H__
#define __MINESWEEPER_H__

#include <vector>

class Minesweeper {
    public:
        void runFirst();
        void run();
    private:
        std::vector <Tile> board;
}