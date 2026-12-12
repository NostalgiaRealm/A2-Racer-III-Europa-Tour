
/* ==== FUN_00411804 @ 00411804 ==== 
 * signature: undefined __register FUN_00411804(void)
 * body: 00411804-00411947;0041199f-004119b6;004119dd-004119e3
 */

void FUN_00411804(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar8;
  int iVar9;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  
  if (DAT_00476614 == (code *)0x0) {
    return;
  }
  puStack_24 = (undefined1 *)0x411824;
  FUN_0040be2c(DAT_00476610);
  pcStack_28 = thunk_FUN_004034e0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x41183c;
  puStack_24 = &stack0xfffffffc;
  piVar1 = (int *)FUN_0040f5e8(DAT_00476628);
  pcStack_34 = thunk_FUN_004034e0;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (piVar1[2] < 1) {
    *in_FS_OFFSET = uStack_38;
    pcStack_30 = FUN_004119be;
    pcStack_34 = (code *)0x4119b6;
    FUN_0040f64c(DAT_00476628);
    return;
  }
  puStack_3c = (undefined1 *)0x411862;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX);
  pcStack_40 = thunk_FUN_004034e0;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x41187f;
  puStack_3c = &stack0xfffffffc;
  piVar2 = (int *)FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_00);
  pcStack_4c = thunk_FUN_004034e0;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  iVar9 = 0;
  pcStack_48 = (code *)&stack0xfffffffc;
  do {
    while( true ) {
      if (piVar1[2] <= iVar9) {
        *in_FS_OFFSET = uStack_50;
        pcStack_48 = FUN_0041194f;
        pcStack_4c = (code *)0x411947;
        FUN_00402e80(piVar2);
        return;
      }
      piVar3 = (int *)FUN_0040f128(piVar1,iVar9);
      iVar4 = (*DAT_00476614)(piVar3[4]);
      uVar7 = extraout_ECX_01;
      uVar8 = extraout_EDX;
      if (iVar4 == 0) break;
LAB_004118c3:
      if (iVar4 != 0) {
        local_14 = FUN_00414204(iVar4,(char *)piVar3[5]);
        if (local_14 == 0) {
          iVar6 = FUN_00407978((char *)piVar3[5],"OWNER");
          if (iVar6 == 0) {
            local_14 = iVar4;
          }
        }
        FUN_0040d134((int *)piVar3[1],(undefined4 *)piVar3[3],local_14);
        uVar7 = extraout_ECX_03;
        uVar8 = extraout_EDX_01;
      }
      FUN_00411784(piVar3[1],uVar8,uVar7,(int)&stack0xfffffffc);
      FUN_0040f04c(piVar1,iVar9);
      FUN_00402e80(piVar3);
    }
    uVar5 = FUN_0040d0c0((int *)piVar3[1],(undefined4 *)piVar3[3]);
    uVar7 = extraout_ECX_02;
    uVar8 = extraout_EDX_00;
    if (uVar5 != 0) goto LAB_004118c3;
    FUN_004117bc(piVar3[1],extraout_EDX_00,extraout_ECX_02,(int)&stack0xfffffffc);
    iVar9 = iVar9 + 1;
  } while( true );
}


