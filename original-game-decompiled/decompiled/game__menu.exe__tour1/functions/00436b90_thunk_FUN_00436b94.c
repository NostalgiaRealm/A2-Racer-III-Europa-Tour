
/* ==== thunk_FUN_00436b94 @ 00436b90 ==== 
 * signature: undefined4 __register thunk_FUN_00436b94(int param_1)
 * body: 00436b90-00436b91
 * thunk to: FUN_00436b94
 */

undefined4 thunk_FUN_00436b94(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


