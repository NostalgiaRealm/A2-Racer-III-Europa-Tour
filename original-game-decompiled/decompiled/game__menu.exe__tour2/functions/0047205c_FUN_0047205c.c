
/* ==== FUN_0047205c @ 0047205c ==== 
 * signature: undefined FUN_0047205c(void)
 * body: 0047205c-0047208d
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0047205c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  int unaff_EBX;
  
  iVar3 = CONCAT31((int3)((uint)(*param_1 * 0x20640000) >> 8),(char)unaff_EBX);
  pcVar4 = (char *)(iVar3 + 0x7400405f);
  *pcVar4 = *pcVar4 + (char)((uint)param_3 >> 8);
  pcVar4 = (char *)(param_4 + unaff_EBX * 2);
  *pcVar4 = *pcVar4 + (char)param_3;
  pcVar4 = (char *)(iVar3 + 3);
  *pcVar4 = *pcVar4 + (char)((uint)param_2 >> 8);
  *(undefined4 *)(param_4 + -4) = 0x40;
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *(undefined4 *)(param_4 + -8) = 0x40;
  cVar2 = in(0x41);
  pcVar4 = (char *)CONCAT31((int3)((uint)pcVar4 >> 8),cVar2);
  cVar5 = (char)((uint)unaff_EBX >> 8);
  pcVar4[0x680041e4] = pcVar4[0x680041e4] + cVar5;
  *(undefined4 *)(param_4 + -0xc) = 0x40;
  *pcVar4 = *pcVar4 + cVar5;
  *(undefined4 *)(param_4 + -0x10) = 0x40;
  *pcVar4 = *pcVar4 + cVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


