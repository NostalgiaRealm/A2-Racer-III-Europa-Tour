
/* ==== FUN_00432644 @ 00432644 ==== 
 * signature: undefined __register FUN_00432644(int * param_1, int param_2)
 * body: 00432644-0043269b
 */

void FUN_00432644(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != param_1[0x15]) {
    iVar4 = *(int *)(param_1[0xf] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f128((int *)param_1[0xf],iVar3);
        uVar2 = FUN_00402ff8(piVar1,(int)FUN_00431df0);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_0040f128((int *)param_1[0xf],iVar3);
          (**(code **)(*piVar1 + 0x48))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    param_1[0x15] = param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


