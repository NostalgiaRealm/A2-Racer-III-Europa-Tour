
/* ==== FUN_004119e4 @ 004119e4 ==== 
 * signature: undefined __register FUN_004119e4(int param_1, char * param_2)
 * body: 004119e4-00411a7e;00411a86-00411a8c
 */

void FUN_004119e4(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_00475628 == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x411a0a;
  piVar1 = (int *)FUN_0040f5d8(DAT_00475628);
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_0040f118(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          iVar3 = FUN_00407968(param_2,(char *)piVar2[4]);
          if (iVar3 != 0) goto LAB_00411a61;
        }
        FUN_0040f03c(piVar1,iVar4);
        FUN_00402e70(piVar2);
      }
LAB_00411a61:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x411a86;
  pcStack_20 = (code *)0x411a7e;
  FUN_0040f63c(DAT_00475628);
  return;
}


