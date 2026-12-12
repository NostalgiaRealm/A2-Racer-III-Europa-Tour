
/* ==== FUN_0044f9f0 @ 0044f9f0 ==== 
 * signature: int * __register FUN_0044f9f0(undefined4 param_1, int * param_2, int * param_3)
 * body: 0044f9f0-0044fa97
 */

int * FUN_0044f9f0(undefined4 param_1,int *param_2,int *param_3)

{
  POINT pt;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  BOOL BVar5;
  LONG LVar6;
  LONG LVar7;
  int local_34;
  int iStack_30;
  int *local_2c;
  LONG local_28;
  LONG local_24;
  RECT local_20;
  
  local_34 = *param_3;
  iStack_30 = param_3[1];
  local_2c = param_2;
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00403000(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
    iVar2 = FUN_0042a3c0(iVar2);
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        iVar3 = FUN_00403000(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
        piVar4 = (int *)FUN_0042a384(iVar3,iVar2);
        FUN_004270a0(piVar4,&local_34,&local_28);
        LVar6 = local_28;
        LVar7 = local_24;
        (**(code **)(*piVar4 + 0x44))(piVar4,&local_20);
        pt.y = LVar7;
        pt.x = LVar6;
        BVar5 = PtInRect(&local_20,pt);
        if (BVar5 != 0) {
          piVar4 = FUN_0044f9f0(param_1,piVar4,&local_34);
          return piVar4;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
  }
  return local_2c;
}


