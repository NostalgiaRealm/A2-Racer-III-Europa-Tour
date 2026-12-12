
/* ==== FUN_004616e0 @ 004616e0 ==== 
 * signature: undefined __fastcall FUN_004616e0(undefined4 param_1)
 * body: 004616e0-0046172f
 */

void __fastcall FUN_004616e0(undefined4 param_1)

{
  int iVar1;
  
  FUN_00463b40((byte *)s_TXFORMAT___STARTING_ENUM_TEXTURE_0049b344);
  iVar1 = (**(code **)(*DAT_0050b4e4 + 0x24))(DAT_0050b4e4,FUN_00461730,param_1);
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d____D3DError_EnumDevice_____0049b300);
  }
  FUN_00463b40((byte *)s_TXFORMAT___END_ENUM_TEXTURE_FORM_0049b2d8);
  return;
}


