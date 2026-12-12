
/* ==== FUN_00442d68 @ 00442d68 ==== 
 * signature: undefined4 __register FUN_00442d68(void)
 * body: 00442d68-00442dd3
 */

undefined4 FUN_00442d68(void)

{
  HWND pHVar1;
  uint uVar2;
  undefined4 uVar3;
  HWND in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  uVar3 = 0xffffffff;
  pHVar1 = GetWindow(in_stack_00000004,4);
  if (pHVar1 == *(HWND *)(DAT_004767ac + 0x24)) {
    uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
    if (((uVar2 & 8) == 0) ||
       (((*(int **)(DAT_004767ac + 0x30) != (int *)0x0 && (*(char *)(in_stack_00000008 + 1) == '\0')
         ) && (pHVar1 = (HWND)FUN_0042d24c(*(int **)(DAT_004767ac + 0x30)),
              in_stack_00000004 == pHVar1)))) {
      *in_stack_00000008 = in_stack_00000004;
      uVar3 = 0;
    }
    else {
      FUN_0040f010(*(undefined4 **)(DAT_004767ac + 0x78),in_stack_00000004);
    }
    return uVar3;
  }
  return 0xffffffff;
}


