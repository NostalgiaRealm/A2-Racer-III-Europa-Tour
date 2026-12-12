
/* ==== FUN_004518ec @ 004518ec ==== 
 * signature: undefined __register FUN_004518ec(int param_1, undefined * param_2, LPRECT param_3, char param_4, char param_5)
 * body: 004518ec-0045196e
 */

void FUN_004518ec(int param_1,undefined *param_2,LPRECT param_3,char param_4,char param_5)

{
  LPCSTR lpchText;
  HDC hdc;
  uint format;
  int cchText;
  
  format = 0x20;
  if (param_5 == '\0') {
    format = 0x20;
  }
  else if (param_5 == '\x01') {
    format = 0x21;
  }
  else if (param_5 == '\x02') {
    format = 0x22;
  }
  if (param_4 != '\0') {
    if (param_4 == '\x01') {
      format = format | 4;
    }
    else if (param_4 == '\x02') {
      format = format | 8;
    }
  }
  TBrush_set_Style(*(int **)(*(int *)(param_1 + 0x114) + 0x14),'\x01');
  cchText = -1;
  lpchText = FUN_00403e6c(param_2);
  hdc = (HDC)FUN_00417a58(*(int **)(param_1 + 0x114));
  DrawTextA(hdc,lpchText,cchText,param_3,format);
  return;
}


