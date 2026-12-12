
/* ==== FUN_0041c8e8 @ 0041c8e8 ==== 
 * signature: undefined __register FUN_0041c8e8(int * param_1, HANDLE param_2)
 * body: 0041c8e8-0041c980;0041c998-0041c9a7
 */

void FUN_0041c8e8(int *param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 local_5c [21];
  HPALETTE local_8;
  
  iVar1 = param_1[6];
  if (param_2 != *(HANDLE *)(iVar1 + 8)) {
    FUN_0041c01c((int)param_1);
    FUN_00402b88(local_5c,0x54,0);
    if (param_2 != (HANDLE)0x0) {
      GetObjectA(param_2,0x54,local_5c);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      local_8 = *(HPALETTE *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else if (*(HPALETTE *)(iVar1 + 0x10) == DAT_00475630) {
      local_8 = DAT_00475630;
    }
    else {
      local_8 = FUN_0041b6cc(*(HPALETTE *)(iVar1 + 0x10));
    }
    *in_FS_OFFSET = &stack0xffffff8c;
    uVar2 = 0;
    FUN_0041c318((int)param_1,param_2,local_8,0,local_5c);
    *in_FS_OFFSET = uVar2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


