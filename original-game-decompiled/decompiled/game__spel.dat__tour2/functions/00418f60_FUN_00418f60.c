
/* ==== FUN_00418f60 @ 00418f60 ==== 
 * signature: undefined __stdcall FUN_00418f60(void)
 * body: 00418f60-00418f79
 */

void FUN_00418f60(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a6680;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1[-1] = 0;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x4a7238);
  return;
}


