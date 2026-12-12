
/* ==== FUN_0046c82c @ 0046c82c ==== 
 * signature: undefined __register FUN_0046c82c(int param_1, byte * param_2)
 * body: 0046c82c-0046c890
 */

void FUN_0046c82c(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;
  byte local_54;
  byte abStack_53 [35];
  byte local_30 [36];
  
  local_54 = *param_2;
  if (0x1f < local_54) {
    local_54 = 0x20;
  }
  pbVar2 = abStack_53;
  for (uVar1 = (uint)local_54; param_2 = param_2 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *pbVar2 = *param_2;
    pbVar2 = pbVar2 + 1;
  }
  uVar1 = *(byte *)(param_1 + 8) + 1;
  bVar3 = uVar1 == 0;
  FUN_00402b18((int *)(param_1 + 8),(int *)&local_54,uVar1);
  if (!bVar3) {
    FUN_004027ac(&local_54,1,0xc,local_30);
    FUN_00402a64((byte *)(param_1 + 8),local_30,0x20);
    FUN_0046c7c0(param_1,1);
  }
  return;
}


