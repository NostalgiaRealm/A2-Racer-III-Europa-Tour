
/* ==== FUN_004719d4 @ 004719d4 ==== 
 * signature: undefined __register FUN_004719d4(undefined4 param_1, undefined4 param_2, int param_3, char param_4, undefined1 * param_5)
 * body: 004719d4-00471bc4;00471bd4-00471c08;00471c18-00471c18;00471c20-00471c4d
 */

void FUN_004719d4(undefined4 param_1,undefined4 param_2,int param_3,char param_4,undefined1 *param_5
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
  pcStack_1f0 = (code *)0x471a03;
  local_8 = param_3;
  FUN_00403e5c(param_3);
  pcStack_1f0 = (code *)0x471a0b;
  FUN_00403e5c((int)param_5);
  pcStack_1f4 = thunk_FUN_004034d0;
  iStack_1f8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1f8;
  if (DAT_00473cc0 != 0) {
    pcStack_200 = thunk_FUN_004034d0;
    iStack_204 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_204;
    puStack_20c = &DAT_00471bc5;
    iStack_210 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_210;
    local_218 = (double)CONCAT44(0x471a4f,(undefined4)local_218);
    puStack_208 = &stack0xfffffffc;
    puStack_1fc = &stack0xfffffffc;
    pcStack_1f0 = (code *)&stack0xfffffffc;
    FUN_00471d60(param_1,(int *)&local_1d8);
    local_218 = (double)CONCAT44(0x471a60,(undefined4)local_218);
    FUN_0040540a(local_1d4,local_1d8);
    local_218 = (double)CONCAT44(0x471a6d,(undefined4)local_218);
    FUN_00471d60(param_1,(int *)&local_1d8);
    local_218 = (double)CONCAT44(0x471a78,(undefined4)local_218);
    uVar2 = FUN_00407e00(local_1d8);
    if ((char)uVar2 == '\0') {
      local_218 = (double)CONCAT44(0x471a99,(undefined4)local_218);
      FUN_0040552a((undefined *)local_1d4);
      local_218 = (double)CONCAT44(0x471a9e,(undefined4)local_218);
      FUN_0040277c();
    }
    else {
      local_218 = (double)CONCAT44(0x471a87,(undefined4)local_218);
      FUN_00405531((undefined *)local_1d4);
      local_218 = (double)CONCAT44(0x471a8c,(undefined4)local_218);
      FUN_0040277c();
    }
    local_218 = (double)CONCAT44(0x471aa3,(undefined4)local_218);
    FUN_00408e2c();
    local_218 = (double)in_ST0;
    local_220 = (double)CONCAT44(0x471aba,(int)local_220);
    FUN_00409a58((byte *)"yyyymmdd",&local_1dc,extraout_ECX);
    local_218 = (double)CONCAT44(local_1dc,&DAT_00471c7c);
    local_220 = (double)CONCAT44(0x471aca,(int)local_220);
    FUN_00408e58();
    local_220 = (double)in_ST1;
    FUN_00409a58((byte *)"hh:mm:ss",&local_1e0,extraout_ECX_00);
    local_220._4_4_ = local_1e0;
    local_220._0_4_ = 0x471af7;
    FUN_00403d68((int *)&local_1d8,3);
    local_220._0_4_ = 0x471b08;
    puVar3 = (undefined *)FUN_00403fe0((undefined *)local_1d4,local_1d8);
    local_220._0_4_ = 0x471b0d;
    FUN_00405603(puVar3);
    local_220._0_4_ = 0x471b12;
    FUN_0040277c();
    iVar1 = local_8;
    local_220 = (double)CONCAT44(local_220._4_4_,"An error occurred in ");
    FUN_00403d68((int *)&local_1d8,3);
    iVar4 = FUN_00403fe0((undefined *)local_1d4,local_1d8);
    FUN_00405485(iVar4);
    FUN_0040277c();
    puVar3 = (undefined *)FUN_00403fe0((undefined *)local_1d4,param_5);
    FUN_00405603(puVar3);
    FUN_0040277c();
    if (param_4 != '\0') {
      iVar4 = FUN_0040a960();
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_0040a960();
        iVar4 = FUN_00403000(piVar5,(int)&DAT_00406ddc);
        FUN_00403cf4((int *)&local_1d8,(undefined4 *)"Exception : ",*(undefined4 **)(iVar4 + 4));
        puVar3 = (undefined *)FUN_00403fe0((undefined *)local_1d4,local_1d8);
        FUN_00405603(puVar3);
        FUN_0040277c();
      }
    }
    FUN_00405603((undefined *)local_1d4);
    FUN_0040277c();
    *in_FS_OFFSET = iVar1;
    *in_FS_OFFSET = local_220._4_4_;
    local_218 = (double)CONCAT44(0x471c20,&stack0xfffffffc);
    local_220 = (double)CONCAT44(&DAT_00471c09,*in_FS_OFFSET);
    *in_FS_OFFSET = (int)&local_220;
    FUN_004054ac((undefined *)local_1d4);
    FUN_0040277c();
    *in_FS_OFFSET = (int)local_220;
    return;
  }
  *in_FS_OFFSET = iStack_1f8;
  pcStack_1f0 = FUN_00471c55;
  pcStack_1f4 = (code *)0x471c3d;
  FUN_00403a50(&local_1e0,3);
  pcStack_1f4 = (code *)0x471c45;
  FUN_00403a2c(&local_8);
  pcStack_1f4 = (code *)0x471c4d;
  FUN_00403a2c((int *)&param_5);
  return;
}


