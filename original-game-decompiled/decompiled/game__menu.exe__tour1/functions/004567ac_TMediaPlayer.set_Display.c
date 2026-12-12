
/* ==== TMediaPlayer.set_Display @ 004567ac ==== 
 * signature: undefined __register TMediaPlayer.set_Display(int param_1, int * param_2)
 * body: 004567ac-00456830
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMediaPlayer_set_Display(int param_1,int *param_2)

{
  MCIERROR MVar1;
  undefined4 extraout_ECX;
  undefined1 auStack_1c [4];
  int local_18;
  
  if (((param_2 == (int *)0x0) || (*(char *)(param_1 + 0x2c1) == '\0')) ||
     (*(char *)(param_1 + 0x2c7) == '\0')) {
    *(int **)(param_1 + 0x2ec) = param_2;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c8) = 0x10002;
    local_18 = FUN_0042d24c(param_2);
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x841,*(DWORD_PTR *)(param_1 + 0x2c8)
                            ,(DWORD_PTR)auStack_1c);
    *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
    if (MVar1 == 0) {
      *(int **)(param_1 + 0x2ec) = param_2;
      FUN_00413e04((int)param_2,param_1,extraout_ECX);
    }
    else {
      *(undefined4 *)(param_1 + 0x2ec) = 0;
    }
  }
  return;
}


