
/* ==== FUN_0043580c @ 0043580c ==== 
 * signature: undefined __register FUN_0043580c(int * param_1)
 * body: 0043580c-00435865
 */

void FUN_0043580c(int *param_1)

{
  HMENU pHVar1;
  int iVar2;
  UINT uPosition;
  UINT uFlags;
  
  if ((*(byte *)(param_1 + 8) & 8) == 0) {
    if ((*(byte *)(param_1 + 8) & 2) == 0) {
      if ((int *)param_1[0x18] == (int *)0x0) {
        while( true ) {
          pHVar1 = (HMENU)FUN_00435918((int)param_1);
          iVar2 = GetMenuItemCount(pHVar1);
          if (iVar2 < 1) break;
          uFlags = 0x400;
          uPosition = 0;
          pHVar1 = (HMENU)FUN_00435918((int)param_1);
          RemoveMenu(pHVar1,uPosition,uFlags);
        }
        FUN_00435714((int)param_1);
        (**(code **)(*param_1 + 0x34))(param_1,0);
      }
      else {
        FUN_0043580c((int *)param_1[0x18]);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1a) = 1;
    }
  }
  return;
}


