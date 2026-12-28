
/* ==== FUN_00432b8e @ 00432b8e ==== 
 * signature: undefined __register FUN_00432b8e(int * param_1, byte param_2)
 * body: 00432b8e-00432b8f
 */

void FUN_00432b8e(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    FUN_00434aa0(param_1[6],param_2);
  }
  return;
}


