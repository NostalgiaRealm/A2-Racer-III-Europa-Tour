
/* ==== FUN_0044e1cc @ 0044e1cc ==== 
 * signature: undefined __register FUN_0044e1cc(int param_1)
 * body: 0044e1cc-0044e2df
 */

void FUN_0044e1cc(int param_1)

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
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar1 = *(int **)(*(int *)(param_1 + 0x118) + 0x18);
  (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x118) + 0x1c),&local_c);
  FUN_00403d04((int *)&local_8,local_c,(undefined4 *)&DAT_0044e2f8);
  FUN_00403d04((int *)&local_c,*(undefined4 **)(param_1 + 0x110),local_8);
  uVar2 = FUN_00407e10((undefined *)local_c);
  if ((char)uVar2 != '\0') {
    FUN_00403d04((int *)&local_c,*(undefined4 **)(param_1 + 0x110),local_8);
    FUN_004496f8(*(int *)(param_1 + 0x48),(undefined *)local_c);
    FUN_00449b80(*(int *)(param_1 + 0x48),(int *)&local_10);
    FUN_00405174((int *)(param_1 + 0x124),local_10);
    if ((DAT_00476884 != 0) && (*PTR_DAT_00474ccc != '\0')) {
      FUN_0044e6b8(param_1,*(int *)(*(int *)(DAT_00476884 + 0x40) + 0xc),
                   *(char *)(*(int *)(DAT_00476884 + 0x40) + 0x15));
    }
    if (*PTR_DAT_00474ccc != '\0') {
      FUN_00449c08(*(int *)(param_1 + 0x48),*(int **)(param_1 + 0x124));
    }
    if (*PTR_DAT_00474ccc != '\0') {
      (**(code **)(**(int **)(param_1 + 0x124) + 0x30))();
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044e2e7;
  pcStack_20 = (code *)0x44e2d2;
  FUN_0040515c((int *)&local_10);
  pcStack_20 = (code *)0x44e2df;
  FUN_00403a60((int *)&local_c,2);
  return;
}


