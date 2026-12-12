
/* ==== TWinControl.dyn_ffbc @ 0042a03c ==== 
 * signature: undefined __register TWinControl.dyn_ffbc(int * param_1)
 * body: 0042a03c-0042a122;0042a174-0042a17a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffbc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  undefined3 uVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x42a053;
  iVar1 = FUN_0042a3d0((int)param_1);
  if (iVar1 != 0) {
    puStack_20 = (undefined1 *)0x42a067;
    piVar2 = (int *)FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX);
    puStack_20 = (undefined1 *)0x42a072;
    FUN_00429f24((int)param_1);
    pcStack_24 = thunk_FUN_004034e0;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar1 = FUN_0042a3d0((int)param_1);
    uVar4 = extraout_ECX_00;
    uVar6 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar8 = 0;
      do {
        iVar3 = FUN_0042a394((int)param_1,iVar8);
        uVar4 = extraout_ECX_01;
        uVar6 = extraout_EDX_00;
        if ((byte)(*(char *)(iVar3 + 0x4b) - 3U) < 2) {
          uVar4 = FUN_0042a394((int)param_1,iVar8);
          FUN_0040f010(piVar2,uVar4);
          uVar4 = extraout_ECX_02;
          uVar6 = extraout_EDX_01;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0040305c(param_1,uVar6,uVar4);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &DAT_0042a12a;
    while (0 < piVar2[2]) {
      pcStack_24 = (code *)0x42a0e3;
      piVar5 = (int *)FUN_0040f128(piVar2,piVar2[2] + -1);
      uVar7 = (undefined3)((uint)extraout_EDX_02 >> 8);
      if (*(char *)((int)piVar5 + 0x4b) == '\x03') {
        pcStack_24 = (code *)0x42a0f0;
        TLabel_set_Align(piVar5,CONCAT31(uVar7,4),extraout_ECX_03);
      }
      else {
        pcStack_24 = (code *)0x42a0f9;
        TLabel_set_Align(piVar5,CONCAT31(uVar7,3),extraout_ECX_03);
      }
      pcStack_24 = (code *)0x42a108;
      FUN_0040f04c(piVar2,piVar2[2] + -1);
    }
    pcStack_24 = (code *)0x42a11a;
    FUN_00402e80(piVar2);
    pcStack_24 = (code *)0x42a122;
    FUN_00429f2c(param_1);
    return;
  }
  return;
}


