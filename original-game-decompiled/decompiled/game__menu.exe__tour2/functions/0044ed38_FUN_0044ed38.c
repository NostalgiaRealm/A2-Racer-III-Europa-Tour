
/* ==== FUN_0044ed38 @ 0044ed38 ==== 
 * signature: undefined FUN_0044ed38(void)
 * body: 0044ed38-0044ed60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044ed38(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0047588c = _DAT_0047588c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


