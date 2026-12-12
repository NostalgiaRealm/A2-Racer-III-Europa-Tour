
/* ==== FUN_0040e810 @ 0040e810 ==== 
 * signature: int __register FUN_0040e810(int param_1)
 * body: 0040e810-0040e8ac;0040e8b4-0040e8bd
 */

int FUN_0040e810(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x40e826;
  piVar2 = (int *)FUN_0040f5e8(DAT_0047661c);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar5 = piVar2[2];
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      iVar3 = FUN_0040f128(piVar2,iVar4);
      cVar1 = FUN_00402de0(iVar3,param_1);
      if (cVar1 != '\0') {
        FUN_004035b8();
        return iVar3;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = (**(code **)(*DAT_00476620 + 0x50))(DAT_00476620,param_1);
  if (-1 < iVar5) {
    iVar5 = (**(code **)(*DAT_00476620 + 0x18))(DAT_00476620,iVar5);
    FUN_004035b8();
    return iVar5;
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x40e8b4;
  pcStack_20 = (code *)0x40e8ac;
  iVar5 = FUN_0040f64c(DAT_0047661c);
  return iVar5;
}


