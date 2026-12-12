
/* ==== FUN_00472e08 @ 00472e08 ==== 
 * signature: undefined FUN_00472e08(void)
 * body: 00472e08-00472e39
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00472e08(int *param_1,char param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  int unaff_EBX;
  
  cVar5 = (char)((uint)param_3 >> 8);
  iVar3 = CONCAT31((int3)((uint)(*param_1 * 0x2e100000) >> 8),cVar5);
  cVar6 = (char)((uint)unaff_EBX >> 8);
  *(char *)(iVar3 + -0x7bffbfa1) = *(char *)(iVar3 + -0x7bffbfa1) + cVar6;
  pcVar4 = (char *)(param_4 + unaff_EBX * 2);
  *pcVar4 = *pcVar4 + (char)unaff_EBX;
  *(char *)(iVar3 + 0x6d) = *(char *)(iVar3 + 0x6d) + cVar5 + '\x03';
  pcVar4 = (char *)(iVar3 + 4);
  *pcVar4 = *pcVar4 + param_2;
  *(undefined4 *)(param_4 + -4) = 0x40;
  in(0x41);
  uVar2 = in(0x41);
  iVar3 = CONCAT31((int3)((uint)pcVar4 >> 8),uVar2);
  *(char *)(iVar3 + 0x6a) = *(char *)(iVar3 + 0x6a) + cVar6;
  *(char *)(iVar3 + 0x6b) = *(char *)(iVar3 + 0x6b) + (char)param_3;
  *(char *)(iVar3 + 2) = *(char *)(iVar3 + 2) + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


