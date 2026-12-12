
/* ==== FUN_00471e30 @ 00471e30 ==== 
 * signature: undefined __register FUN_00471e30(void)
 * body: 00471e30-00471f32
 */

void FUN_00471e30(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_40;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_14;
  undefined *local_10;
  int *local_c;
  char *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (int *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x471e54;
  local_c = FUN_00448cb0((int *)FUN_00448bbc,'\x01',0);
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00448d48((int)local_c,(HKEY)&DAT_80000002);
  FUN_00471fa4(DAT_00473cc0,(int *)&local_10);
  cVar1 = FUN_00448dac((int)local_c,(int)local_10,'\x01');
  if (cVar1 != '\0') {
    FUN_00402920(0,(int *)&local_10);
    FUN_00408020(local_10,(int *)&local_8);
    iVar2 = FUN_00403f34(".",local_8);
    if (0 < iVar2) {
      iVar3 = FUN_00403ca8((int)local_8);
      FUN_00403eec((int *)&local_8,iVar2 + 1,iVar3 - iVar2);
    }
    FUN_00402920(0,(int *)&local_14);
    FUN_00407fc4(local_14,(int *)&local_10);
    puStack_40 = &DAT_00471f8c;
    FUN_00403d68((int *)&local_8,4);
    FUN_00448f48((int)local_c,"ProgramLog",local_8);
  }
  *in_FS_OFFSET = puStack_40;
  FUN_00448d18((int)local_c);
  FUN_00402e70(local_c);
  return;
}


