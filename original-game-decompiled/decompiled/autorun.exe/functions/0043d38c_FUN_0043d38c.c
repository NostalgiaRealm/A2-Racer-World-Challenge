
/* ==== FUN_0043d38c @ 0043d38c ==== 
 * signature: undefined __register FUN_0043d38c(int * param_1, byte param_2)
 * body: 0043d38c-0043d3ca
 */

void FUN_0043d38c(int *param_1,byte param_2)

{
  HWND hWnd;
  int nCmdShow;
  
  if (((param_2 != *(byte *)((int)param_1 + 0x213)) &&
      (*(byte *)((int)param_1 + 0x213) = param_2, (*(byte *)(param_1 + 8) & 0x10) == 0)) &&
     ((char)param_1[0x5a] != '\0')) {
    nCmdShow = *(int *)(&DAT_004498e4 + (uint)param_2 * 4);
    hWnd = (HWND)FUN_0042aafc(param_1);
    ShowWindow(hWnd,nCmdShow);
  }
  return;
}


