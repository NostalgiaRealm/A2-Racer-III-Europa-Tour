
/* ==== FUN_0041d9dc @ 0041d9dc ==== 
 * signature: undefined4 __register FUN_0041d9dc(uint param_1, uint param_2)
 * body: 0041d9dc-0041da11
 */

undefined4 FUN_0041d9dc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_0047568c != 0) {
    uVar1 = FUN_0041636c(param_2);
    iVar2 = FUN_0041636c(param_1);
    iVar2 = FUN_0041d7b0(DAT_0047568c,iVar2,uVar1);
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}


