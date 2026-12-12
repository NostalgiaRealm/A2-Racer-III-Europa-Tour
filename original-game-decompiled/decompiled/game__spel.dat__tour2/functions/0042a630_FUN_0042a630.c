
/* ==== FUN_0042a630 @ 0042a630 ==== 
 * signature: undefined __fastcall FUN_0042a630(void * param_1)
 * body: 0042a630-0042a672
 */

void __fastcall FUN_0042a630(void *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    piVar1 = &DAT_004a2760;
    do {
      FUN_0042a520(param_1,*piVar1,iVar2);
      piVar1 = piVar1 + 0x2a;
      iVar2 = iVar2 + 1;
    } while ((int)piVar1 < 0x4a2b50);
  }
  FUN_0042a520(param_1,DAT_004da8a0,iVar2);
  return;
}


