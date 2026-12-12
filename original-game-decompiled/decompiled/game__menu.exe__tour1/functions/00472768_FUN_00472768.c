
/* ==== FUN_00472768 @ 00472768 ==== 
 * signature: undefined __register FUN_00472768(undefined4 param_1, undefined4 param_2, int param_3, char param_4, undefined1 * param_5)
 * body: 00472768-00472958;00472968-0047299c;004729ac-004729ac;004729b4-004729e1
 */

void FUN_00472768(undefined4 param_1,undefined4 param_2,int param_3,char param_4,undefined1 *param_5
                 )

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  int *in_FS_OFFSET;
  float10 in_ST0;
  float10 in_ST1;
  undefined8 local_220;
  undefined8 local_218;
  int iStack_210;
  undefined *puStack_20c;
  undefined1 *puStack_208;
  int iStack_204;
  code *pcStack_200;
  undefined1 *puStack_1fc;
  int iStack_1f8;
  code *pcStack_1f4;
  code *pcStack_1f0;
  int local_1e0;
  int local_1dc;
  char *local_1d8;
  undefined4 local_1d4 [115];
  int local_8;
  
  local_1d8 = (char *)0x0;
  local_1dc = 0;
  local_1e0 = 0;
  pcStack_1f0 = (code *)0x472797;
  local_8 = param_3;
  FUN_00403e6c(param_3);
  pcStack_1f0 = (code *)0x47279f;
  FUN_00403e6c((int)param_5);
  pcStack_1f4 = thunk_FUN_004034e0;
  iStack_1f8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1f8;
  if (DAT_00474cc0 != 0) {
    pcStack_200 = thunk_FUN_004034e0;
    iStack_204 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_204;
    puStack_20c = &DAT_00472959;
    iStack_210 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_210;
    local_218 = (double)CONCAT44(0x4727e3,(undefined4)local_218);
    puStack_208 = &stack0xfffffffc;
    puStack_1fc = &stack0xfffffffc;
    pcStack_1f0 = (code *)&stack0xfffffffc;
    FUN_00472afc(param_1,(int *)&local_1d8);
    local_218 = (double)CONCAT44(0x4727f4,(undefined4)local_218);
    FUN_0040541a(local_1d4,local_1d8);
    local_218 = (double)CONCAT44(0x472801,(undefined4)local_218);
    FUN_00472afc(param_1,(int *)&local_1d8);
    local_218 = (double)CONCAT44(0x47280c,(undefined4)local_218);
    uVar2 = FUN_00407e10(local_1d8);
    if ((char)uVar2 == '\0') {
      local_218 = (double)CONCAT44(0x47282d,(undefined4)local_218);
      FUN_0040553a((undefined *)local_1d4);
      local_218 = (double)CONCAT44(0x472832,(undefined4)local_218);
      FUN_0040277c();
    }
    else {
      local_218 = (double)CONCAT44(0x47281b,(undefined4)local_218);
      FUN_00405541((undefined *)local_1d4);
      local_218 = (double)CONCAT44(0x472820,(undefined4)local_218);
      FUN_0040277c();
    }
    local_218 = (double)CONCAT44(0x472837,(undefined4)local_218);
    FUN_00408e3c();
    local_218 = (double)in_ST0;
    local_220 = (double)CONCAT44(0x47284e,(int)local_220);
    FUN_00409a68((byte *)"yyyymmdd",&local_1dc,extraout_ECX);
    local_218 = (double)CONCAT44(local_1dc,&DAT_00472a10);
    local_220 = (double)CONCAT44(0x47285e,(int)local_220);
    FUN_00408e68();
    local_220 = (double)in_ST1;
    FUN_00409a68((byte *)"hh:mm:ss",&local_1e0,extraout_ECX_00);
    local_220._4_4_ = local_1e0;
    local_220._0_4_ = 0x47288b;
    FUN_00403d78((int *)&local_1d8,3);
    local_220._0_4_ = 0x47289c;
    puVar3 = (undefined *)FUN_00403ff0((undefined *)local_1d4,local_1d8);
    local_220._0_4_ = 0x4728a1;
    FUN_00405613(puVar3);
    local_220._0_4_ = 0x4728a6;
    FUN_0040277c();
    iVar1 = local_8;
    local_220 = (double)CONCAT44(local_220._4_4_,"An error occurred in ");
    FUN_00403d78((int *)&local_1d8,3);
    iVar4 = FUN_00403ff0((undefined *)local_1d4,local_1d8);
    FUN_00405495(iVar4);
    FUN_0040277c();
    puVar3 = (undefined *)FUN_00403ff0((undefined *)local_1d4,param_5);
    FUN_00405613(puVar3);
    FUN_0040277c();
    if (param_4 != '\0') {
      iVar4 = FUN_0040a970();
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_0040a970();
        iVar4 = FUN_00403010(piVar5,(int)&DAT_00406dec);
        FUN_00403d04((int *)&local_1d8,(undefined4 *)"Exception : ",*(undefined4 **)(iVar4 + 4));
        puVar3 = (undefined *)FUN_00403ff0((undefined *)local_1d4,local_1d8);
        FUN_00405613(puVar3);
        FUN_0040277c();
      }
    }
    FUN_00405613((undefined *)local_1d4);
    FUN_0040277c();
    *in_FS_OFFSET = iVar1;
    *in_FS_OFFSET = local_220._4_4_;
    local_218 = (double)CONCAT44(0x4729b4,&stack0xfffffffc);
    local_220 = (double)CONCAT44(&DAT_0047299d,*in_FS_OFFSET);
    *in_FS_OFFSET = (int)&local_220;
    FUN_004054bc((undefined *)local_1d4);
    FUN_0040277c();
    *in_FS_OFFSET = (int)local_220;
    return;
  }
  *in_FS_OFFSET = iStack_1f8;
  pcStack_1f0 = FUN_004729e9;
  pcStack_1f4 = (code *)0x4729d1;
  FUN_00403a60(&local_1e0,3);
  pcStack_1f4 = (code *)0x4729d9;
  FUN_00403a3c(&local_8);
  pcStack_1f4 = (code *)0x4729e1;
  FUN_00403a3c((int *)&param_5);
  return;
}


