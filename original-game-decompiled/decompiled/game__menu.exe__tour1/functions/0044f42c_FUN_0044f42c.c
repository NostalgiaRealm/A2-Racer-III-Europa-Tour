
/* ==== FUN_0044f42c @ 0044f42c ==== 
 * signature: undefined __register FUN_0044f42c(void)
 * body: 0044f42c-0044f445
 */

void FUN_0044f42c(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\v';
  puVar2 = &DAT_00476898;
  do {
    FUN_00402e80((int *)*puVar2);
    puVar2 = puVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


