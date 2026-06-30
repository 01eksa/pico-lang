#pragma once
#include "State.h"


TEST(Registers, SetAndGetRegVal)
{
  State state;

  state.setRegVal(Instruction::A, 1);
  state.setRegVal(Instruction::B, 2);
  state.setRegVal(Instruction::C, 3);
  state.setRegVal(Instruction::D, 4);
  state.setRegVal(Instruction::E, 5);
  state.setRegVal(Instruction::F, 6);
  state.setRegVal(Instruction::G, 7);
  state.setRegVal(Instruction::H, 8);

  ASSERT_EQ(state.getRegVal(Instruction::A), 1);
  ASSERT_EQ(state.getRegVal(Instruction::B), 2);
  ASSERT_EQ(state.getRegVal(Instruction::C), 3);
  ASSERT_EQ(state.getRegVal(Instruction::D), 4);
  ASSERT_EQ(state.getRegVal(Instruction::E), 5);
  ASSERT_EQ(state.getRegVal(Instruction::F), 6);
  ASSERT_EQ(state.getRegVal(Instruction::G), 7);
  ASSERT_EQ(state.getRegVal(Instruction::H), 8);
}