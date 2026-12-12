
/* ==== FUN_004674d0 @ 004674d0 ==== 
 * signature: int __stdcall FUN_004674d0(void)
 * body: 004674d0-004674eb
 */

int FUN_004674d0(void)

{
  int iVar1;
  
  iVar1 = FUN_00467330(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_004673b0,0);
    iVar1 = 0;
  }
  return iVar1;
}


