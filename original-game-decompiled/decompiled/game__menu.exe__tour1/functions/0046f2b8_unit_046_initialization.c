
/* ==== unit_046_initialization @ 0046f2b8 ==== 
 * signature: undefined unit_046_initialization(void)
 * body: 0046f2b8-0046f4a5
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_046_initialization(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  bVar3 = _DAT_004769ac == 0;
  _DAT_004769ac = _DAT_004769ac + -1;
  if (bVar3) {
    FUN_00444120(*(undefined4 *)PTR_DAT_00474f5c,(int *)&puStack_c);
    FUN_00407fa0((undefined *)puStack_c,(int *)&puStack_8);
    FUN_00403cc0((int *)&puStack_8,(undefined4 *)"MenuCaps.ini");
    DAT_004769b0 = FUN_00446c2c((int *)&PTR_TIniFile_vmt_000_00446bd0,'\x01',puStack_8);
    (**(code **)*DAT_004769b0)(DAT_004769b0,"Default","Caption",&puStack_8,"<No Value>");
    FUN_00403a90(&DAT_004769b4,puStack_8);
    (**(code **)*DAT_004769b0)(DAT_004769b0,"Default",&DAT_0046f508,&puStack_8,0);
    FUN_00403a90(&DAT_004769b8,puStack_8);
    DAT_004769bc = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default",&DAT_0046f518,1);
    DAT_004769c0 = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default","FontSize",10);
    DAT_004769c4 = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default","FontColor",0xffffff);
    DAT_004769c8 = (**(code **)(*DAT_004769b0 + 8))
                             (DAT_004769b0,"Default","DisabledFontColor",0xc0c0c0);
    DAT_004769cc = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default","HighlightSize",10);
    DAT_004769d0 = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default","HighlightColor",0xffff);
    DAT_004769d4 = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default","HeaderSize",10);
    DAT_004769d8 = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default","HeaderColor",0xffffff);
    iVar2 = 0;
    puVar1 = &DAT_004769dc;
    do {
      uVar4 = 100;
      FUN_00407bd8(iVar2,(int *)&puStack_c);
      FUN_00403d04((int *)&puStack_8,(undefined4 *)"ColWidth",puStack_c);
      uVar4 = (**(code **)(*DAT_004769b0 + 8))(DAT_004769b0,"Default",puStack_8,uVar4);
      *puVar1 = uVar4;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 != 10);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046f4ad;
  pcStack_20 = (code *)0x46f4a5;
  FUN_00403a60((int *)&puStack_c,2);
  return;
}


