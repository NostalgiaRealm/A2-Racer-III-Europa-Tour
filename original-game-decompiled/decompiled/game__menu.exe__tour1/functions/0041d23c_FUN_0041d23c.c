
/* ==== FUN_0041d23c @ 0041d23c ==== 
 * signature: undefined __register FUN_0041d23c(int param_1)
 * body: 0041d23c-0041d2a5
 */

void FUN_0041d23c(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [2];
  short local_e;
  uint local_c;
  undefined1 local_8 [4];
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int **)(iVar1 + 0xc) != (int *)0x0)) {
    FUN_00410f08(*(int **)(iVar1 + 0xc),0);
    FUN_00410f4c(*(int **)(iVar1 + 0xc),auStack_10,6);
    if (local_e != 0) {
      if (local_e == 1) {
        FUN_00418920(*(int **)(iVar1 + 0xc),local_8,local_c & 0xffff);
      }
      else {
        FUN_00417ddc();
      }
    }
    *(uint *)(iVar1 + 8) = local_c;
  }
  return;
}


