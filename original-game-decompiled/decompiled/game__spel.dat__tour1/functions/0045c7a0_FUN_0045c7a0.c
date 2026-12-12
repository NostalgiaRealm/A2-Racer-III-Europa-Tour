
/* ==== FUN_0045c7a0 @ 0045c7a0 ==== 
 * signature: undefined __fastcall FUN_0045c7a0(int param_1)
 * body: 0045c7a0-0045c816
 */

void __fastcall FUN_0045c7a0(int param_1)

{
  if (*(int *)(param_1 + 4) == 1) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      FUN_00471287(*(LPVOID *)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
  }
  else if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x84) != 0)) {
    FUN_00471287(*(LPVOID *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_00471287(*(LPVOID *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


