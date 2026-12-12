
/* ==== TButtonActionLink.vmt_040 @ 0042260c ==== 
 * signature: undefined TButtonActionLink.vmt_040(void)
 * body: 0042260c-00422661;00422669-0042266c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButtonActionLink_vmt_040(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x42261e;
  cVar2 = (**(code **)(*param_1 + 0x20))();
  if (cVar2 != '\0') {
    piVar1 = (int *)param_1[6];
    *(undefined1 *)(piVar1 + 0x7b) = 1;
    pcStack_14 = thunk_FUN_004034e0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*piVar1 + 0xbc))(piVar1,param_2);
    *in_FS_OFFSET = uStack_18;
    *(undefined1 *)(param_1[6] + 0x1ec) = 0;
    return;
  }
  return;
}


