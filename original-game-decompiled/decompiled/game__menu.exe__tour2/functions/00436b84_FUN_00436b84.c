
/* ==== FUN_00436b84 @ 00436b84 ==== 
 * signature: undefined4 __register FUN_00436b84(int param_1)
 * body: 00436b82-00436b8e
 */

undefined4 FUN_00436b84(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


