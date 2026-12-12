
/* ==== FUN_00407f08 @ 00407f08 ==== 
 * signature: bool __register FUN_00407f08(undefined * param_1)
 * body: 00407f08-00407f1f
 */

bool FUN_00407f08(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_00403e7c(param_1);
  BVar1 = DeleteFileA(lpFileName);
  return BVar1 != 0;
}


