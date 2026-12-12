
/* ==== FUN_0046ca40 @ 0046ca40 ==== 
 * signature: undefined __register FUN_0046ca40(int param_1, int param_2)
 * body: 0046ca40-0046cad9
 */

void FUN_0046ca40(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < param_2) {
    iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)param_2 >> 8),
                                  *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
    iVar2 = FUN_00470894(iVar2);
    pcVar1 = pcStack_18;
    if (param_2 < iVar2) goto LAB_0046caad;
  }
  pcStack_18 = pcVar1;
  FUN_00407bd8(param_2,(int *)&local_c);
  FUN_00403d04(&local_8,(undefined4 *)"Trackindex out of bounds : ",local_c);
  FUN_00403a20(local_8);
LAB_0046caad:
  if (param_2 != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = param_2;
    FUN_0046ce18();
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046cae1;
  pcStack_1c = (code *)0x46cad9;
  FUN_00403a60((int *)&local_c,2);
  return;
}


