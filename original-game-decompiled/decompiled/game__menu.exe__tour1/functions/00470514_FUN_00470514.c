
/* ==== FUN_00470514 @ 00470514 ==== 
 * signature: undefined __register FUN_00470514(int param_1, byte * param_2)
 * body: 00470514-00470539
 */

void FUN_00470514(int param_1,byte *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(byte *)(param_1 + 0x25) + 1;
  bVar2 = uVar1 == 0;
  FUN_00402b18((int *)(param_1 + 0x25),(int *)param_2,uVar1);
  if (!bVar2) {
    FUN_00402a64((byte *)(param_1 + 0x25),param_2,0x20);
  }
  return;
}


