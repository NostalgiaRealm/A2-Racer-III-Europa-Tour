
/* ==== TStrings.vmt_004 @ 0040fca4 ==== 
 * signature: undefined TStrings.vmt_004(void)
 * body: 0040fca4-0040fcdc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_004(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00410370;
  pcVar2 = FUN_004106c4;
  uVar4 = param_1;
  bVar1 = FUN_0040fc4c();
  (**(code **)*param_2)(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


