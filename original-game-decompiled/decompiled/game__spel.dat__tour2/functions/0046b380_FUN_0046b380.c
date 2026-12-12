
/* ==== FUN_0046b380 @ 0046b380 ==== 
 * signature: undefined4 __cdecl FUN_0046b380(int param_1, int param_2)
 * body: 0046b380-0046b424
 */

undefined4 __cdecl FUN_0046b380(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return 2000;
  }
  DAT_0049e0cc = param_1;
  DAT_00510b50 = LocalAlloc(0x40,param_1 << 5);
  if (DAT_00510b50 == (HLOCAL)0x0) {
    return 2000;
  }
  if ((param_2 != 2) && (param_2 != 4)) {
    FUN_00463cf0((byte *)s__s__d____alloc_mem_images___unko_0049e0f0);
  }
  iVar2 = 0;
  if (0 < DAT_0049e0cc) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + (int)DAT_00510b50) = 0;
      *(int *)(iVar1 + 0x18 + (int)DAT_00510b50) = param_2;
      *(undefined4 *)(iVar1 + 0x1c + (int)DAT_00510b50) = 0;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < DAT_0049e0cc);
  }
  DAT_00510b58 = 1;
  return 0;
}


