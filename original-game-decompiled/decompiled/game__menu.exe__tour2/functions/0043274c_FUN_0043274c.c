
/* ==== FUN_0043274c @ 0043274c ==== 
 * signature: undefined __register FUN_0043274c(int * param_1, undefined4 param_2)
 * body: 0043274c-004327a5
 */

void FUN_0043274c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((short)param_2 != (short)param_1[0x18]) {
    iVar4 = *(int *)(param_1[0xf] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f118((int *)param_1[0xf],iVar3);
        uVar2 = FUN_00402fe8(piVar1,(int)FUN_00431de0);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_0040f118((int *)param_1[0xf],iVar3);
          (**(code **)(*piVar1 + 0x54))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(short *)(param_1 + 0x18) = (short)param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


