
/* ==== unit_046_initialization @ 0046e548 ==== 
 * signature: undefined unit_046_initialization(void)
 * body: 0046e548-0046e735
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
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  bVar3 = _DAT_004759ac == 0;
  _DAT_004759ac = _DAT_004759ac + -1;
  if (bVar3) {
    FUN_00444110(*(undefined4 *)PTR_DAT_00473f5c,(int *)&puStack_c);
    FUN_00407f90((undefined *)puStack_c,(int *)&puStack_8);
    FUN_00403cb0((int *)&puStack_8,(undefined4 *)"MenuCaps.ini");
    DAT_004759b0 = FUN_00446c1c((int *)&PTR_TIniFile_vmt_000_00446bc0,'\x01',puStack_8);
    (**(code **)*DAT_004759b0)(DAT_004759b0,"Default","Caption",&puStack_8,"<No Value>");
    FUN_00403a80(&DAT_004759b4,puStack_8);
    (**(code **)*DAT_004759b0)(DAT_004759b0,"Default",&DAT_0046e798,&puStack_8,0);
    FUN_00403a80(&DAT_004759b8,puStack_8);
    DAT_004759bc = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default",&DAT_0046e7a8,1);
    DAT_004759c0 = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default","FontSize",10);
    DAT_004759c4 = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default","FontColor",0xffffff);
    DAT_004759c8 = (**(code **)(*DAT_004759b0 + 8))
                             (DAT_004759b0,"Default","DisabledFontColor",0xc0c0c0);
    DAT_004759cc = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default","HighlightSize",10);
    DAT_004759d0 = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default","HighlightColor",0xffff);
    DAT_004759d4 = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default","HeaderSize",10);
    DAT_004759d8 = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default","HeaderColor",0xffffff);
    iVar2 = 0;
    puVar1 = &DAT_004759dc;
    do {
      uVar4 = 100;
      FUN_00407bc8(iVar2,(int *)&puStack_c);
      FUN_00403cf4((int *)&puStack_8,(undefined4 *)"ColWidth",puStack_c);
      uVar4 = (**(code **)(*DAT_004759b0 + 8))(DAT_004759b0,"Default",puStack_8,uVar4);
      *puVar1 = uVar4;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 != 10);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046e73d;
  pcStack_20 = (code *)0x46e735;
  FUN_00403a50((int *)&puStack_c,2);
  return;
}


