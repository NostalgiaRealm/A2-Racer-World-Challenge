
/* ==== FUN_0042379c @ 0042379c ==== 
 * signature: undefined __register FUN_0042379c(int * param_1)
 * body: 0042379c-004237cd
 */

void FUN_0042379c(int *param_1)

{
  if (param_1[0x17] != 0) {
    FUN_0041769c(param_1,0);
    FUN_0040f518(DAT_0044a780,(int)param_1);
    ReleaseDC((HWND)param_1[0x18],(HDC)param_1[0x17]);
    param_1[0x17] = 0;
  }
  return;
}


