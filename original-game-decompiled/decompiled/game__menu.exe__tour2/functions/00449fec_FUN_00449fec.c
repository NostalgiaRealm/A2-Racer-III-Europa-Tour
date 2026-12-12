
/* ==== FUN_00449fec @ 00449fec ==== 
 * signature: undefined4 __register FUN_00449fec(int * param_1)
 * body: 00449fec-0044a0c2
 */

undefined4 FUN_00449fec(int *param_1)

{
  int3 iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  
  if ((param_1 != (int *)0x0) && (local_14 = (**(code **)(*param_1 + 0x20))(), -1 < local_14 + -1))
  {
    iVar6 = 0;
    do {
      iVar5 = 0;
LAB_0044a0a0:
      iVar4 = (**(code **)(*param_1 + 0x2c))();
      if (iVar5 < iVar4) {
        piVar2 = (int *)FUN_0041be74(param_1);
        iVar1 = FUN_004179e4(piVar2,iVar5,iVar6);
        iVar4 = iVar5;
        if (iVar1 == 0) {
          do {
            iVar5 = iVar5 + 1;
            iVar4 = (**(code **)(*param_1 + 0x2c))();
            if (iVar4 <= iVar5) break;
            piVar2 = (int *)FUN_0041be74(param_1);
            iVar1 = FUN_004179e4(piVar2,iVar5,iVar6);
          } while (iVar1 == 0);
        }
        else {
          do {
            iVar4 = iVar4 + 1;
            iVar3 = (**(code **)(*param_1 + 0x2c))();
            if (iVar3 <= iVar4) break;
            piVar2 = (int *)FUN_0041be74(param_1);
            iVar1 = FUN_004179e4(piVar2,iVar4,iVar6);
          } while (iVar1 != 0);
          FUN_00449fa8(iVar5,iVar6,iVar4,iVar6 + 1,(int)&stack0xfffffffc);
          iVar5 = iVar4;
        }
        goto LAB_0044a0a0;
      }
      iVar6 = iVar6 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return 0;
}


