
/* ==== FUN_00412a96 @ 00412a96 ==== 
 * signature: undefined __register FUN_00412a96(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00412a96-00412a97
 */

void FUN_00412a96(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  int iStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  pcVar2 = (code *)FUN_0040ec24(*(int *)*param_2);
  if ((pcVar2 != (code *)0x0) && (cVar1 = (*pcVar2)(param_3,&iStack_c), cVar1 != '\0')) {
    FUN_0040d0cc(piStack_8,param_2,iStack_c);
    return;
  }
  FUN_00411878();
  return;
}


