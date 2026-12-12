
/* ==== FUN_0042ea64 @ 0042ea64 ==== 
 * signature: bool __register FUN_0042ea64(int * param_1, int param_2, int param_3, int param_4)
 * body: 0042ea64-0042eaa9
 */

bool FUN_0042ea64(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  HIMAGELIST himlTrack;
  
  bVar1 = FUN_00432bb8((int)param_1);
  if (bVar1) {
    param_1[0x1b] = param_2;
    param_1[0x19] = param_3;
    param_1[0x1a] = param_4;
    himlTrack = (HIMAGELIST)FUN_00432cf4(param_1);
    ImageList_BeginDrag(himlTrack,param_2,param_3,param_4);
    *(undefined1 *)((int)param_1 + 0x5e) = 1;
  }
  return bVar1;
}


