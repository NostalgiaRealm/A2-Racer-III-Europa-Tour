
/* ==== FUN_0043a130 @ 0043a130 ==== 
 * signature: undefined __cdecl FUN_0043a130(int param_1)
 * body: 0043a130-0043a18c
 */

void __cdecl FUN_0043a130(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(DAT_004e40e0 + 0x24 + param_1 * 0xc4) * 0x50 + 4 + DAT_004e5df8) == 2) {
    if (DAT_004da950 != 0) {
      FUN_00435a00(100);
    }
    iVar1 = 0;
    FUN_00435d00(0);
    FUN_004362d0(s_REPAIR_00494778,0,iVar1);
    DAT_0048e224 = 0x30;
  }
  return;
}


