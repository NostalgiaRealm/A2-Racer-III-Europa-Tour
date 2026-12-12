
/* ==== FUN_0046c0ee @ 0046c0ee ==== 
 * signature: int __fastcall FUN_0046c0ee(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0046c0ee-0046c0ef
 */

int __fastcall FUN_0046c0ee(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  char cVar2;
  int unaff_EBP;
  int unaff_ESI;
  
  cVar2 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + -0x41) = *(char *)(unaff_EBP + -0x41) + cVar2;
  *(char *)(in_EAX * 9) = *(char *)(in_EAX * 9) + cVar2;
  *(char *)(unaff_ESI + 3) = *(char *)(unaff_ESI + 3) + (char)param_2;
  if (param_3 == 1) {
    DAT_00510bf0 = 0;
    return 1;
  }
  iVar1 = DAT_00510bf0;
  if (DAT_00510be0 == 0) {
    FUN_00463cf0((byte *)s_s__d____error_attempting_to_find_0049e2f0);
    iVar1 = DAT_00510bf0;
  }
  while( true ) {
    if (iVar1 == DAT_00510b90) {
      DAT_00510bf0 = 0;
      return -1;
    }
    if (*(int *)(DAT_00510b8c + 4 + iVar1 * 8) == 3) break;
    iVar1 = iVar1 + 1;
  }
  DAT_00510bf0 = iVar1 + 1;
  return iVar1 + 0x41;
}


