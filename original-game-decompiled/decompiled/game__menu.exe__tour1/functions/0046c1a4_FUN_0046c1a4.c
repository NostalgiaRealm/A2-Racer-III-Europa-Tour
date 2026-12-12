
/* ==== FUN_0046c1a4 @ 0046c1a4 ==== 
 * signature: undefined FUN_0046c1a4(void)
 * body: 0046c1a4-0046c1d3
 */

void FUN_0046c1a4(int param_1,byte *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(byte *)(param_1 + 0x12) + 1;
  bVar2 = uVar1 == 0;
  FUN_00402b18((int *)(param_1 + 0x12),(int *)param_2,uVar1);
  if (!bVar2) {
    FUN_00402a64((byte *)(param_1 + 0x12),param_2,0x20);
    FUN_0046ce18();
  }
  return;
}


