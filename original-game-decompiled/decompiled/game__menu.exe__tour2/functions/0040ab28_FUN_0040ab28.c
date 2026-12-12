
/* ==== FUN_0040ab28 @ 0040ab28 ==== 
 * signature: undefined __register FUN_0040ab28(int * param_1, LPCVOID param_2)
 * body: 0040ab28-0040ab9e
 */

void FUN_0040ab28(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_0040a99c(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_00473fc0 == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_00473da4 + 4);
    hInstance = (HINSTANCE)FUN_00404d7c(*(int *)PTR_DAT_00473f08);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00405680(PTR_DAT_00473de4,(char *)local_400);
    FUN_00405603(puVar1);
    FUN_0040277c();
  }
  return;
}


