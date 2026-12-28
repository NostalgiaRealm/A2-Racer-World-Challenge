
/* ==== FUN_00412a98 @ 00412a98 ==== 
 * signature: undefined __register FUN_00412a98(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00412a98-00412adc
 */

void FUN_00412a98(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  int local_c;
  int *local_8;
  
  local_8 = param_1;
  pcVar2 = (code *)FUN_0040ec24(*(int *)*param_2);
  if ((pcVar2 != (code *)0x0) && (cVar1 = (*pcVar2)(param_3,&local_c), cVar1 != '\0')) {
    FUN_0040d0cc(local_8,param_2,local_c);
    return;
  }
  FUN_00411878();
  return;
}


