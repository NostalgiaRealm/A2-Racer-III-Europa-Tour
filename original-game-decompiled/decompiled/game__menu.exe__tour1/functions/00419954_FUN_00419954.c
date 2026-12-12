
/* ==== FUN_00419954 @ 00419954 ==== 
 * signature: undefined __register FUN_00419954(int * param_1, int param_2)
 * body: 00419954-004199b5
 */

void FUN_00419954(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  piVar1 = (int *)param_1[1];
  uVar2 = FUN_00402ff8(piVar1,param_2);
  if ((char)uVar2 == '\0') {
    FUN_00402e80(piVar1);
    param_1[1] = 0;
    iVar3 = (**(code **)(param_2 + 0xc))(param_2,1);
    param_1[1] = iVar3;
    *(int **)(iVar3 + 8) = param_1;
    uVar2 = FUN_00403074(param_1,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)(iVar3 + 4) = uVar2;
    *(int **)(iVar3 + 0x10) = param_1;
    uVar2 = FUN_00403074(param_1,CONCAT22(extraout_var_00,0xfffc));
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    FUN_0040305c(param_1,param_1,extraout_ECX);
  }
  return;
}


