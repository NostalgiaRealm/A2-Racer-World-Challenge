
/* ==== FUN_004193c0 @ 004193c0 ==== 
 * signature: undefined FUN_004193c0(void)
 * body: 004193c0-004193db
 */

void __fastcall FUN_004193c0(int *param_1)

{
  char cVar1;
  
  FUN_0051a300();
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 != '\0') {
    param_1[5] = 1;
  }
  return;
}


