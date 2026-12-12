
/* ==== FUN_0040c9a6 @ 0040c9a6 ==== 
 * signature: undefined __register FUN_0040c9a6(void)
 * body: 0040c9a6-0040c9b0
 */

void FUN_0040c9a6(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}


