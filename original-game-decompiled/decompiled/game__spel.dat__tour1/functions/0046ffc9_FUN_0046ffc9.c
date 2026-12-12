
/* ==== FUN_0046ffc9 @ 0046ffc9 ==== 
 * signature: uint __fastcall FUN_0046ffc9(int * param_1)
 * body: 0046ffc9-0046fff5
 */

uint __fastcall FUN_0046ffc9(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  pbVar1 = *(byte **)param_1[7];
  if ((pbVar1 != (byte *)0x0) && (pbVar1 < pbVar1 + *(int *)param_1[0xb])) {
    return (uint)*pbVar1;
  }
  iVar2 = *param_1;
  uVar3 = (**(code **)(iVar2 + 0x14))();
  uVar4 = (**(code **)(iVar2 + 8))(uVar3);
  return uVar4;
}


