
/* ==== FUN_0046d520 @ 0046d520 ==== 
 * signature: undefined __register FUN_0046d520(int param_1, int param_2)
 * body: 0046d520-0046d586
 */

void FUN_0046d520(int param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  uint uVar5;
  
  puVar2 = PTR_DAT_00474fb0;
  if (param_2 != *(int *)(param_1 + 0x2c)) {
    *(int *)(param_1 + 0x2c) = param_2;
    FUN_0046d51c(param_1,1);
    cVar1 = '\0';
    uVar4 = extraout_EDX;
    do {
      uVar5 = 0;
      do {
        iVar3 = FUN_00470e20(*(int *)puVar2,CONCAT31((int3)((uint)uVar4 >> 8),cVar1));
        iVar3 = FUN_004707e4(iVar3,uVar5);
        uVar4 = extraout_EDX_00;
        if (*(int *)(iVar3 + 0x48) <= *(int *)(param_1 + 0x2c)) {
          FUN_0046bf9c(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),cVar1),uVar5,1);
          uVar4 = extraout_EDX_01;
        }
        uVar5 = uVar5 + 1;
      } while ((char)uVar5 != '\x06');
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x03');
  }
  return;
}


