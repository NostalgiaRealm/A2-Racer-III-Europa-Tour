
/* ==== FUN_0040fc30 @ 0040fc30 ==== 
 * signature: undefined __cdecl FUN_0040fc30(undefined4 param_1)
 * body: 0040fc30-0040fc45
 */

void __cdecl FUN_0040fc30(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a4ab0;
  do {
    *puVar1 = param_1;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x4a4c18);
  return;
}


