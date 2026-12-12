
/* ==== FUN_00404d5c @ 00404d5c ==== 
 * signature: PVOID __register FUN_00404d5c(LPCVOID param_1)
 * body: 00404d5c-00404d81
 */

PVOID FUN_00404d5c(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION local_1c;
  
  VirtualQuery(param_1,&local_1c,0x1c);
  if (local_1c.State != 0x1000) {
    local_1c.AllocationBase = (PVOID)0x0;
  }
  return local_1c.AllocationBase;
}


