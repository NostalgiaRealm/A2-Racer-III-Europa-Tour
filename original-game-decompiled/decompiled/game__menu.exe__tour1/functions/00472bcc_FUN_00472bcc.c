
/* ==== FUN_00472bcc @ 00472bcc ==== 
 * signature: undefined __register FUN_00472bcc(void)
 * body: 00472bcc-00472cde
 */

void FUN_00472bcc(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar5;
  int extraout_EDX;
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
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x472bf0;
  local_c = FUN_00448d38((int *)&DAT_00448c44,'\x01',0);
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00448dd0((int)local_c,(HKEY)&DAT_80000002);
  FUN_00472d50(DAT_00474cc0,(int *)&local_10);
  cVar1 = FUN_00448e34((int)local_c,(int)local_10,'\x01');
  if (cVar1 != '\0') {
    FUN_00402920(0,(int *)&local_10);
    FUN_00408030(local_10,(int *)&local_8);
    iVar2 = FUN_00403f44(".",local_8);
    if (0 < iVar2) {
      uVar3 = FUN_00403cb8((int)local_8);
      iVar4 = uVar3 - iVar2;
      if (SBORROW4(uVar3,iVar2)) {
        uVar3 = thunk_FUN_00402738(uVar3);
        iVar4 = extraout_ECX;
      }
      iVar5 = iVar2 + 1;
      if (SCARRY4(iVar2,1)) {
        thunk_FUN_00402738(uVar3);
        iVar4 = extraout_ECX_00;
        iVar5 = extraout_EDX;
      }
      FUN_00403efc((int *)&local_8,iVar5,iVar4);
    }
    FUN_00402920(0,(int *)&local_14);
    FUN_00407fd4(local_14,(int *)&local_10);
    puStack_40 = &DAT_00472d38;
    FUN_00403d78((int *)&local_8,4);
    FUN_00448fd0((int)local_c,"ProgramLog",local_8);
  }
  *in_FS_OFFSET = puStack_40;
  FUN_00448da0((int)local_c);
  FUN_00402e80(local_c);
  return;
}


