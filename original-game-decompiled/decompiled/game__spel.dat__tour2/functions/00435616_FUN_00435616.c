
/* ==== FUN_00435616 @ 00435616 ==== 
 * signature: undefined __stdcall FUN_00435616(void)
 * body: 00435616-0043561f
 */

void FUN_00435616(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *apcStack_18 [4];
  char *pcStack_8;
  char *pcStack_4;
  
  apcStack_18[0] = s_SOFT_CAR_HIT1_004937f4;
  apcStack_18[1] = s_SOFT_CAR_HIT2_00493804;
  apcStack_18[2] = s_MID_CAR_HIT1_00493814;
  apcStack_18[3] = s_MID_CAR_HIT2_00493824;
  pcStack_8 = s_HARD_CAR_HIT1_00493834;
  pcStack_4 = s_HARD_CAR_HIT2_00493844;
  DAT_004da858 = FUN_00436280(s_SCHUUR_00493854);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_00436280(*(char **)((int)apcStack_18 + iVar2));
      *(int *)((int)&DAT_004da6fc + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


