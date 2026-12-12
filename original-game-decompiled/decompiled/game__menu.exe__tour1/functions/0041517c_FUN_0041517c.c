
/* ==== FUN_0041517c @ 0041517c ==== 
 * signature: undefined FUN_0041517c(void)
 * body: 0041517c-0041519e
 */

void FUN_0041517c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  int *piStack_24;
  
  *(char *)(param_1 + -6) = *(char *)(param_1 + -6) + (char)((uint)param_3 >> 8);
  pcVar2 = (char *)(param_1 + 2);
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  pcVar3 = (char *)(param_3 + 1);
  *unaff_ESI = *unaff_ESI + (char)pcVar3;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar3 = *pcVar3 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  cVar1 = cVar1 + (char)((uint)unaff_EBX >> 8);
  piStack_24 = (int *)CONCAT31((int3)((uint)pcVar2 >> 8),cVar1);
  *(char *)((int)piStack_24 * 2) = *(char *)((int)piStack_24 * 2) + (char)unaff_EBX;
  *(char *)piStack_24 = (char)*piStack_24 + cVar1;
  *piStack_24 = (int)(*piStack_24 + (int)piStack_24);
                    /* WARNING: Could not recover jumptable at 0x0041519d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)&piStack_24)(piStack_24,param_2,param_3 + 2);
  return;
}


