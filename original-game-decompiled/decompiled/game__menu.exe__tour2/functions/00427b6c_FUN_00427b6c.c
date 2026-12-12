
/* ==== FUN_00427b6c @ 00427b6c ==== 
 * signature: undefined __register FUN_00427b6c(int * param_1, char param_2, int param_3)
 * body: 00427b6c-00427c5d
 */

void FUN_00427b6c(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  LONG local_18;
  LONG local_14;
  undefined4 *local_10;
  tagPOINT local_c;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar1 = FUN_00402fe8(param_1,(int)&PTR_TWinControl_vmt_000_004395d8);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x87) != '\x01')) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473f8c,(int *)&local_10);
    piVar2 = FUN_0040aba0((int *)&DAT_0040dae0,'\x01',local_10);
    FUN_00403508(piVar2);
  }
  FUN_00428548(param_1);
  if ((DAT_00475738 == 0) || (DAT_00475738 == -1)) {
    DAT_00475738 = 0;
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      GetCursorPos(&local_c);
      FUN_004270a0(param_1,&local_c.x,&local_18);
      local_c.x = local_18;
      local_c.y = local_14;
      uVar1 = FUN_004068bc((undefined2 *)&local_c);
      FUN_00428514((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_00475728 + 8);
    }
    if (DAT_00475738 != -1) {
      FUN_00425b64(param_1,param_2,param_3);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00427c65;
  pcStack_2c = (code *)0x427c5d;
  FUN_00403a2c((int *)&local_10);
  return;
}


