
/* ==== FUN_0044e008 @ 0044e008 ==== 
 * signature: undefined __register FUN_0044e008(int param_1)
 * body: 0044e008-0044e11b
 */

void FUN_0044e008(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (int *)0x0;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar1 = *(int **)(*(int *)(param_1 + 0x118) + 0x18);
  (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x118) + 0x1c),&local_c);
  FUN_00403cf4((int *)&local_8,local_c,(undefined4 *)&DAT_0044e134);
  FUN_00403cf4((int *)&local_c,*(undefined4 **)(param_1 + 0x110),local_8);
  uVar2 = FUN_00407e00((undefined *)local_c);
  if ((char)uVar2 != '\0') {
    FUN_00403cf4((int *)&local_c,*(undefined4 **)(param_1 + 0x110),local_8);
    FUN_00449648(*(int *)(param_1 + 0x48),(undefined *)local_c);
    FUN_00449ac8(*(int *)(param_1 + 0x48),(int *)&local_10);
    FUN_00405164((int *)(param_1 + 0x124),local_10);
    if ((DAT_00475884 != 0) && (*PTR_DAT_00473ccc != '\0')) {
      FUN_0044e4d4(param_1,*(int *)(*(int *)(DAT_00475884 + 0x40) + 0xc),
                   *(char *)(*(int *)(DAT_00475884 + 0x40) + 0x15));
    }
    if (*PTR_DAT_00473ccc != '\0') {
      FUN_00449b50(*(int *)(param_1 + 0x48),*(int **)(param_1 + 0x124));
    }
    if (*PTR_DAT_00473ccc != '\0') {
      (**(code **)(**(int **)(param_1 + 0x124) + 0x30))();
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044e123;
  pcStack_20 = (code *)0x44e10e;
  FUN_0040514c((int *)&local_10);
  pcStack_20 = (code *)0x44e11b;
  FUN_00403a50((int *)&local_c,2);
  return;
}


