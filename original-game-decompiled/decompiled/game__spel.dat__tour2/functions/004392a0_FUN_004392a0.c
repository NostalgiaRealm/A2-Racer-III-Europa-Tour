
/* ==== FUN_004392a0 @ 004392a0 ==== 
 * signature: uint __stdcall FUN_004392a0(void)
 * body: 004392a0-0043930d
 */

uint FUN_004392a0(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = DAT_004e54d4;
  if (0 < DAT_004e54d8) {
    do {
      if ((*(int *)(DAT_004e5e40 + 0xec + *piVar1 * 0x984) == 0xe) ||
         (*(int *)(DAT_004e5e40 + *piVar1 * 0x984 + 0xf0) == 0xe)) {
        uVar2 = FUN_00448d10(uVar2);
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while ((int)uVar2 < DAT_004e54d8);
  }
  FUN_00463cf0((byte *)s__trigger_find_start_position__un_004942a0);
  return 0;
}


