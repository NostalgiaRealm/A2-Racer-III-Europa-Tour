
/* ==== FUN_00472afc @ 00472afc ==== 
 * signature: undefined __register FUN_00472afc(undefined4 param_1, int * param_2)
 * body: 00472afc-00472b8c
 */

void FUN_00472afc(undefined4 param_1,int *param_2)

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
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x472b24;
  local_8 = FUN_00448d38((int *)&DAT_00448c44,'\x01',0);
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00448dd0((int)local_8,(HKEY)&DAT_80000002);
  FUN_00472d50(DAT_00474cc0,&local_c);
  cVar1 = FUN_00448e34((int)local_8,local_c,'\0');
  if (cVar1 != '\0') {
    FUN_00448ffc((int)local_8,"ProgramLog",param_2);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00472b94;
  pcStack_24 = (code *)0x472b84;
  FUN_00448da0((int)local_8);
  pcStack_24 = (code *)0x472b8c;
  FUN_00402e80(local_8);
  return;
}


