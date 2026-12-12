
/* ==== FUN_0044193c @ 0044193c ==== 
 * signature: undefined FUN_0044193c(void)
 * body: 0044193c-0044196a
 */

undefined4
FUN_0044193c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  
  iVar1 = FUN_00402e40((int *)&DAT_0043a7f4,'\x01',param_3);
  *(undefined4 *)(iVar1 + 4) = param_4;
  *(undefined4 *)(iVar1 + 8) = param_7[2];
  FUN_0040f000(param_7,iVar1);
  return 1;
}


