
/* ==== FUN_00405df4 @ 00405df4 ==== 
 * signature: LPVOID __register FUN_00405df4(void)
 * body: 00405df4-00405e36
 */

LPVOID FUN_00405df4(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_004764cc == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00405da4();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_004764e0;
}


