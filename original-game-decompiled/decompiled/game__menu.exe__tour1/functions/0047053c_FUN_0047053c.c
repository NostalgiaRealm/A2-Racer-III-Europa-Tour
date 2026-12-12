
/* ==== FUN_0047053c @ 0047053c ==== 
 * signature: undefined __register FUN_0047053c(int param_1, byte * param_2)
 * body: 0047053c-00470561
 */

void FUN_0047053c(int param_1,byte *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(byte *)(param_1 + 4) + 1;
  bVar2 = uVar1 == 0;
  FUN_00402b18((int *)(param_1 + 4),(int *)param_2,uVar1);
  if (!bVar2) {
    FUN_00402a64((byte *)(param_1 + 4),param_2,0x20);
  }
  return;
}


