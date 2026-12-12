
/* ==== FUN_004307e8 @ 004307e8 ==== 
 * signature: undefined FUN_004307e8(void)
 * body: 004307e8-00430811
 */

void FUN_004307e8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 != 0) && (param_2 != 0)) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x44))) {
    uVar1 = FUN_004029ac();
    *(undefined4 *)(param_2 + 0x20) = uVar1;
  }
  return;
}


