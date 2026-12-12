
/* ==== FUN_00440968 @ 00440968 ==== 
 * signature: undefined __register FUN_00440968(int param_1)
 * body: 00440968-004409d5
 */

void FUN_00440968(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x16c) != '\0') {
    iVar1 = FUN_0042a3c0(param_1);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_0042a384(param_1,iVar4);
        if (((*(byte *)((int)piVar2 + 0x41) & 0x80) != 0) && (*(char *)((int)piVar2 + 0x47) != '\0')
           ) {
          (**(code **)(*piVar2 + 0x74))();
        }
        uVar3 = FUN_00402fe8(piVar2,(int)&PTR_TWinControl_vmt_000_00423ddc);
        if ((char)uVar3 != '\0') {
          FUN_00440968((int)piVar2);
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


