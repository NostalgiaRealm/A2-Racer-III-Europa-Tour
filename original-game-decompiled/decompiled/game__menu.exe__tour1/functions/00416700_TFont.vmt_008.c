
/* ==== TFont.vmt_008 @ 00416700 ==== 
 * signature: undefined TFont.vmt_008(void)
 * body: 00416700-0041679d;004167c2-004167d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFont_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x41671b;
  uVar1 = FUN_00402ff8(param_2,(int)FUN_0041517c);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x41672b;
    FUN_004163c0((int)param_1);
    puStack_18 = &UNK_004167bb;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_20 = (undefined1 *)0x416743;
    puStack_14 = &stack0xfffffffc;
    FUN_004163c0((int)param_2);
    puStack_24 = &UNK_0041679e;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    FUN_00415ea0(DAT_0047667c,param_1,(undefined4 *)param_2[3]);
    TFont_set_Color(param_1,param_2[5],extraout_ECX);
    if (param_1[6] != param_2[6]) {
      iVar2 = TFont_get_Size((int)param_2);
      TFont_set_Size(param_1,iVar2);
    }
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &UNK_004167a5;
    puStack_24 = (undefined *)0x41679d;
    FUN_004163d0((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x4167cd;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


