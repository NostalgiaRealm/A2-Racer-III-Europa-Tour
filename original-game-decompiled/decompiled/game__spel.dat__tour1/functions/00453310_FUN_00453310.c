
/* ==== FUN_00453310 @ 00453310 ==== 
 * signature: undefined __fastcall FUN_00453310(int * param_1)
 * body: 00453310-0045337a
 */

void __fastcall FUN_00453310(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_004548d0((uint)(*(int *)(*param_1 + iVar2 * 4) != 0),
                     (byte *)s__s___d__Trying_to_delete_a_NULL_p_004990d8);
        puVar1 = *(undefined4 **)(*param_1 + iVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00452a30(puVar1);
          FUN_00471287(puVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[1]);
    }
    FUN_00471287((LPVOID)*param_1);
    *param_1 = 0;
  }
  return;
}


