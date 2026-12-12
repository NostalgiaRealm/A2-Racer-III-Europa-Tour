
/* ==== FUN_0044a430 @ 0044a430 ==== 
 * signature: undefined4 __register FUN_0044a430(int param_1, uint param_2)
 * body: 0044a430-0044a441;0044a45a-0044a48f
 */

undefined4 FUN_0044a430(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2 & 0x7f) {
  case 0:
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    break;
  case 1:
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    break;
  case 2:
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    break;
  case 3:
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    break;
  case 4:
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    break;
  case 5:
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    break;
  default:
    FUN_00403a10("Unhandled case");
  }
  return uVar1;
}


