
/* ==== FUN_00427b7c @ 00427b7c ==== 
 * signature: undefined __register FUN_00427b7c(int * param_1, char param_2, int param_3)
 * body: 00427b7c-00427c6d
 */

void FUN_00427b7c(int *param_1,char param_2,int param_3)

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
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar1 = FUN_00402ff8(param_1,(int)&PTR_TWinControl_vmt_000_004395e8);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x87) != '\x01')) {
    FUN_00405104((undefined4 *)PTR_PTR_00474f8c,(int *)&local_10);
    piVar2 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',local_10);
    FUN_00403518(piVar2);
  }
  FUN_00428558(param_1);
  if ((DAT_00476738 == 0) || (DAT_00476738 == -1)) {
    DAT_00476738 = 0;
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      GetCursorPos(&local_c);
      FUN_004270b0(param_1,&local_c.x,&local_18);
      local_c.x = local_18;
      local_c.y = local_14;
      uVar1 = FUN_004068cc((undefined2 *)&local_c);
      FUN_00428524((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_00476728 + 8);
    }
    if (DAT_00476738 != -1) {
      FUN_00425b74(param_1,param_2,param_3);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00427c75;
  pcStack_2c = (code *)0x427c6d;
  FUN_00403a3c((int *)&local_10);
  return;
}


