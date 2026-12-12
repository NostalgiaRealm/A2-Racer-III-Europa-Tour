
/* ==== thunk_FUN_00403130 @ 00403120 ==== 
 * signature: undefined __stdcall thunk_FUN_00403130(void)
 * body: 00403120-00403124
 * thunk to: FUN_00403130
 */

void thunk_FUN_00403130(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004a09c8;
  iVar2 = 600;
  do {
    FUN_00403230(puVar1);
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


