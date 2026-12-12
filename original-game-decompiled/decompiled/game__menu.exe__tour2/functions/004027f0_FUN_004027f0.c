
/* ==== FUN_004027f0 @ 004027f0 ==== 
 * signature: undefined4 __register FUN_004027f0(void)
 * body: 004027f0-00402805
 */

undefined4 FUN_004027f0(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00405de4();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


