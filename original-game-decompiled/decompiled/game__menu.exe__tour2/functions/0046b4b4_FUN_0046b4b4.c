
/* ==== FUN_0046b4b4 @ 0046b4b4 ==== 
 * signature: undefined __register FUN_0046b4b4(int param_1, byte * param_2)
 * body: 0046b4b4-0046b4e3
 */

void FUN_0046b4b4(int param_1,byte *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(byte *)(param_1 + 0x12) + 1;
  bVar2 = uVar1 == 0;
  FUN_00402b18((int *)(param_1 + 0x12),(int *)param_2,uVar1);
  if (!bVar2) {
    FUN_00402a64((byte *)(param_1 + 0x12),param_2,0x20);
    FUN_0046c0d4();
  }
  return;
}


