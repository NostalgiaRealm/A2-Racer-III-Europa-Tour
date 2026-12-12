
/* ==== FUN_00472598 @ 00472598 ==== 
 * signature: undefined __register FUN_00472598(undefined4 param_1, int param_2, int param_3, int * param_4)
 * body: 00472598-00472719
 */

void FUN_00472598(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_228;
  code *pcStack_224;
  undefined1 *puStack_220;
  byte local_214 [256];
  byte local_114 [256];
  int local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = (undefined1 *)0x0;
  puStack_220 = (undefined1 *)0x4725be;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403e6c(param_2);
  puStack_220 = (undefined1 *)0x4725c6;
  FUN_00403e6c(local_c);
  pcStack_224 = thunk_FUN_004034e0;
  uStack_228 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_228;
  puStack_220 = &stack0xfffffffc;
  uVar1 = FUN_00402ff8(param_4,(int)&DAT_00407668);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00402ff8(param_4,(int)&DAT_00406dec);
    if ((char)uVar1 == '\0') {
      FUN_00405104(&PTR_DAT_00472590,(int *)&local_10);
    }
    else {
      FUN_00402a48(local_114,&DAT_00472754);
      FUN_00402dcc(*param_4,local_214);
      FUN_004029f0(local_114,local_214);
      FUN_004029f0(local_114,&DAT_00472740);
      FUN_00403c5c(&local_14,local_114);
      FUN_00403010(param_4,(int)&DAT_00406dec);
      FUN_00403d78((int *)&local_10,3);
    }
  }
  else {
    FUN_00402a48(local_114,&DAT_0047272c);
    FUN_00402dcc(*param_4,local_214);
    FUN_004029f0(local_114,local_214);
    FUN_004029f0(local_114,&DAT_00472740);
    FUN_00403c5c(&local_14,local_114);
    FUN_00403010(param_4,(int)&DAT_00406dec);
    FUN_00403d78((int *)&local_10,3);
  }
  uVar1 = 0;
  FUN_00472768(param_1,local_8,local_c,'\0',local_10);
  *in_FS_OFFSET = uVar1;
  FUN_00403a60(&local_14,4);
  return;
}


