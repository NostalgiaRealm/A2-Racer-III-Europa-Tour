
/* ==== FUN_00406d20 @ 00406d20 ==== 
 * signature: undefined FUN_00406d20(void)
 * body: 00406d20-00406d4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406d20(int *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *param_1 = *param_1 + 1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_004754ec = _DAT_004754ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


