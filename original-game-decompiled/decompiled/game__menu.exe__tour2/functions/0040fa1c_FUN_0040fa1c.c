
/* ==== FUN_0040fa1c @ 0040fa1c ==== 
 * signature: undefined __register FUN_0040fa1c(int * param_1)
 * body: 0040fa1c-0040fa75;0040fa7d-0040fa80
 */

void FUN_0040fa1c(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (0 < *(int *)(param_1[2] + 8)) {
    puStack_10 = (undefined1 *)0x40fa38;
    (**(code **)(*param_1 + 0x14))();
    pcStack_14 = thunk_FUN_004034d0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    while (puVar1 = puStack_10, 0 < ((int *)param_1[2])[2]) {
      piVar2 = (int *)FUN_0040f270((int *)param_1[2]);
      FUN_00402e70(piVar2);
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40fa7d;
    pcStack_14 = (code *)0x40fa75;
    (**(code **)(*param_1 + 0x18))(param_1,*param_1,puVar1);
    return;
  }
  return;
}


