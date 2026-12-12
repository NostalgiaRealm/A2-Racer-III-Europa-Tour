
/* ==== FUN_00443bc8 @ 00443bc8 ==== 
 * signature: undefined __register FUN_00443bc8(int param_1, int param_2, undefined4 * param_3)
 * body: 00443bc8-00443c05;00443c1c-00443c44
 */

void FUN_00443bc8(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x443bdb;
  piVar1 = (int *)(**(code **)(param_2 + -0xc))();
  *param_3 = piVar1;
  pcStack_1c = thunk_FUN_004032c8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0x2c))(piVar1,0xffffffff,param_1);
  *in_FS_OFFSET = uStack_20;
  if (*(int *)(param_1 + 0x30) == 0) {
    puStack_18 = (undefined1 *)0x443c2f;
    uVar2 = FUN_00402fe8(piVar1,(int)&PTR_TWinControl_vmt_000_004398b4);
    if ((char)uVar2 != '\0') {
      puStack_18 = (undefined1 *)0x443c3c;
      FUN_0042d218(piVar1);
      *(int **)(param_1 + 0x30) = piVar1;
    }
  }
  return;
}


