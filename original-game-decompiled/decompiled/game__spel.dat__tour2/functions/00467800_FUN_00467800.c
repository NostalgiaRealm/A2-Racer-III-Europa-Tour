
/* ==== FUN_00467800 @ 00467800 ==== 
 * signature: undefined4 __cdecl FUN_00467800(undefined4 param_1)
 * body: 00467800-0046783b
 */

undefined4 __cdecl FUN_00467800(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = (**(code **)(*DAT_00510a4c + 0x14))(DAT_00510a4c,param_1,&param_1);
  if (iVar1 != 0) {
    FUN_00467220(iVar1);
    FUN_00463cf0((byte *)s__s__d____error_duplicating_sound_0049d49c);
  }
  return uVar2;
}


