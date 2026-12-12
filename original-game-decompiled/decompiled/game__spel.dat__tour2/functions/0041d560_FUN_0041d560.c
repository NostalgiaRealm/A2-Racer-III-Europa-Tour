
/* ==== FUN_0041d560 @ 0041d560 ==== 
 * signature: undefined __stdcall FUN_0041d560(void)
 * body: 0041d560-0041d62b
 */

void FUN_0041d560(void)

{
  int iVar1;
  
  FUN_0041c020();
  FUN_004657d0(0,0,0,(byte *)s_Select_Racer_0048acd0);
  FUN_004657d0(0,0,0x28,(byte *)s_Current_racer___d_0048ace0);
  iVar1 = FUN_004656f0(0x1b);
  while (iVar1 == 0) {
    iVar1 = FUN_004656f0(0x6b);
    if (iVar1 != 0) {
      if (DAT_004a756c < 0x13) {
        DAT_004a756c = DAT_004a756c + 1;
      }
      FUN_004657d0(0,0,0x28,(byte *)s_Current_racer___d_0048acf4);
      FUN_0041bff0(0x6b);
    }
    iVar1 = FUN_004656f0(0x6d);
    if (iVar1 != 0) {
      if (0 < DAT_004a756c) {
        DAT_004a756c = DAT_004a756c + -1;
      }
      FUN_004657d0(0,0,0x28,(byte *)s_Current_racer___d_0048ad0c);
      FUN_0041bff0(0x6d);
    }
    iVar1 = FUN_004656f0(0x1b);
  }
  FUN_0041bff0(0x1b);
  return;
}


