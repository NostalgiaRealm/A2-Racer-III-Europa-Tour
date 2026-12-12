
/* ==== FUN_00408eb8 @ 00408eb8 ==== 
 * signature: WORD __register FUN_00408eb8(void)
 * body: 00408eb8-00408ec8
 */

WORD FUN_00408eb8(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}


