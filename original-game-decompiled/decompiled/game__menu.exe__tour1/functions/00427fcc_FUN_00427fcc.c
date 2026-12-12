
/* ==== FUN_00427fcc @ 00427fcc ==== 
 * signature: undefined FUN_00427fcc(void)
 * body: 00427fcc-004280b9
 */

void FUN_00427fcc(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int aiStack_18 [2];
  
  piVar2 = *(int **)(param_2 + 8);
  piVar6 = (int *)piVar2[2];
  uVar3 = FUN_00402ff8(piVar6,(int)&PTR_TBaseDragControlObject_vmt_000_00422ebc);
  cVar5 = (char)uVar3;
  if ((DAT_00476740 != '\0') && (cVar5 == '\0')) {
    iVar4 = FUN_00403010(piVar6,(int)&PTR_TBaseDragControlObject_vmt_000_00422e34);
    piVar6 = *(int **)(iVar4 + 0x30);
  }
  FUN_004270b0(param_1,piVar2,aiStack_18);
  if (*(byte *)(param_2 + 4) < 3) {
    if (cVar5 == '\0') {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_0040305c(param_1,piVar6,aiStack_18[0]);
    }
    else {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_0040305c((int *)piVar2[3],piVar6,aiStack_18[0]);
    }
    *(uint *)(param_2 + 0xc) = (uint)bVar1;
  }
  else if (*(byte *)(param_2 + 4) == 3) {
    if (cVar5 == '\0') {
      FUN_0040305c(param_1,piVar6,aiStack_18[0]);
    }
    else {
      FUN_0040305c((int *)piVar2[3],piVar6,aiStack_18[0]);
    }
  }
  return;
}


