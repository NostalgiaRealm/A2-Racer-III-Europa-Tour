
/* ==== FUN_00419944 @ 00419944 ==== 
 * signature: undefined __register FUN_00419944(int * param_1, int param_2)
 * body: 00419944-004199a5
 */

void FUN_00419944(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  piVar1 = (int *)param_1[1];
  uVar2 = FUN_00402fe8(piVar1,param_2);
  if ((char)uVar2 == '\0') {
    FUN_00402e70(piVar1);
    param_1[1] = 0;
    iVar3 = (**(code **)(param_2 + 0xc))(param_2,1);
    param_1[1] = iVar3;
    *(int **)(iVar3 + 8) = param_1;
    uVar2 = FUN_00403064(param_1,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)(iVar3 + 4) = uVar2;
    *(int **)(iVar3 + 0x10) = param_1;
    uVar2 = FUN_00403064(param_1,CONCAT22(extraout_var_00,0xfffc));
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    FUN_0040304c(param_1,param_1,extraout_ECX);
  }
  return;
}


