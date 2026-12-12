
/* ==== FUN_00435620 @ 00435620 ==== 
 * signature: undefined __stdcall FUN_00435620(void)
 * body: 00435620-00435691
 */

void FUN_00435620(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_18[0] = s_SOFT_CAR_HIT1_004937f4;
  local_18[1] = s_SOFT_CAR_HIT2_00493804;
  local_18[2] = s_MID_CAR_HIT1_00493814;
  local_18[3] = s_MID_CAR_HIT2_00493824;
  local_8 = s_HARD_CAR_HIT1_00493834;
  local_4 = s_HARD_CAR_HIT2_00493844;
  DAT_004da858 = FUN_00436280(s_SCHUUR_00493854);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_00436280(*(char **)((int)local_18 + iVar2));
      *(int *)((int)&DAT_004da6fc + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


