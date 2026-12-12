
/* ==== FUN_0042aa08 @ 0042aa08 ==== 
 * signature: undefined __register FUN_0042aa08(int * param_1)
 * body: 0042aa08-0042aadd;0042aafb-0042ab01
 */

void FUN_0042aa08(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (((*(char *)((int)param_1 + 0x47) == '\0') &&
      (((*(byte *)(param_1 + 8) & 0x10) == 0 || ((*(byte *)((int)param_1 + 0x41) & 4) != 0)))) ||
     ((*(byte *)(param_1 + 0x11) & 8) != 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != '\0') {
    if (param_1[0x50] == 0) {
      puStack_1c = (undefined1 *)0x42aa5e;
      (**(code **)(*param_1 + 0x90))();
    }
    if ((param_1[0x61] != 0) && (iVar3 = *(int *)(param_1[0x61] + 8), -1 < iVar3 + -1)) {
      iVar4 = 0;
      do {
        puStack_1c = (undefined1 *)0x42aa86;
        piVar2 = (int *)FUN_0040f118((int *)param_1[0x61],iVar4);
        puStack_1c = (undefined1 *)0x42aa8b;
        FUN_0042aa08(piVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if ((param_1[0x50] != 0) && ((char)param_1[0x5b] != cVar1)) {
    *(char *)(param_1 + 0x5b) = cVar1;
    pcStack_20 = thunk_FUN_004032c8;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_00428514((int)param_1,0xb019,0,0);
    *in_FS_OFFSET = uStack_24;
  }
  return;
}


