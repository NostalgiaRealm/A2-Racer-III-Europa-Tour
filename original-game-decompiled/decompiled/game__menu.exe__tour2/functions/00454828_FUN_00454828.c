
/* ==== FUN_00454828 @ 00454828 ==== 
 * signature: undefined __register FUN_00454828(int * param_1)
 * body: 00454828-00454858
 */

void FUN_00454828(int *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = 0;
  do {
    bVar2 = (byte)uVar1 < 0xf;
    if ((byte)uVar1 < 0x10) {
      bVar2 = (*(byte *)((int)param_1 + ((int)(uVar1 & 0x7f) >> 3) + 0x286) >> (uVar1 & 7) & 1) != 0
      ;
    }
    *(bool *)((int)param_1 + (uVar1 & 0xff) * 0x10 + 499) = bVar2;
    uVar1 = uVar1 + 1;
  } while ((char)uVar1 != '\t');
  (**(code **)(*param_1 + 0x78))();
  return;
}


