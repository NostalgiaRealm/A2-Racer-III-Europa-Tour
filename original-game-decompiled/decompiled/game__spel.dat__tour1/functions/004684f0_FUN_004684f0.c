
/* ==== FUN_004684f0 @ 004684f0 ==== 
 * signature: undefined4 __cdecl FUN_004684f0(LPCSTR param_1, int param_2)
 * body: 004684f0-00468674
 */

undefined4 __cdecl FUN_004684f0(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char local_2c [22];
  short local_16;
  int local_14;
  short local_c;
  undefined2 local_a;
  undefined4 local_4;
  
  if (DAT_00510a78 != 0) {
    pFVar1 = (FILE *)FUN_0046d080(param_1);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00463b40((byte *)s___s__0049da1c);
      return 1000;
    }
    uVar2 = FUN_004730f3(local_2c,0x2c,1,(int *)pFVar1);
    if (uVar2 != 1) {
      FUN_0046d1f0(pFVar1);
      return 0x3e9;
    }
    FUN_00463b40((byte *)s_file____s_0049da08);
    FUN_00463b40((byte *)s_bufferlength__d_0049d9f4);
    FUN_00463b40((byte *)s_samplerate___d_0049d9e0);
    FUN_00463b40((byte *)s_bpps___d_0049d9cc);
    FUN_00463b40((byte *)s_align___d_stereo__d_0049d9b0);
    iVar4 = param_2 * 0x44;
    *(undefined4 *)(iVar4 + 0x3c + DAT_00510a5c) = local_4;
    if (*(int *)(iVar4 + 0x34 + DAT_00510a5c) == 0) {
      uVar3 = FUN_00467630(local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      *(undefined4 *)(iVar4 + 0x28 + DAT_00510a5c) = uVar3;
      if (*(int *)(iVar4 + 0x28 + DAT_00510a5c) == 0) {
        return 2000;
      }
    }
    else {
      iVar4 = FUN_00467700((undefined4 *)(iVar4 + 0x28 + DAT_00510a5c),iVar4 + 0x2c + DAT_00510a5c,
                           local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      if (iVar4 != 0) {
        return 2000;
      }
    }
    FUN_004683c0(param_2,(int *)pFVar1,local_4,0x2c);
    FUN_0046d1f0(pFVar1);
  }
  return 0;
}


