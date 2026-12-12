
/* ==== FUN_00407ef8 @ 00407ef8 ==== 
 * signature: bool __register FUN_00407ef8(undefined * param_1)
 * body: 00407ef8-00407f0f
 */

bool FUN_00407ef8(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_00403e6c(param_1);
  BVar1 = DeleteFileA(lpFileName);
  return BVar1 != 0;
}


