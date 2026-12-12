
/* ==== FUN_0040fa2c @ 0040fa2c ==== 
 * signature: undefined __register FUN_0040fa2c(int * param_1)
 * body: 0040fa2c-0040fa85;0040fa8d-0040fa90
 */

void FUN_0040fa2c(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (0 < *(int *)(param_1[2] + 8)) {
    puStack_10 = (undefined1 *)0x40fa48;
    (**(code **)(*param_1 + 0x14))();
    pcStack_14 = thunk_FUN_004034e0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    while (puVar1 = puStack_10, 0 < ((int *)param_1[2])[2]) {
      piVar2 = (int *)FUN_0040f280((int *)param_1[2]);
      FUN_00402e80(piVar2);
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40fa8d;
    pcStack_14 = (code *)0x40fa85;
    (**(code **)(*param_1 + 0x18))(param_1,*param_1,puVar1);
    return;
  }
  return;
}


