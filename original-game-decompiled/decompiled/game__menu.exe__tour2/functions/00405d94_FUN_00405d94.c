
/* ==== FUN_00405d94 @ 00405d94 ==== 
 * signature: undefined __register FUN_00405d94(void)
 * body: 00405d94-00405de2
 */

void FUN_00405d94(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403a04(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0x10);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403a04(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_004754e0 = lpTlsValue;
  return;
}


