
/* ==== FUN_00431d20 @ 00431d20 ==== 
 * signature: undefined __cdecl FUN_00431d20(undefined4 param_1)
 * body: 00431d20-00431e2d
 */

void __cdecl FUN_00431d20(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (DAT_004d91b8 == 0) {
    FUN_00463cf0((byte *)s__set_input_devices__input_module_00492aac);
  }
  switch(param_1) {
  case 1:
    DAT_004d91a8 = 1;
    DAT_004d91ac = 1;
    return;
  case 2:
    DAT_004d91a8 = 2;
    uVar2 = 1;
    DAT_004d91ac = 2;
    FUN_0046e270(1,0,DAT_004d9188,unaff_retaddr);
    uVar1 = 1;
    FUN_0046e270(1,1,DAT_004d918c,uVar2);
    uVar2 = 1;
    FUN_0046e270(1,2,0,uVar1);
    uVar1 = 1;
    FUN_0046e270(1,3,DAT_004d9194,uVar2);
    uVar2 = 1;
    FUN_0046e270(1,4,DAT_004d9190,uVar1);
    FUN_0046e270(1,6,DAT_004d91a0,uVar2);
    uVar2 = 1;
    FUN_0046e270(1,5,DAT_004d9198,unaff_retaddr);
    FUN_0046e270(1,7,DAT_004d91a4,uVar2);
    return;
  case 3:
    DAT_004d91a8 = 3;
    DAT_004d91ac = 2;
    return;
  case 4:
    DAT_004d91a8 = 4;
    DAT_004d91ac = 2;
    return;
  default:
    FUN_00463cf0((byte *)s__set_input_devices__invalid_devi_00492af4);
    return;
  }
}


