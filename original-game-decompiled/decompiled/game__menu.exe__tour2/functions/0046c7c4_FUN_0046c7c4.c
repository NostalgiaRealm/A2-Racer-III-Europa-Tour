
/* ==== FUN_0046c7c4 @ 0046c7c4 ==== 
 * signature: undefined __register FUN_0046c7c4(int param_1, int param_2)
 * body: 0046c7c4-0046c82a
 */

void FUN_0046c7c4(int param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  uint uVar5;
  
  puVar2 = PTR_DAT_00473fb0;
  if (param_2 != *(int *)(param_1 + 0x2c)) {
    *(int *)(param_1 + 0x2c) = param_2;
    FUN_0046c7c0(param_1,1);
    cVar1 = '\0';
    uVar4 = extraout_EDX;
    do {
      uVar5 = 0;
      do {
        iVar3 = FUN_004700b0(*(int *)puVar2,CONCAT31((int3)((uint)uVar4 >> 8),cVar1));
        iVar3 = FUN_0046fa74(iVar3,uVar5);
        uVar4 = extraout_EDX_00;
        if (*(int *)(iVar3 + 0x48) <= *(int *)(param_1 + 0x2c)) {
          FUN_0046b2b8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),cVar1),uVar5,'\x01');
          uVar4 = extraout_EDX_01;
        }
        uVar5 = uVar5 + 1;
      } while ((char)uVar5 != '\x06');
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x03');
  }
  return;
}


