
/* ==== FUN_0042ab80 @ 0042ab80 ==== 
 * signature: undefined __fastcall FUN_0042ab80(int param_1)
 * body: 0042ab80-0042abc5
 */

void __fastcall FUN_0042ab80(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xcc);
  *(undefined ***)(param_1 + 200) = &PTR_FUN_00481528;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00471287(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00471287(pvVar1);
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}


