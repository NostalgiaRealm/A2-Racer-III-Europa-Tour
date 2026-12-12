
/* ==== FUN_00431c30 @ 00431c30 ==== 
 * signature: undefined __cdecl FUN_00431c30(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00431c30-00431d1a
 */

void __cdecl
FUN_00431c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 unaff_retaddr;
  undefined4 uVar1;
  undefined4 uVar2;
  
  DAT_004d918c = param_2;
  DAT_004d9190 = param_3;
  DAT_004d9194 = param_4;
  DAT_004d9198 = param_5;
  DAT_004d919c = param_6;
  uVar2 = 1;
  DAT_004d9188 = param_1;
  DAT_004d91a0 = param_7;
  DAT_004d91a4 = param_8;
  FUN_0046e270(1,0,param_1,unaff_retaddr);
  uVar1 = 1;
  FUN_0046e270(1,1,DAT_004d918c,uVar2);
  uVar2 = 1;
  FUN_0046e270(1,2,DAT_004d9190,uVar1);
  uVar1 = 1;
  FUN_0046e270(1,3,DAT_004d9194,uVar2);
  uVar2 = 1;
  FUN_0046e270(1,4,DAT_004d9198,uVar1);
  FUN_0046e270(1,5,DAT_004d919c,uVar2);
  uVar2 = 1;
  FUN_0046e270(1,6,DAT_004d91a0,unaff_retaddr);
  FUN_0046e270(1,7,DAT_004d91a4,uVar2);
  DAT_004d91ac = 1;
  DAT_004d91b0 = param_9;
  DAT_004d91b8 = 1;
  return;
}


