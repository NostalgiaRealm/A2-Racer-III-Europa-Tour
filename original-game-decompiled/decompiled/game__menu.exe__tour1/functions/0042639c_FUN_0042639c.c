
/* ==== FUN_0042639c @ 0042639c ==== 
 * signature: undefined __register FUN_0042639c(int param_1)
 * body: 0042639c-004263cd
 */

void FUN_0042639c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    if ((PTR_DAT_004750b0[9] != '\0') &&
       (uVar1 = FUN_00427b18(*(int *)(param_1 + 0x54)), (char)uVar1 != '\0')) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x80;
      return;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffff7f;
  }
  return;
}


