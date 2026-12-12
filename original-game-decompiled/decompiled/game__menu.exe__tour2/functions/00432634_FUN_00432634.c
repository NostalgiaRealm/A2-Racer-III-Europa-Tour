
/* ==== FUN_00432634 @ 00432634 ==== 
 * signature: undefined __register FUN_00432634(int * param_1, int param_2)
 * body: 00432634-0043268b
 */

void FUN_00432634(int *param_1,int param_2)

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
        piVar1 = (int *)FUN_0040f118((int *)param_1[0xf],iVar3);
        uVar2 = FUN_00402fe8(piVar1,(int)FUN_00431de0);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_0040f118((int *)param_1[0xf],iVar3);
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


