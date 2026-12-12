
/* ==== FUN_004119f4 @ 004119f4 ==== 
 * signature: undefined __register FUN_004119f4(int param_1, char * param_2)
 * body: 004119f4-00411a8e;00411a96-00411a9c
 */

void FUN_004119f4(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_00476628 == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x411a1a;
  piVar1 = (int *)FUN_0040f5e8(DAT_00476628);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_0040f128(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          iVar3 = FUN_00407978(param_2,(char *)piVar2[4]);
          if (iVar3 != 0) goto LAB_00411a71;
        }
        FUN_0040f04c(piVar1,iVar4);
        FUN_00402e80(piVar2);
      }
LAB_00411a71:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x411a96;
  pcStack_20 = (code *)0x411a8e;
  FUN_0040f64c(DAT_00476628);
  return;
}


