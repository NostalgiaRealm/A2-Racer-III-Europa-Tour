
/* ==== FUN_004311d0 @ 004311d0 ==== 
 * signature: undefined __stdcall FUN_004311d0(void)
 * body: 004311d0-004312bc
 */

void FUN_004311d0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  FUN_00463b40((byte *)s_set_game_input_00492578);
  FUN_004652f0(s_GAME_INI_00492588);
  uVar1 = FUN_00465460(s_INPUT_0049259c,s_DEVICE_00492594);
  uVar2 = FUN_00465460(s_INPUT_004925ac,&DAT_004925a4);
  uVar3 = FUN_00465460(s_INPUT_004925bc,s_RIGHT_004925b4);
  uVar4 = FUN_00465460(s_INPUT_004925c8,&DAT_004925c4);
  uVar5 = FUN_00465460(s_INPUT_004925d8,&DAT_004925d0);
  uVar6 = FUN_00465460(s_INPUT_004925e8,s_EXTRA1_004925e0);
  uVar7 = FUN_00465460(s_INPUT_004925f8,s_EXTRA2_004925f0);
  uVar8 = FUN_00465460(s_INPUT_00492608,s_EXTRA3_00492600);
  uVar9 = FUN_00465460(s_INPUT_0049261c,s_SENSITIVITY_00492610);
  FUN_00431c30(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,0,uVar9);
  FUN_00431d20(uVar1);
  return;
}


