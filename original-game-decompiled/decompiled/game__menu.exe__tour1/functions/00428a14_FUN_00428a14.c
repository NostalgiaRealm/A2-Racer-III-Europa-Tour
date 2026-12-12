
/* ==== FUN_00428a14 @ 00428a14 ==== 
 * signature: undefined __register FUN_00428a14(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00428a14-00428a87
 */

void FUN_00428a14(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [2];
  
  piVar1 = param_1;
  uVar2 = param_2;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[9]) {
      piVar3 = (int *)FUN_0040305c(piVar1,uVar2,param_3);
      if (piVar3 != (int *)0x0) {
        if (*(char *)((int)piVar3 + 0x51) == '\0') {
          return;
        }
        FUN_004270dc(param_1,0);
        piVar3[0x15] = (int)piVar1;
        FUN_004068b8(param_2,aiStack_14);
        FUN_00427084(param_1,aiStack_14,&iStack_1c);
        (**(code **)(*piVar3 + 0x3c))(piVar3,iStack_1c,uStack_18);
        return;
      }
      uVar2 = extraout_EDX;
      param_3 = extraout_ECX;
    }
  }
  return;
}


