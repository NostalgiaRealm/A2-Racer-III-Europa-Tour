
/* ==== FUN_00471d60 @ 00471d60 ==== 
 * signature: undefined __register FUN_00471d60(undefined4 param_1, int * param_2)
 * body: 00471d60-00471df0
 */

void FUN_00471d60(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_c;
  int *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = 0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x471d88;
  local_8 = FUN_00448cb0((int *)FUN_00448bbc,'\x01',0);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00448d48((int)local_8,(HKEY)&DAT_80000002);
  FUN_00471fa4(DAT_00473cc0,&local_c);
  cVar1 = FUN_00448dac((int)local_8,local_c,'\0');
  if (cVar1 != '\0') {
    FUN_00448f74((int)local_8,"ProgramLog",param_2);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00471df8;
  pcStack_24 = (code *)0x471de8;
  FUN_00448d18((int)local_8);
  pcStack_24 = (code *)0x471df0;
  FUN_00402e70(local_8);
  return;
}


