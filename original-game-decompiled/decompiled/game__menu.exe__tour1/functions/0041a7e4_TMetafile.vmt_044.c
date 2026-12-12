
/* ==== TMetafile.vmt_044 @ 0041a7e4 ==== 
 * signature: undefined __register TMetafile.vmt_044(int param_1, int * param_2)
 * body: 0041a7e4-0041a864
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_044(int param_1,int *param_2)

{
  int iVar1;
  undefined2 extraout_var;
  int local_10;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    local_10 = 0;
    (**(code **)(*param_2 + 8))(param_2,&local_10,4);
    local_10 = FUN_00410ef8(param_2);
    local_10 = local_10 + -4;
    if (*(char *)(param_1 + 0x1c) == '\0') {
      FUN_0041a8ec(param_1,param_2);
    }
    else {
      FUN_0041a868(param_1,param_2);
    }
    (**(code **)(*param_2 + 0xc))(param_2,local_10,0);
    iVar1 = FUN_00410f14(param_2);
    local_10 = iVar1 - local_10;
    (**(code **)(*param_2 + 8))(param_2,&local_10,4);
    (**(code **)(*param_2 + 0xc))(param_2,0,CONCAT22(extraout_var,2));
  }
  return;
}


