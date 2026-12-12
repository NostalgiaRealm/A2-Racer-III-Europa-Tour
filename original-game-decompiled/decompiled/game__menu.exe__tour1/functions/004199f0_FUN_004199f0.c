
/* ==== FUN_004199f0 @ 004199f0 ==== 
 * signature: undefined __register FUN_004199f0(int * param_1, undefined4 * param_2)
 * body: 004199f0-00419a7f;00419a97-00419a9c
 */

void FUN_004199f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  int *piStack_18;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    piStack_18 = (int *)0x419a0b;
    iVar1 = FUN_00402dc8(param_2);
    piStack_18 = (int *)0x419a10;
    local_8 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
    piStack_18 = (int *)0x419a1d;
    (**(code **)(*local_8 + 8))(local_8,param_2);
    local_8[2] = (int)param_1;
    pcStack_1c = (code *)0x419a2f;
    piStack_18 = local_8;
    iVar1 = FUN_00403074(param_1,CONCAT22(extraout_var,0xfffd));
    piStack_18[1] = iVar1;
    local_8[4] = (int)param_1;
    pcStack_1c = (code *)0x419a47;
    piStack_18 = local_8;
    iVar1 = FUN_00403074(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),0xfffc));
    piStack_18[3] = iVar1;
  }
  pcStack_1c = thunk_FUN_004032d8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_18 = (int *)&stack0xfffffffc;
  FUN_00402e80((int *)param_1[1]);
  param_1[1] = (int)local_8;
  FUN_0040305c(param_1,param_1,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  return;
}


