
/* ==== FUN_00405da4 @ 00405da4 ==== 
 * signature: undefined __register FUN_00405da4(void)
 * body: 00405da4-00405df2
 */

void FUN_00405da4(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403a14(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0x10);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403a14(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_004764e0 = lpTlsValue;
  return;
}


