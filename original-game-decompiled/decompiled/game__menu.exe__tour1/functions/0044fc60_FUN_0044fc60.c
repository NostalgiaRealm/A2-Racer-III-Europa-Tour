
/* ==== FUN_0044fc60 @ 0044fc60 ==== 
 * signature: int * __register FUN_0044fc60(undefined4 param_1, int * param_2, int * param_3)
 * body: 0044fc60-0044fd10
 */

int * FUN_0044fc60(undefined4 param_1,int *param_2,int *param_3)

{
  POINT pt;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  BOOL BVar6;
  LONG LVar7;
  LONG LVar8;
  int local_34;
  int iStack_30;
  int *local_2c;
  LONG LStack_28;
  LONG LStack_24;
  RECT RStack_20;
  
  local_34 = *param_3;
  iStack_30 = param_3[1];
  local_2c = param_2;
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TWinControl_vmt_000_00423dec);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00403010(param_2,(int)&PTR_TWinControl_vmt_000_00423dec);
    uVar3 = FUN_0042a3d0(iVar2);
    iVar2 = uVar3 - 1;
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402738(uVar3);
    }
    if (-1 < iVar2) {
      do {
        iVar4 = FUN_00403010(param_2,(int)&PTR_TWinControl_vmt_000_00423dec);
        piVar5 = (int *)FUN_0042a394(iVar4,iVar2);
        FUN_004270b0(piVar5,&local_34,&LStack_28);
        LVar7 = LStack_28;
        LVar8 = LStack_24;
        (**(code **)(*piVar5 + 0x44))(piVar5,&RStack_20);
        pt.y = LVar8;
        pt.x = LVar7;
        BVar6 = PtInRect(&RStack_20,pt);
        if (BVar6 != 0) {
          piVar5 = FUN_0044fc60(param_1,piVar5,&local_34);
          return piVar5;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
  }
  return local_2c;
}


