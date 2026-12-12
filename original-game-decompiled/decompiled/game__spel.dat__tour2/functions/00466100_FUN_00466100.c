
/* ==== FUN_00466100 @ 00466100 ==== 
 * signature: undefined4 __cdecl FUN_00466100(LPCSTR param_1, undefined4 param_2, int param_3)
 * body: 00466100-004661d4
 */

undefined4 __cdecl FUN_00466100(LPCSTR param_1,undefined4 param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  undefined1 *puVar3;
  DWORD unaff_ESI;
  int in_stack_fffffd00;
  undefined1 auStack_2fb [763];
  
  pFVar1 = (FILE *)FUN_0046d080(param_1);
  if (pFVar1 == (FILE *)0x0) {
    return 1000;
  }
  FUN_0046cf20((int *)pFVar1,0xfffffd00,2,unaff_ESI);
  FUN_004730f3(&stack0xfffffd00,0x300,1,(int *)pFVar1);
  if ((pFVar1->_flag & 0x20) != 0) {
    FUN_00463cf0((byte *)s__s__d____error_reading_0049cf48);
  }
  iVar2 = 0;
  puVar3 = auStack_2fb;
  do {
    *(undefined1 *)(iVar2 + DAT_0051072c) = puVar3[-1];
    *(undefined1 *)(iVar2 + 1 + DAT_0051072c) = *puVar3;
    *(undefined1 *)(iVar2 + 2 + DAT_0051072c) = puVar3[1];
    iVar2 = iVar2 + 4;
    puVar3 = puVar3 + 3;
  } while (iVar2 < 0x400);
  if (param_3 != 0) {
    FUN_00465ea0(DAT_0051072c,0,0x100,in_stack_fffffd00);
  }
  FUN_0046d1f0(pFVar1);
  return 0;
}


