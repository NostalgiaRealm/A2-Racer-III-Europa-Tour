
/* ==== FUN_0045b508 @ 0045b508 ==== 
 * signature: undefined __register FUN_0045b508(int param_1)
 * body: 0045b508-0045b609
 */

void FUN_0045b508(int param_1)

{
  DWORD DVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  undefined *local_164;
  WORD local_160 [6];
  undefined *local_154;
  int local_8;
  
  local_164 = (undefined *)0x0;
  pcStack_16c = (code *)0x45b52e;
  local_8 = param_1;
  FUN_004041a0((int)local_160,(int)&DAT_00406d74);
  pcStack_170 = thunk_FUN_004034d0;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  pcStack_16c = (code *)&stack0xfffffffc;
  FUN_0045b630(local_8);
  FUN_00403cf4((int *)&local_164,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"save*.rcr");
  DVar1 = FUN_00407e74(local_164,0x3f,local_160);
  while (DVar1 == 0) {
    pbVar2 = (byte *)FUN_004026ac(0x38);
    FUN_0045b474(local_154,pbVar2);
    bVar3 = *pbVar2 + 1 == 0;
    FUN_00402b18((int *)pbVar2,(int *)&DAT_0045b62c,*pbVar2 + 1);
    if (bVar3) {
      (**(code **)(**(int **)(local_8 + 0x32c) + 0x38))(*(int **)(local_8 + 0x32c),local_154,pbVar2)
      ;
    }
    else {
      FUN_004026c4((int)pbVar2);
    }
    DVar1 = FUN_00407ec4(local_160);
  }
  FUN_00407ee8((int)local_160);
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_0045b611;
  pcStack_170 = (code *)0x45b5f8;
  FUN_00403a2c((int *)&local_164);
  pcStack_170 = (code *)0x45b609;
  FUN_0040426c((int)local_160,(int)&DAT_00406d74);
  return;
}


