
/* ==== FUN_004329f8 @ 004329f8 ==== 
 * signature: int __register FUN_004329f8(uint param_1)
 * body: 004329f8-00432a15
 */

int FUN_004329f8(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041636c(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}


