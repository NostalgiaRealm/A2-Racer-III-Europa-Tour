
/* ==== FUN_0044f1d8 @ 0044f1d8 ==== 
 * signature: undefined __register FUN_0044f1d8(void)
 * body: 0044f1d8-0044f1f1
 */

void FUN_0044f1d8(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\v';
  puVar2 = &DAT_00475898;
  do {
    FUN_00402e70((int *)*puVar2);
    puVar2 = puVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


