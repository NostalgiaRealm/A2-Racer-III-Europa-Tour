
/* ==== TWinControl.dyn_ffbc @ 0042a02c ==== 
 * signature: undefined __register TWinControl.dyn_ffbc(int * param_1)
 * body: 0042a02c-0042a112;0042a164-0042a16a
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
  
  puStack_20 = (undefined1 *)0x42a043;
  iVar1 = FUN_0042a3c0((int)param_1);
  if (iVar1 != 0) {
    puStack_20 = (undefined1 *)0x42a057;
    piVar2 = (int *)FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX);
    puStack_20 = (undefined1 *)0x42a062;
    FUN_00429f14((int)param_1);
    pcStack_24 = thunk_FUN_004034d0;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar1 = FUN_0042a3c0((int)param_1);
    uVar4 = extraout_ECX_00;
    uVar6 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar8 = 0;
      do {
        iVar3 = FUN_0042a384((int)param_1,iVar8);
        uVar4 = extraout_ECX_01;
        uVar6 = extraout_EDX_00;
        if ((byte)(*(char *)(iVar3 + 0x4b) - 3U) < 2) {
          uVar4 = FUN_0042a384((int)param_1,iVar8);
          FUN_0040f000(piVar2,uVar4);
          uVar4 = extraout_ECX_02;
          uVar6 = extraout_EDX_01;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0040304c(param_1,uVar6,uVar4);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &DAT_0042a11a;
    while (0 < piVar2[2]) {
      pcStack_24 = (code *)0x42a0d3;
      piVar5 = (int *)FUN_0040f118(piVar2,piVar2[2] + -1);
      uVar7 = (undefined3)((uint)extraout_EDX_02 >> 8);
      if (*(char *)((int)piVar5 + 0x4b) == '\x03') {
        pcStack_24 = (code *)0x42a0e0;
        TLabel_set_Align(piVar5,CONCAT31(uVar7,4),extraout_ECX_03);
      }
      else {
        pcStack_24 = (code *)0x42a0e9;
        TLabel_set_Align(piVar5,CONCAT31(uVar7,3),extraout_ECX_03);
      }
      pcStack_24 = (code *)0x42a0f8;
      FUN_0040f03c(piVar2,piVar2[2] + -1);
    }
    pcStack_24 = (code *)0x42a10a;
    FUN_00402e70(piVar2);
    pcStack_24 = (code *)0x42a112;
    FUN_00429f1c(param_1);
    return;
  }
  return;
}


