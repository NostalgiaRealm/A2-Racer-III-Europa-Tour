
/* ==== FUN_00408ea8 @ 00408ea8 ==== 
 * signature: WORD __register FUN_00408ea8(void)
 * body: 00408ea8-00408eb8
 */

WORD FUN_00408ea8(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}


