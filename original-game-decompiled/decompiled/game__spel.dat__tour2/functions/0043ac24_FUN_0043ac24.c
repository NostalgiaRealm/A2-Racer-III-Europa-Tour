
/* ==== FUN_0043ac24 @ 0043ac24 ==== 
 * signature: undefined4 __stdcall FUN_0043ac24(void)
 * body: 0043ac24-0043acbd
 */

undefined4 FUN_0043ac24(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_004dbe40 == 0) {
    FUN_00463cf0((byte *)s__s__d____please_call_init_anims___004955c4);
  }
  FUN_0046bc30(&DAT_005113d8);
  FUN_0046f360();
  FUN_0046f3e0(0x4950c0,(int *)&DAT_00495094);
  piVar4 = &DAT_005113d8;
  pbVar1 = FUN_0046cb90(&DAT_004dbcb0,(byte *)s_rc_ind_004955f0);
  pbVar2 = FUN_0046cb90(&DAT_004dbd78,(byte *)s_rc_img_004955f8);
  iVar3 = FUN_0046b7c0((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_0046bc30(&DAT_005113d8);
    return 2000;
  }
  return 0;
}


