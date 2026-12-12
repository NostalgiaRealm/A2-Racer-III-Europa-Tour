
/* ==== FUN_004437b4 @ 004437b4 ==== 
 * signature: undefined __register FUN_004437b4(int param_1, int * param_2)
 * body: 004437b4-004437fb
 */

void FUN_004437b4(int param_1,int *param_2)

{
  uint uVar1;
  CHAR local_108 [256];
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_00403ad4(param_2,*(int *)(param_1 + 0x74));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x24),local_108,0x100);
    FUN_00403b20(param_2,(undefined4 *)local_108,uVar1);
  }
  return;
}


