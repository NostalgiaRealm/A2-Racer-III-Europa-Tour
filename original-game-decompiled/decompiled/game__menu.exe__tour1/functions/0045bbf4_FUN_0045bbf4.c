
/* ==== FUN_0045bbf4 @ 0045bbf4 ==== 
 * signature: undefined __register FUN_0045bbf4(int param_1)
 * body: 0045bbf4-0045bcf5
 */

void FUN_0045bbf4(int param_1)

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
  pcStack_16c = (code *)0x45bc1a;
  local_8 = param_1;
  FUN_004041b0((int)local_160,(int)&DAT_00406d84);
  pcStack_170 = thunk_FUN_004034e0;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  pcStack_16c = (code *)&stack0xfffffffc;
  FUN_0045bd1c(local_8);
  FUN_00403d04((int *)&local_164,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
               (undefined4 *)"save*.rcr");
  DVar1 = FUN_00407e84(local_164,0x3f,local_160);
  while (DVar1 == 0) {
    pbVar2 = (byte *)FUN_004026ac(0x38);
    FUN_0045bb60(local_154,pbVar2);
    bVar3 = *pbVar2 + 1 == 0;
    FUN_00402b18((int *)pbVar2,(int *)&DAT_0045bd18,*pbVar2 + 1);
    if (bVar3) {
      (**(code **)(**(int **)(local_8 + 0x32c) + 0x38))(*(int **)(local_8 + 0x32c),local_154,pbVar2)
      ;
    }
    else {
      FUN_004026c4((int)pbVar2);
    }
    DVar1 = FUN_00407ed4(local_160);
  }
  FUN_00407ef8((int)local_160);
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_0045bcfd;
  pcStack_170 = (code *)0x45bce4;
  FUN_00403a3c((int *)&local_164);
  pcStack_170 = (code *)0x45bcf5;
  FUN_0040427c((int)local_160,(int)&DAT_00406d84);
  return;
}


