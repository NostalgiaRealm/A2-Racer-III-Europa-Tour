
/* ==== FUN_004026dc @ 004026dc ==== 
 * signature: undefined __register FUN_004026dc(int * param_1, int param_2)
 * body: 004026dc-00402728
 */

void FUN_004026dc(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_00473018)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_00402738(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_0047301c)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_0040270d:
    FUN_00402738(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_00473014)(param_2);
    if (iVar1 == 0) goto LAB_0040270d;
    *param_1 = iVar1;
  }
  return;
}


