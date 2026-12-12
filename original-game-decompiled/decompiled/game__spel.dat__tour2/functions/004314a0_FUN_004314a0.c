
/* ==== FUN_004314a0 @ 004314a0 ==== 
 * signature: undefined __stdcall FUN_004314a0(void)
 * body: 004314a0-00431556
 */

void FUN_004314a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0042dc50();
  switch(uVar1) {
  case 0:
    DAT_004da454 = 1;
    DAT_004da450 = 0;
    DAT_004da490 = 0;
    FUN_00448520(0);
    return;
  case 1:
    DAT_004da490 = 0;
    DAT_004da450 = 1;
    DAT_004da454 = 1;
    FUN_00448520(0);
    return;
  case 2:
  case 3:
    DAT_004da454 = 0;
    DAT_004da450 = 1;
    DAT_004da490 = 1;
    FUN_00448520(1);
    return;
  default:
    FUN_00463cf0((byte *)s__set_game_display___s__d____Inva_0049267c);
    FUN_00448520(DAT_004da490);
    return;
  case 5:
    DAT_004da450 = 0;
    DAT_004da454 = 0;
    DAT_004da490 = 0;
    FUN_00448520(0);
    return;
  }
}


