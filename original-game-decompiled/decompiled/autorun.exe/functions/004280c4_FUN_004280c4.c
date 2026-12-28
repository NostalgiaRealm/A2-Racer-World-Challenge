
/* ==== FUN_004280c4 @ 004280c4 ==== 
 * signature: undefined __register FUN_004280c4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004280c4-004280fe
 */

void FUN_004280c4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00402f3c(param_1,param_2,param_3);
  FUN_00428064(param_1);
  FUN_004281fc(param_1);
  if ((cVar1 != '\0') && (param_1[0x53] != 0)) {
    SetFocus((HWND)param_1[0x53]);
  }
  return;
}


