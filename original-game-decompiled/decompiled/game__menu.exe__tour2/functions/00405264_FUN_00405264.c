
/* ==== FUN_00405264 @ 00405264 ==== 
 * signature: undefined FUN_00405264(void)
 * body: 00405264-0040527b
 */

void FUN_00405264(undefined4 *param_1)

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


