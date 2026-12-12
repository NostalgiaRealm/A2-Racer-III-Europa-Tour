
/* ==== FUN_00428ce0 @ 00428ce0 ==== 
 * signature: undefined __cdecl FUN_00428ce0(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, byte * param_8)
 * body: 00428ce0-00428e24
 */

void __cdecl
FUN_00428ce0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,byte *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte abStack_18c [396];
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_00463cf0((byte *)s__s___d___draw_2d_text__illegal_i_0048eef4);
  }
  if ((param_2 < 1) || (2 < param_2)) {
    FUN_00463cf0((byte *)s__s___d___draw_2d_text__illegal_f_0048ef44);
  }
  iVar2 = (param_2 + (uint)(DAT_004da454 == 0) * 0x54) * 0xc;
  iVar4 = *(int *)(&DAT_0048e504 + iVar2) + param_6;
  iVar2 = *(int *)(&DAT_0048e508 + iVar2);
  if ((DAT_004da450 == 1) && (DAT_004da454 != 0)) {
    iVar4 = iVar4 + 0x140;
  }
  FUN_00472c60(abStack_18c,param_8,(undefined4 *)&stack0x00000024);
  FUN_0046a940(param_4);
  if (param_5 == 0) {
    FUN_0046ac00(param_2,iVar4,iVar2 + param_7,abStack_18c);
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_00510b30 + 0x68) + 0x30c) + 8);
  iVar3 = FUN_0046b220((char *)abStack_18c);
  FUN_0046ac00(param_2,iVar4 - iVar3 / 2,(iVar2 + param_7) - iVar1 / 2,abStack_18c);
  return;
}


