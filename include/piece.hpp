#pragma once

#include <vector>

using std::vector;

class Position {
  public:
  unsigned int row;
  unsigned int column;

  Position(unsigned int r, unsigned int c) : row(r), column(c) {}
  bool operator==(Position o) const {
    return row == o.row && column == o.column;
  }
};

struct Move {
  Position from;
  Position to;

  Move(Position f, Position t) : from(f), to(t) {}
  bool operator==(Move o) const {
    return from == o.from && to == o.to;
  }
};

class Piece {
public:
  Position current_pos;

  Piece(unsigned int r, unsigned int c) : current_pos(r, c) {}
  virtual vector<Move> get_possible_moves() const = 0;
  bool is_move_possible(Move m) const {
    bool res = false;
    for(Move possible : get_possible_moves()) {
      if(m == possible) {
        res = true;
      }
    }
    return res;
  }
  void move(Move m);
  virtual ~Piece() = default;
};
