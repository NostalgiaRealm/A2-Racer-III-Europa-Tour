
/* ==== FUN_0043a560 @ 0043a560 ==== 
 * signature: undefined __cdecl FUN_0043a560(HINSTANCE param_1, int param_2)
 * body: 0043a560-0043a670
 */

void __cdecl FUN_0043a560(HINSTANCE param_1,int param_2)

{
  int iVar1;
  void *this;
  
  FUN_0042e600(s_raser_ini_004947f0);
  iVar1 = FUN_0042e010();
  FUN_00463b20(0,(uint)(iVar1 != 0));
  FUN_0043ad40();
  FUN_0042f050();
  FUN_0042f580();
  FUN_00463b40((byte *)s_Initing_2d_skelet_004947fc);
  FUN_0042e8e0(param_1,param_2);
  iVar1 = FUN_0042e090();
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    if (iVar1 != 2) {
      FUN_00463cf0((byte *)s__s__d_____init_main____Illegal_r_00494830);
      goto LAB_0043a5f6;
    }
    iVar1 = 2;
  }
  FUN_00460470(iVar1,10,10,0x1000);
LAB_0043a5f6:
  FUN_004295b0();
  FUN_00463b40((byte *)s_Initing_game_00494860);
  FUN_00431730();
  FUN_00463b40((byte *)s_Initing_game_timer__00494870);
  FUN_00448f20((int *)&DAT_004e5de0);
  FUN_00463b40((byte *)s_Calling__handle_progress_bar__00494888);
  FUN_004296b0();
  FUN_00463b40((byte *)s_Calling__end_progress_bar__004948a8);
  FUN_004295e0();
  FUN_00463b40((byte *)s_Calling__start_framecount_timing_004948c4);
  FUN_00432fe0();
  this = (void *)FUN_00445020();
  FUN_00445050(this,param_1);
  FUN_00411380(&DAT_004a4c18);
  return;
}


