
/* ==== FUN_00443ae8 @ 00443ae8 ==== 
 * signature: undefined __register FUN_00443ae8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00443ae8-00443b42
 */

void FUN_00443ae8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    if (*(HWND *)(param_1 + 0x24) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x24),0xb020,0,(LPARAM)&param_4);
    }
  }
  else {
    FUN_0040f108(*(undefined4 **)(param_1 + 0x90));
    puVar1 = (undefined4 *)FUN_004026ac(8);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    FUN_0040f010(*(undefined4 **)(param_1 + 0x90),puVar1);
  }
  return;
}


