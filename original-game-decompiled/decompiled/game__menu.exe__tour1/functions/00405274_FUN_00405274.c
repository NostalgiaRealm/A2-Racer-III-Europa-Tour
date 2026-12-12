
/* ==== FUN_00405274 @ 00405274 ==== 
 * signature: undefined FUN_00405274(void)
 * body: 00405274-0040528b
 */

void FUN_00405274(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = CloseHandle((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  GetLastError();
  return;
}


