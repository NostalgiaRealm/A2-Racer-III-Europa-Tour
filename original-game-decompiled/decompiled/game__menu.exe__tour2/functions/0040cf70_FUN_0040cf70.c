
/* ==== FUN_0040cf70 @ 0040cf70 ==== 
 * signature: undefined FUN_0040cf70(void)
 * body: 0040cf70-0040cfac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040cf70(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_EBP;
  char *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [8];
  
  pcVar2 = (char *)(param_1 ^ 0xff);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *unaff_ESI = *unaff_ESI + (char)((uint)param_2 >> 8);
  *(int *)(param_1 ^ 0xd8000000) = *(int *)(param_1 ^ 0xd8000000) + 1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in((short)param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00475608 = _DAT_00475608 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


